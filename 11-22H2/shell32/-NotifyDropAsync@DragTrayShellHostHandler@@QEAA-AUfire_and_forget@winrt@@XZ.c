/*
 * XREFs of ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180130F04
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2 @ 0x180130CF8 (DragTrayShellHostHandler--NotifyDropAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall DragTrayShellHostHandler::NotifyDropAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x32uLL);
  v6 = 0;
  DragTrayShellHostHandler::NotifyDropAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
