/*
 * XREFs of ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A7404
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A61F0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PathResolve @ 0x18004FD50 (PathResolve.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___8 @ 0x18013A5C0 (MessageBoxHelper--ShellMessageBoxTextScaled___8.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2 @ 0x18013A6B0 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short____2.c)
 *     PathIsLnk @ 0x1801A57C8 (PathIsLnk.c)
 *     PathComposeWithArgs @ 0x1802A46A4 (PathComposeWithArgs.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x18053B148 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     ?SetEditFocus@@YAXPEAUHWND__@@@Z @ 0x1805A57F4 (-SetEditFocus@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1805A5CF4 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 */

__int64 __fastcall _ValidateLink(HWND *a1)
{
  __int64 v2; // r8
  char IsEnabled; // al
  __int64 v4; // rcx
  __int64 v5; // r9
  HWND v6; // rdx
  int v7; // edx
  HWND DlgItem; // rax
  char v10; // al
  __int64 v11; // rcx
  HWND v12; // rdx
  __int64 v13; // r8
  int v14; // edi
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r9
  HWND v18; // rdx
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  __int64 fuStylea; // [rsp+20h] [rbp-E0h]
  PCWSTR dirs[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR String2[264]; // [rsp+460h] [rbp+360h] BYREF
  char v25[528]; // [rsp+670h] [rbp+570h] BYREF

  if ( *((_DWORD *)a1 + 8) )
  {
    GetDlgItemTextW(a1[2], 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    if ( String[0]
      && !StrChrW(String, 0x25u)
      && !PathIsUNCW(String)
      && !(unsigned int)PathIsRemovable(String)
      && !PathIsDirectoryW(String) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
      v6 = a1[2];
      if ( IsEnabled )
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
          v4,
          v6,
          (const WCHAR *)0x1071,
          v5,
          fuStyle,
          (__int64)String);
      else
        ShellMessageBoxW(g_hinst, v6, (LPCWSTR)0x1071, (LPCWSTR)0x1070, 0x30u, String);
      v7 = 12290;
      goto LABEL_11;
    }
    if ( (int)_GetPathAndArgs(a1, pszPath, v2, v25, 0x104u) < 0 || !pszPath[0] )
      goto LABEL_34;
    PathRemoveBlanksW(pszPath);
    PathUnquoteSpacesW(pszPath);
    if ( !PathIsRootW(pszPath) || !(unsigned int)PathIsRemovable(pszPath) )
    {
      if ( (unsigned int)PathIsLnk(pszPath) )
      {
        v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v12 = a1[2];
        if ( v10 )
          MessageBoxHelper::ShellMessageBoxTextScaled___8(v11, v12);
        else
          ShellMessageBoxW(g_hinst, v12, (LPCWSTR)0x107A, (LPCWSTR)0x1070, 0x30u);
LABEL_20:
        v7 = 13058;
LABEL_11:
        DlgItem = GetDlgItem(a1[2], v7);
        SetEditFocus(DlgItem);
        return 0LL;
      }
      dirs[1] = 0LL;
      dirs[0] = String;
      if ( PathResolve(pszPath, dirs, 0xBu) )
        goto LABEL_27;
      if ( (int)_GetPathAndArgs(a1, pszPath, v13, v25, 0x104u) < 0
        || !(unsigned int)SHExpandEnvironmentStringsW(pszPath, String2, 260LL) )
      {
LABEL_34:
        v15 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v18 = a1[2];
        if ( v15 )
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short____2(
            v16,
            v18,
            (const WCHAR *)0x1072,
            v17,
            fuStylea,
            (__int64)pszPath);
        else
          ShellMessageBoxW(g_hinst, v18, (LPCWSTR)0x1072, (LPCWSTR)0x1070, 0x30u, pszPath);
        goto LABEL_20;
      }
      if ( !PathIsRootW(String2) || !(unsigned int)PathIsRemovable(String2) )
      {
        if ( PathResolve(String2, dirs, 0xBu) )
        {
LABEL_27:
          v14 = *((_DWORD *)a1 + 12);
          if ( *((_DWORD *)a1 + 11) )
            *((_DWORD *)a1 + 12) = 0;
          PathComposeWithArgs(pszPath, v25);
          GetDlgItemTextW(a1[2], 13058, String2, 260);
          if ( lstrcmpiW(pszPath, String2) )
            SetDlgItemTextW(a1[2], 13058, pszPath);
          if ( *((_DWORD *)a1 + 11) )
            *((_DWORD *)a1 + 12) = v14;
          return 1LL;
        }
        goto LABEL_34;
      }
    }
  }
  return 1LL;
}
