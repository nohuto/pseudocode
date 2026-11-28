/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2 @ 0x180131870
 * Callers:
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180131A90 (-NotifyDragAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180131950 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragTrayShellHostHandler::NotifyDragAsync__InitCoro_2(_DWORD *a1, char *a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 42) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[41] = 0;
  return DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(a2);
}
