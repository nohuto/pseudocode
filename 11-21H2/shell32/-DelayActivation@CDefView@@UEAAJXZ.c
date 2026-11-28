/*
 * XREFs of ?DelayActivation@CDefView@@UEAAJXZ @ 0x180223A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DelayActivation(CDefView *this)
{
  if ( !*((_DWORD *)this + 272) )
  {
    *((_DWORD *)this + 273) = 0;
    *((_DWORD *)this + 272) = 1;
    SetTimer(*((HWND *)this + 39), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
