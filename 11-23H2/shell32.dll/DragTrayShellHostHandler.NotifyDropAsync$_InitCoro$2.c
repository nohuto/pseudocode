/*
 * XREFs of DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2
 * Callers:
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     __security_check_cookie
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall DragTrayShellHostHandler::NotifyDropAsync__InitCoro_2(_DWORD *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 42) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 41) = 0;
  DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1((__int64 *)a2);
}
