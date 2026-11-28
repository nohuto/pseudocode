/*
 * XREFs of ?TranslateViewAccelerator@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180377550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::TranslateViewAccelerator(CDefView *this, struct tagMSG *a2)
{
  HWND v3; // rcx
  unsigned int v5; // edi
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 51);
  v5 = 1;
  if ( v3 )
  {
    if ( IsWindowVisible(v3) )
    {
      GetClientRect(*((HWND *)this + 51), &Rect);
      if ( !*((_DWORD *)this + 293) && Rect.right != Rect.left && Rect.bottom != Rect.top )
        return TranslateAcceleratorW(*((HWND *)this + 50), *((HACCEL *)this + 52), a2) == 0;
    }
  }
  return v5;
}
