/*
 * XREFs of SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_InitCoro$2
 * Callers:
 *     ?ShutdownSnapFlyoutsAsync@SnapFlyoutHost@@AEAA?AUfire_and_forget@winrt@@V?$list@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@Z
 * Callees:
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_13_::_parameters_::_parameters_
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync__InitCoro_2(
        _DWORD *a1,
        unsigned __int64 a2,
        _BYTE *a3,
        __int64 *a4,
        __int64 a5)
{
  SnapFlyoutHost::ShutdownSnapFlyoutsAsync_::_13_::_parameters_::_parameters_((_QWORD *)(a2 + 66), a5, a4);
  *(_QWORD *)a2 = SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 65) = 0;
  SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1(a2);
}
