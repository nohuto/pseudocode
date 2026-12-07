/*
 * XREFs of ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z
 */

void __fastcall DeviceHierarchy::_HideRunningShares(
        DeviceHierarchy *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  FlowUIBase::_HideRunningShares(this, a2, a3);
  DeviceHierarchy::_SetTitleAndLinks(this, 0x2530u, 1);
}
