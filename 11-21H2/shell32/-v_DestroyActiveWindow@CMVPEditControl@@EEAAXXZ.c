/*
 * XREFs of ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x1803A34A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::v_DestroyActiveWindow(CMVPEditControl *this)
{
  HWND v2; // rcx

  *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 43), 0xB8u, 0LL, 0LL);
  v2 = (HWND)*((_QWORD *)this + 43);
  if ( v2 )
  {
    *((_QWORD *)this + 43) = 0LL;
    DestroyWindow(v2);
  }
}
