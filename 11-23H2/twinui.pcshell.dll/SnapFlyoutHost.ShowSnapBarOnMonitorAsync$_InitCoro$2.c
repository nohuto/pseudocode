/*
 * XREFs of SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_InitCoro$2
 * Callers:
 *     ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 * Callees:
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapFlyoutHost::ShowSnapBarOnMonitorAsync__InitCoro_2(
        _DWORD *a1,
        unsigned __int64 a2,
        _BYTE *a3,
        _QWORD *a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 82) = a5;
  *(_QWORD *)(a2 + 90) = *a4;
  *(_QWORD *)a2 = SnapFlyoutHost::ShowSnapBarOnMonitorAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 81) = 0;
  SnapFlyoutHost::ShowSnapBarOnMonitorAsync__ResumeCoro_1(a2);
}
