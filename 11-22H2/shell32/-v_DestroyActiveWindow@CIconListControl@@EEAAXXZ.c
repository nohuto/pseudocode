/*
 * XREFs of ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x1803E6FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::v_DestroyActiveWindow(CIconListControl *this)
{
  HWND v1; // rax

  v1 = (HWND)*((_QWORD *)this + 42);
  if ( v1 )
  {
    *((_QWORD *)this + 42) = 0LL;
    DestroyWindow(v1);
  }
}
