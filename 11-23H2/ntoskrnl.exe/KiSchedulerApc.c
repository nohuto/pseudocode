/*
 * XREFs of KiSchedulerApc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkForwardException
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiInsertQueueApc
 *     KiIsProcessTerminationRequested
 *     KiRemoveQueueApc
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalThreadForApc
 *     memset
 */

unsigned int __fastcall KiSchedulerApc(ULONG_PTR a1)
{
  unsigned int result; // eax
  int v3; // r13d
  int v4; // r13d
  __int64 v5; // r12
  __int64 v6; // rdi
  unsigned __int8 v7; // si
  struct _KPRCB *v8; // r14
  bool v9; // zf
  _DWORD *v10; // r8
  KPROCESSOR_MODE v11; // si
  __int64 v12; // rcx
  KPROCESSOR_MODE v13; // di
  bool v14; // di
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v17; // rdx
  char v18; // di
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v21; // r9
  int v22; // eax
  unsigned __int8 v23; // di
  _DWORD *v24; // r9
  __int64 v25; // rdx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  int v30; // [rsp+38h] [rbp-89h] BYREF
  int v31; // [rsp+3Ch] [rbp-85h] BYREF
  int v32; // [rsp+40h] [rbp-81h] BYREF
  int v33; // [rsp+44h] [rbp-7Dh] BYREF
  _DWORD v34[40]; // [rsp+48h] [rbp-79h] BYREF

  result = (unsigned int)memset(v34, 0, 0x98uLL);
  v3 = *(_DWORD *)(a1 + 120);
  v30 = 0;
  v4 = v3 & 0x8000;
  if ( (*(_DWORD *)(a1 + 120) & 0x400) != 0 && !v4 )
  {
    result = KiHandleDeferredPreemption(a1);
  }
  LODWORD(v5) = 4;
  if ( !*(_DWORD *)(a1 + 740) && !v4 )
  {
    v11 = (*(_DWORD *)(a1 + 116) & 0x40000) != 0;
    if ( (*(_DWORD *)(a1 + 116) & 0x40000) == 0 )
    {
      v12 = *(_QWORD *)(a1 + 144);
      if ( v12 )
      {
        --*(_WORD *)(a1 + 486);
        v13 = *(_BYTE *)(v12 + 368) & 1;
        v9 = (*(_WORD *)(a1 + 486))++ == 0xFFFF;
        v11 = v13;
        if ( v9 && *(_QWORD *)(a1 + 152) != a1 + 152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    v14 = (*(_BYTE *)(a1 + 194) & 2) != 0;
    if ( (*(_BYTE *)(a1 + 194) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v17) = 4;
        }
        else
        {
          v17 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v17;
      }
      v31 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v31);
        }
        while ( *(_QWORD *)(a1 + 64) );
      }
      v18 = *(_BYTE *)(a1 + 194);
      *(_BYTE *)(a1 + 194) = v18 & 0xFD;
      v14 = (v18 & 2) != 0;
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v19 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v21 = CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v9 = (v22 & v21[5]) == 0;
          v21[5] &= v22;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    *(_DWORD *)(a1 + 116) |= 0x80000u;
    result = KeWaitForSingleObject((PVOID)(a1 + 736), Suspended, v11, 0, 0LL);
    *(_DWORD *)(a1 + 116) &= ~0x80000u;
    if ( v14 )
    {
      v23 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu )
      {
        v24 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v23 == 2 )
        {
          LODWORD(v25) = 4;
        }
        else
        {
          v25 = (-1LL << (v23 + 1)) & 4;
        }
        v24[5] |= v25;
      }
      v32 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v32);
        }
        while ( *(_QWORD *)(a1 + 64) );
      }
      if ( *(_QWORD *)(a1 + 168) != a1 + 168 )
      {
        *(_BYTE *)(a1 + 194) |= 2u;
      }
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v26 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && v23 <= 0xFu && v26 >= 2u )
        {
          v27 = KeGetCurrentPrcb();
          v28 = v27->SchedulerAssist;
          v29 = ~(unsigned __int16)(-1LL << (v23 + 1));
          v9 = (v29 & v28[5]) == 0;
          v28[5] &= v29;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
          }
        }
      }
      result = v23;
      __writecr8(v23);
    }
  }
  *(_DWORD *)(a1 + 116) &= ~0x40000u;
  if ( v4 )
  {
    if ( KiIsProcessTerminationRequested((struct _KTHREAD *)a1, &v30) )
    {
      v34[0] = v30;
      v34[1] = 1;
      DbgkForwardException((__int64)v34, 1, 1);
      DbgkForwardException((__int64)v34, 0, 1);
    }
    v6 = a1 + 648;
    v7 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu )
    {
      v10 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v7 != 2 )
      {
        v5 = (-1LL << (v7 + 1)) & 4;
      }
      v10[5] |= v5;
    }
    v8 = KeGetCurrentPrcb();
    v33 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v33);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
    {
      v9 = *(_BYTE *)(a1 + 730) == 0;
      *(_QWORD *)(a1 + 680) = KiSchedulerApcTerminate;
      *(_BYTE *)(a1 + 729) = 1;
      if ( !v9 )
      {
        KiRemoveQueueApc(v6);
      }
      *(_BYTE *)(a1 + 730) = 1;
      KiInsertQueueApc(v6);
      KiSignalThreadForApc(v8, a1 + 648, v7);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    return KiExitDispatcher(v8, 0, (_PROCESSOR_NUMBER)1, 0, v7);
  }
  return result;
}
