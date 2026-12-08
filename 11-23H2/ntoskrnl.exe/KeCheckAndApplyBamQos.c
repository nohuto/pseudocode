/*
 * XREFs of KeCheckAndApplyBamQos
 * Callers:
 *     KeApplyWobBamQos
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiUpdateRunTime
 *     SwapContext
 * Callees:
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     PoSetProcessorQoS
 */

__int64 __fastcall KeCheckAndApplyBamQos(struct _KPRCB *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  volatile signed __int32 *SchedulerAssist; // r8
  _KPRCBFLAG *p_PrcbFlags; // rdi
  int v8; // edx
  int v9; // ebp
  char v10; // al
  volatile int PrcbFlags; // ecx
  unsigned int v12; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v14; // r8
  int v15; // ett
  __int16 v16; // [rsp+20h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( KeHeteroSystemQos )
  {
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    p_PrcbFlags = &a1->PrcbFlags;
    result = (unsigned __int8)a1->PrcbFlags.PrcbFlags;
    v8 = (unsigned __int8)*(_DWORD *)(a2 + 512);
    if ( v8 != (_DWORD)result )
    {
      v9 = a1->PrcbFlags.PrcbFlags & 0x300;
      v10 = PoSetProcessorQoS(a1, v8, (__int64)SchedulerAssist, a4);
      PrcbFlags = p_PrcbFlags->PrcbFlags;
      v12 = v10 ? PrcbFlags & 0xFFFFFCFF : PrcbFlags & 0xFFFFFCFF | 0x100;
      p_PrcbFlags->PrcbFlags = v12;
      result = v9 != 0;
      if ( (_DWORD)result != ((v12 & 0x300) != 0) )
      {
        result = KeUpdatePendingQosRequest(a1);
      }
    }
    if ( (v16 & 0x200) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      if ( v14 )
      {
        _m_prefetchw(v14);
        LODWORD(result) = *v14;
        do
        {
          v15 = result;
          result = (unsigned int)_InterlockedCompareExchange(v14, result & 0xFFDFFFFF, result);
        }
        while ( v15 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return result;
}
