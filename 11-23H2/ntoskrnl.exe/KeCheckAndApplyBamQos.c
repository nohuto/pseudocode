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

__int64 __fastcall KeCheckAndApplyBamQos(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  volatile signed __int32 *SchedulerAssist; // r8
  unsigned int *v7; // rdi
  int v8; // edx
  int v9; // ebp
  char v10; // al
  unsigned int v11; // ecx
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
    v7 = (unsigned int *)(a1 + 236);
    result = (unsigned __int8)*(_DWORD *)(a1 + 236);
    v8 = (unsigned __int8)*(_DWORD *)(a2 + 512);
    if ( v8 != (_DWORD)result )
    {
      v9 = *(_DWORD *)(a1 + 236) & 0x300;
      v10 = PoSetProcessorQoS(a1, v8, (__int64)SchedulerAssist, a4);
      v11 = *v7;
      v12 = v10 ? v11 & 0xFFFFFCFF : v11 & 0xFFFFFCFF | 0x100;
      *v7 = v12;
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
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return result;
}
