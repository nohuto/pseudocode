/*
 * XREFs of ?OnPrepareDone@CDefViewSink@@UEAAJIJ@Z @ 0x1800E3520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewSink::OnPrepareDone(WPARAM wParam, __int64 a2, int a3)
{
  if ( *(_QWORD *)(wParam + 24) )
    PostMessageW(*(HWND *)(wParam + 24), 0x4ADu, wParam, a3);
  return 0LL;
}
