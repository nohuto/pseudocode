/*
 * XREFs of KiSetAddressPolicy
 * Callers:
 *     KiAttachProcess
 *     KiDetachProcess
 *     KiEnableKvaShadowing
 *     KiStackAttachProcess
 *     KiSwapDirectoryTableBaseTarget
 *     KiSynchronizeAddressPolicyTarget
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxSetAddressPolicy
 */

struct _KPRCB *__fastcall KiSetAddressPolicy(char a1)
{
  volatile signed __int32 *SchedulerAssist; // rdx
  struct _KPRCB *result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v4; // r8
  int v5; // ett
  __int16 v6; // [rsp+20h] [rbp-8h]

  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  result = KxSetAddressPolicy(a1);
  if ( (v6 & 0x200) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v4 = CurrentPrcb->SchedulerAssist;
    if ( v4 )
    {
      _m_prefetchw(v4);
      LODWORD(result) = *v4;
      do
      {
        v5 = (int)result;
        result = (struct _KPRCB *)(unsigned int)_InterlockedCompareExchange(
                                                  v4,
                                                  (unsigned int)result & 0xFFDFFFFF,
                                                  (signed __int32)result);
      }
      while ( v5 != (_DWORD)result );
      if ( ((unsigned int)result & 0x200000) != 0 )
      {
        result = (struct _KPRCB *)KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  return result;
}
