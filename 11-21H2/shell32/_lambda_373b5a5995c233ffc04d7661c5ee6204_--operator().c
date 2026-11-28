/*
 * XREFs of _lambda_373b5a5995c233ffc04d7661c5ee6204_::operator() @ 0x18041A73C
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x18041E090 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_373b5a5995c233ffc04d7661c5ee6204_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1393LL) )
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1288LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4021LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (int)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1296LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4022LL;
      goto LABEL_4;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1416LL),
           *(HWND *)(*(_QWORD *)a1 + 1304LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4023LL;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
