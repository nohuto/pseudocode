/*
 * XREFs of ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 */

void __fastcall DeviceHierarchy::_ShowRunningShares(DeviceHierarchy *this, int a2, const struct _GUID *a3)
{
  DeviceHierarchy::_SetTitleAndLinks(this, 0x2535u, 0);
  FlowUIBase::_ShowRunningShares(this, a2, a3);
}
