/*
 * XREFs of KeApplyWobBamQos
 * Callers:
 *     PsImpersonateContainerOfThread
 * Callees:
 *     KeCheckAndApplyBamQos
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetThreadQosLevelUnsafe
 */

void __fastcall KeApplyWobBamQos(struct _KPRCB *a1, struct _KTHREAD *a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // edi
  unsigned int ThreadFlags2; // ecx
  unsigned int PrcbFlags; // ecx
  unsigned int v10; // edx
  struct _KPRCB *v11; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  struct _KPRCB *CurrentPrcb; // rbp
  int v16; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  _KPRCB **Prcbs; // rdx
  __int64 v20; // r8
  int v21; // [rsp+58h] [rbp+10h] BYREF
  __int64 v22; // [rsp+60h] [rbp+18h] BYREF
  struct _KPRCB *v23; // [rsp+68h] [rbp+20h] BYREF

  v22 = 0LL;
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( a2->ThreadLock );
  }
  v7 = (unsigned __int8)*(_DWORD *)(a3 + 512);
  ThreadFlags2 = (unsigned __int8)a2->ThreadFlags2;
  if ( v7 != ThreadFlags2 && (v7 == 3 || ThreadFlags2 == 3 || v7 < ThreadFlags2) )
  {
    CurrentPrcb = a1;
    if ( !a1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v22);
    KiSetThreadQosLevelUnsafe(a2, v7);
    if ( CurrentPrcb->NextThread )
    {
      goto LABEL_27;
    }
    v16 = *((_DWORD *)&a2->0 + 1) >> 1;
    v23 = CurrentPrcb;
    if ( (v16 & 1) != 0 )
    {
      CoreControlBlock = CurrentPrcb->CoreControlBlock;
      ProcessorCount = CoreControlBlock->ProcessorCount;
      Prcbs = CoreControlBlock->Prcbs;
      if ( !CoreControlBlock->ProcessorCount )
      {
LABEL_27:
        KiReleasePrcbLocksForIsolationUnit(&v22);
        goto LABEL_4;
      }
    }
    else
    {
      Prcbs = &v23;
      ProcessorCount = 1;
    }
    v20 = ProcessorCount;
    do
    {
      if ( KeHeteroSystem )
      {
        (*Prcbs)->PriorityState[64].AllFields ^= (LOBYTE(a2->ThreadFlags2) ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
      }
      ++Prcbs;
      --v20;
    }
    while ( v20 );
    goto LABEL_27;
  }
LABEL_4:
  a2->ThreadLock = 0LL;
  _disable();
  PrcbFlags = (unsigned __int8)a1->PrcbFlags.PrcbFlags;
  v10 = (unsigned __int8)a2->ThreadFlags2;
  if ( v10 != PrcbFlags && (v10 == 3 || PrcbFlags == 3 || v10 < PrcbFlags) )
  {
    KeCheckAndApplyBamQos(a1, (__int64)a2, a3, a4);
  }
  v11 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v11->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v13 = *SchedulerAssist;
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v11);
    }
  }
  _enable();
}
