/*
 * XREFs of _lambda_da335e7f0a2049ea826808164372ea9b_::operator()
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_da335e7f0a2049ea826808164372ea9b_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1441LL) )
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1464LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1288LL),
           1,
           0LL);
    if ( v2 < 0 )
    {
      v3 = 4219LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1464LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1296LL),
           1,
           0LL);
    if ( v2 < 0 )
    {
      v3 = 4220LL;
      goto LABEL_4;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1464LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1304LL),
           1,
           0LL);
    if ( v2 < 0 )
    {
      v3 = 4221LL;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
