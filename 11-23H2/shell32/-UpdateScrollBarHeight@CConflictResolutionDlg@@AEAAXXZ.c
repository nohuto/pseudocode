/*
 * XREFs of ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ @ 0x180127130
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x180531C44 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A98A0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall CConflictResolutionDlg::UpdateScrollBarHeight(CConflictResolutionDlg *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 34) )
  {
    v2 = (HWND)*((_QWORD *)this + 32);
    if ( v2 )
    {
      GetWindowRect(v2, &Rect);
      v3 = (HWND)*((_QWORD *)this + 32);
      v4 = Rect.bottom - Rect.top;
      SHPhysicalToLogicalDPI(v3, &v4, 0LL);
      if ( (unsigned int)v4 > 0x258 && DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 42)) != 350 )
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 42), 350);
    }
  }
}
