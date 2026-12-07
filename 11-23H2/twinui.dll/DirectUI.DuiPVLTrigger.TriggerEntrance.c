/*
 * XREFs of ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z
 * Callers:
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerEntrance(void **a1, __int64 a2, __int64 a3)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)*a1 + 240LL))(*a1, a2, a3, 0LL);
  }
  return result;
}
