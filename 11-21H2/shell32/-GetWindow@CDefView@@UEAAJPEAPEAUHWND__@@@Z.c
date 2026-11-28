/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800EF920
 * Callers:
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x180136700 (-GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 80);
  return 0LL;
}
