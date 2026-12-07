/*
 * XREFs of CheckWinIniForAssocs
 * Callers:
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?_PathIsExe@@YAHPEBG@Z
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z
 *     ?ReservedExtension@@YAHPEBG@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     RegGetValueString
 */

HLOCAL __fastcall CheckWinIniForAssocs(__int64 a1)
{
  int v1; // r14d
  HLOCAL result; // rax
  LPWSTR v3; // r15
  WCHAR *i; // rdi
  PWSTR v5; // rax
  PWSTR v6; // rbx
  unsigned __int64 v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // rsi
  __int64 v10; // r8
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  const WCHAR *v16; // rax
  __int64 v17; // rdx
  WCHAR *v18; // rax
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  char *v23; // r9
  WCHAR v24; // r8
  WCHAR *v25; // rax
  char *v26; // rsi
  WCHAR *v27; // r14
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // bx
  __int64 v30; // rdx
  WCHAR *v31; // rax
  __int64 v32; // r8
  WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  char *v36; // r8
  WCHAR v37; // r9
  WCHAR *v38; // rax
  __int64 v39; // rax
  int cbData; // [rsp+28h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t pszStr1[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v44[264]; // [rsp+468h] [rbp+360h] BYREF

  v1 = 0;
  wcscpy(pszStr1, L".");
  result = (HLOCAL)_AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 64, 0x1000uLL, lpReturnedString);
  if ( (int)result >= 0 )
  {
    v3 = lpReturnedString[0];
    if ( (int)GetProfileSectionW(L"Extensions", lpReturnedString[0], 0x1000u) < 4094 )
    {
      i = v3;
      if ( *v3 )
      {
        do
        {
          v5 = StrChrW(i, 0x3Du);
          v6 = v5;
          if ( v5 )
          {
            pszStr1[0] = 46;
            StringCchCopyNW(&pszStr1[1], 0x103uLL, i, v5 - i);
            v7 = -1LL;
            do
            {
              ++v7;
            }
            while ( pszStr1[v7] );
            if ( v7 <= 4 )
            {
              for ( i = v6 + 1; *i == 32; ++i )
              {
                ;
              }
              v8 = StrChrW(i, 0x5Eu);
              v9 = v8;
              if ( v8 )
              {
                StringCchCopyNW(pszPath, 0x104uLL, i, v8 - i);
                if ( (unsigned int)_PathIsExe((char *)pszPath) )
                {
                  if ( !(unsigned int)ReservedExtension((char *)pszStr1) )
                  {
                    if ( Reg_ShellOpenForExtension(pszStr1, pszPath, v10, v44, cbData, i) )
                    {
                      if ( !(unsigned int)RegGetValueString(
                                            HKEY_LOCAL_MACHINE,
                                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            pszStr1,
                                            v44,
                                            0x104u) )
                      {
                        SHRegSetString(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          (BYTE *)i);
                      }
                    }
                    else
                    {
                      if ( !StrCmpICW(pszStr1, L".dgw") )
                      {
                        FileNameW = PathFindFileNameW(pszPath);
                        if ( !StrCmpICW(FileNameW, L"designw.exe ") )
                        {
                          RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, L"HDesign", 0);
                          v12 = 260LL;
                          v13 = v44;
                          do
                          {
                            if ( v12 == -2147483386 )
                            {
                              break;
                            }
                            v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"HDesign" - (char *)v44);
                            if ( !v14 )
                            {
                              break;
                            }
                            *v13++ = v14;
                            --v12;
                          }
                          while ( v12 );
                          v15 = v13 - 1;
                          if ( v12 )
                          {
                            v15 = v13;
                          }
                          *v15 = 0;
                        }
                      }
                      if ( StrCmpICW(pszStr1, L".WOC")
                        || (v16 = PathFindFileNameW(pszPath), StrCmpICW(v16, L"WINORG.EXE ")) )
                      {
                        SHRegSetString(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          (BYTE *)i);
                        v17 = 260LL;
                        v18 = pszPath;
                        do
                        {
                          if ( !*v18 )
                          {
                            break;
                          }
                          ++v18;
                          --v17;
                        }
                        while ( v17 );
                        v19 = (260 - v17) & -(__int64)(v17 != 0);
                        if ( v17 )
                        {
                          v20 = &pszPath[v19];
                          v21 = 260 - v19;
                          if ( v19 != 260 )
                          {
                            v22 = 2147483646LL;
                            v23 = (char *)((char *)L"%1" - (char *)v20);
                            do
                            {
                              if ( !v22 )
                              {
                                break;
                              }
                              v24 = *(WCHAR *)((char *)v20 + (_QWORD)v23);
                              if ( !v24 )
                              {
                                break;
                              }
                              *v20 = v24;
                              --v22;
                              ++v20;
                              --v21;
                            }
                            while ( v21 );
                          }
                          v25 = v20 - 1;
                          if ( v21 )
                          {
                            v25 = v20;
                          }
                          *v25 = 0;
                        }
                        v26 = (char *)(v9 + 1);
                        v27 = pszStr1;
                        v28 = *(_WORD *)v26;
                        if ( *(_WORD *)v26 )
                        {
                          do
                          {
                            v29 = (unsigned __int16)CharLowerW((LPWSTR)v28);
                            if ( v29 != (unsigned __int16)CharLowerW((LPWSTR)*v27) )
                            {
                              break;
                            }
                            v26 += 2;
                            ++v27;
                            v28 = *(_WORD *)v26;
                          }
                          while ( *(_WORD *)v26 );
                          if ( *(_WORD *)v26 )
                          {
                            StringCchCatW(pszPath, 260LL, v26);
                          }
                        }
                        if ( v44[0] )
                        {
                          StringCchCopyW((char *)pszStr1, 260LL, (char *)v44);
                        }
                        v30 = 260LL;
                        v31 = pszStr1;
                        do
                        {
                          if ( !*v31 )
                          {
                            break;
                          }
                          ++v31;
                          --v30;
                        }
                        while ( v30 );
                        v32 = (260 - v30) & -(__int64)(v30 != 0);
                        if ( v30 )
                        {
                          v33 = &pszStr1[v32];
                          v34 = 260 - v32;
                          if ( v32 != 260 )
                          {
                            v35 = 2147483646LL;
                            v36 = (char *)((char *)L"\\shell\\open\\command" - (char *)v33);
                            do
                            {
                              if ( !v35 )
                              {
                                break;
                              }
                              v37 = *(WCHAR *)((char *)v33 + (_QWORD)v36);
                              if ( !v37 )
                              {
                                break;
                              }
                              *v33 = v37;
                              --v35;
                              ++v33;
                              --v34;
                            }
                            while ( v34 );
                          }
                          v38 = v33 - 1;
                          if ( v34 )
                          {
                            v38 = v33;
                          }
                          *v38 = 0;
                        }
                        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
                        v1 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          v39 = -1LL;
          do
          {
            ++v39;
          }
          while ( i[v39] );
          i += v39 + 1;
        }
        while ( *i );
        if ( v1 )
        {
          SHChangeNotify(0x8000000, 0, 0LL, 0LL);
        }
      }
    }
    return LocalFree(v3);
  }
  return result;
}
