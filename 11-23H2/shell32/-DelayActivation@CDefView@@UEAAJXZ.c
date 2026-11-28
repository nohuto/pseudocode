/*
 * XREFs of ?DelayActivation@CDefView@@UEAAJXZ @ 0x18036A130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DelayActivation(CDefView *this)
{
  if ( !*((_DWORD *)this + 278) )
  {
    *((_DWORD *)this + 279) = 0;
    *((_DWORD *)this + 278) = 1;
    SetTimer(*((HWND *)this + 46), 0xBuLL, 0x3E8u, 0LL);
  }
  return 0LL;
}
