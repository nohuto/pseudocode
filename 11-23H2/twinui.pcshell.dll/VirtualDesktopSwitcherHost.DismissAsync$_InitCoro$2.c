/*
 * XREFs of VirtualDesktopSwitcherHost::DismissAsync$_InitCoro$2
 * Callers:
 *     ?DismissAsync@VirtualDesktopSwitcherHost@@AEAA?AUfire_and_forget@winrt@@W4VIRTUAL_DESKTOP_SWITCHER_HIDE_DETAILS@@@Z
 * Callees:
 *     VirtualDesktopSwitcherHost::DismissAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktopSwitcherHost::DismissAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        int *a4,
        __int64 a5)
{
  int v5; // r9d

  v5 = *a4;
  *(_QWORD *)(a2 + 66) = a5;
  *(_DWORD *)(a2 + 74) = v5;
  *(_QWORD *)a2 = VirtualDesktopSwitcherHost::DismissAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 65) = 0;
  VirtualDesktopSwitcherHost::DismissAsync__ResumeCoro_1(a2);
}
