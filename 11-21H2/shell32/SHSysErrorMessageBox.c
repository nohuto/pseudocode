/*
 * XREFs of SHSysErrorMessageBox @ 0x180263D84
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180317614 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     _SaveLinkWithElevation @ 0x1805102B4 (_SaveLinkWithElevation.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x18054A320 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x18025DE14 (-_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z.c)
 *     ?_VarArgsFormatMessage@@YAHPEAGIKZZ @ 0x18025E8F8 (-_VarArgsFormatMessage@@YAHPEAGIKZZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18025E9E8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHSysErrorMessageBox(HWND hWnd, LPCWSTR lpcTitle, int a3, DWORD a4, PCWSTR pszSrch, UINT fuStyle)
{
  unsigned int v10; // esi
  const WCHAR *v11; // rax
  bool v12; // zf
  const WCHAR *v13; // r9
  HINSTANCE v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r9
  HINSTANCE v17; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszFirst[520]; // [rsp+50h] [rbp-448h] BYREF

  v10 = 2;
  hLibModule[0] = 0LL;
  v11 = pszSrch;
  v12 = a4 == 317;
  if ( a4 != 317 )
    v11 = &c_szNULL;
  v13 = &c_szNULL;
  if ( !v12 )
    v13 = pszSrch;
  if ( _VarArgsFormatMessage(pszFirst, 0x208u, a4, v13, v11, &c_szNULL, &c_szNULL, &c_szNULL)
    || (v14 = Shell32Instance::get(hLibModule), (unsigned int)_LoadErrMsg(v14, v15, pszFirst, v16, a4)) )
  {
    if ( a3 == 4230 && (!pszSrch || StrStrW(pszFirst, pszSrch)) )
      LOWORD(a3) = 4231;
    v17 = Shell32Instance::get(hLibModule);
    v10 = ShellMessageBoxW(v17, hWnd, (LPCWSTR)(unsigned __int16)a3, lpcTitle, fuStyle, pszFirst, pszSrch);
  }
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v10;
}
