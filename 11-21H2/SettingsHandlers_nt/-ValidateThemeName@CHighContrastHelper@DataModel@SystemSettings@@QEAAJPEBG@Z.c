/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180069D68
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180066400 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800693E0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069978 (-TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180069A2C (-TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        SystemSettings::DataModel::CHighContrastHelper *this,
        const unsigned __int16 *a2)
{
  int v2; // ebx
  WCHAR *v3; // rdi
  LPCWCH v4; // rax
  const wchar_t *v5; // rdx
  wchar_t v6; // cx
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  LPCWCH lpString2[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(lpString2, 0, 24);
  if ( a2 )
  {
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           lpString2,
           a2,
           -1LL);
    if ( v2 < 0 )
    {
      v3 = (WCHAR *)lpString2[0];
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(
        (__int64)lpString2,
        (const wchar_t *)L" ");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(
        lpString2,
        (const wchar_t *)L" ");
      v3 = (WCHAR *)lpString2[0];
      if ( lpString2[0] && *lpString2[0] )
      {
        v4 = lpString2[0];
        while ( 1 )
        {
          v5 = L"\\/:*?\"<>|'";
          if ( asc_1802A47B0[0] )
            break;
LABEL_11:
          if ( !*++v4 )
          {
            AcquireSRWLockShared(&stru_180333780);
            v7 = xmmword_180333740;
            v8 = 0LL;
            v2 = 0;
            if ( (_QWORD)xmmword_180333740 )
            {
              while ( CompareStringOrdinal(
                        *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)*(&xmmword_180333730 + 1) + v8) + 8LL) + 264LL),
                        -1,
                        v3,
                        -1,
                        1) != 2 )
              {
                if ( ++v8 >= v7 )
                  goto LABEL_18;
              }
              v2 = -2147024713;
            }
LABEL_18:
            ReleaseSRWLockShared(&stru_180333780);
            goto LABEL_20;
          }
        }
        v6 = asc_1802A47B0[0];
        while ( v6 != *v4 )
        {
          v6 = *++v5;
          if ( !*v5 )
            goto LABEL_11;
        }
      }
      v2 = -2147024809;
    }
LABEL_20:
    if ( v3 )
      CoTaskMemFree(v3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
