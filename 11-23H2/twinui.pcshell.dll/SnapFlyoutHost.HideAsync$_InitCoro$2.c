/*
 * XREFs of SnapFlyoutHost::HideAsync$_InitCoro$2
 * Callers:
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 * Callees:
 *     SnapFlyoutHost::HideAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall SnapFlyoutHost::HideAsync__InitCoro_2(_DWORD *a1, __int64 a2, _BYTE *a3, char *a4, __int64 a5)
{
  char v5; // r9

  v5 = *a4;
  *(_QWORD *)(a2 + 131) = a5;
  *(_BYTE *)(a2 + 139) = v5;
  *(_QWORD *)a2 = SnapFlyoutHost::HideAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 130) = 0;
  SnapFlyoutHost::HideAsync__ResumeCoro_1(a2);
}
