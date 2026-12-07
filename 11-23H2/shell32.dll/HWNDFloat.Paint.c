/*
 * XREFs of ?Paint@HWNDFloat@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall HWNDFloat::Paint(HWNDFloat *this, HDC a2, const struct tagRECT *a3, const struct tagRECT *a4)
{
  HWND v5; // rcx

  DirectUI::Element::Paint((__int64)this);
  v5 = (HWND)*((_QWORD *)this + 26);
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 300) & 0x10) != 0 )
    {
      UpdateWindow(v5);
    }
  }
}
