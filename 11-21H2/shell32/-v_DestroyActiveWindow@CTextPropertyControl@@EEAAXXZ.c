/*
 * XREFs of ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x1803604B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTextPropertyControl::v_DestroyActiveWindow(CTextPropertyControl *this)
{
  HWND v2; // rcx

  *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 15), 0xB8u, 0LL, 0LL);
  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = 0LL;
    DestroyWindow(v2);
  }
}
