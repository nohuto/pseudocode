/*
 * XREFs of ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CRunDlg::InitThemeData(CRunDlg *this, HWND a2)
{
  HTHEME v4; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  if ( IsThemeActive() )
  {
    v4 = OpenThemeData(a2, L"TASKDIALOG");
    *((_QWORD *)this + 9) = v4;
    if ( v4 )
    {
      if ( GetThemeColor(v4, 1, 0, 3802, &color) >= 0 )
      {
        *((_QWORD *)this + 10) = CreateSolidBrush(color);
      }
    }
  }
}
