/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z
 * Callers:
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall OEMAccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int ColorChoices; // eax
  unsigned int v8; // edi
  int i; // edi
  HRESULT v10; // eax
  unsigned __int32 v11; // esi
  unsigned int *v12; // rcx
  int j; // eax
  __int64 v14; // rcx
  __int64 k; // rax
  __int64 v16; // [rsp+20h] [rbp-318h]
  __int64 v17; // [rsp+28h] [rbp-310h]
  unsigned int v18; // [rsp+30h] [rbp-308h] BYREF
  int v19[3]; // [rsp+34h] [rbp-304h] BYREF
  unsigned int v20[48]; // [rsp+40h] [rbp-2F8h] BYREF
  unsigned __int16 v21[264]; // [rsp+100h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 714LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v4);
    return v4;
  }
  if ( *a1 < 8 )
  {
    *a1 = 8;
    v4 = -2147024774;
    v5 = 719LL;
    goto LABEL_3;
  }
  v19[0] = 48;
  ColorChoices = AccentColors::GetColorChoices(v19, v20);
  v8 = ColorChoices;
  if ( ColorChoices >= 0 )
  {
    *a1 = 0;
    for ( i = 0; i < 8; ++i )
    {
      LODWORD(v17) = i % 2;
      LODWORD(v16) = i / 2;
      v10 = StringCchPrintfW(
              v21,
              0x104uLL,
              (size_t *)L"%s\\%u\\Theme%u",
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Accents",
              v16,
              v17);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          734LL,
          (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
      v18 = 0;
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v21, L"Color", &v18) >= 0 )
      {
        v12 = v20;
        for ( j = 0; j < v19[0]; ++j )
        {
          if ( *v12 == v18 )
          {
            goto LABEL_21;
          }
          ++v12;
        }
        v14 = *a1;
        for ( k = 0LL; k < v14; ++k )
        {
          if ( a2[k] == v18 )
          {
            goto LABEL_21;
          }
        }
        a2[v14] = v18;
        ++*a1;
      }
LABEL_21:
      ;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      726LL,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)ColorChoices);
    return v8;
  }
}
