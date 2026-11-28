/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180220960
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180110410 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180112990 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180113320 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18022177C (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x1802208BC (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall OEMAccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int ColorChoices; // edi
  __int64 v8; // rdx
  unsigned int v9; // esi
  LSTATUS ValueW; // eax
  bool v11; // sf
  int v12; // ecx
  unsigned int *v13; // rax
  int v14; // ecx
  unsigned int *v15; // rax
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21[48]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 714LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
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
  v18 = 48;
  ColorChoices = AccentColors::GetColorChoices(&v18, v21);
  if ( ColorChoices >= 0 )
  {
    *a1 = 0;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(pvData) = v9 & 1;
      LODWORD(pdwType) = v9 >> 1;
      ColorChoices = StringCchPrintfW(
                       (wchar_t *)SubKey,
                       260LL,
                       L"%s\\%u\\Theme%u",
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Accents",
                       pdwType,
                       pvData);
      if ( ColorChoices < 0 )
        break;
      v19 = 0;
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"Color", 0x10u, 0LL, &v19, &pcbData);
      v11 = ValueW < 0;
      if ( ValueW > 0 )
        v11 = 1;
      if ( !v11 )
      {
        v12 = 0;
        if ( v18 <= 0 )
        {
LABEL_17:
          v14 = 0;
          if ( *a1 <= 0 )
          {
LABEL_21:
            a2[(*a1)++] = v19;
          }
          else
          {
            v15 = a2;
            while ( *v15 != v19 )
            {
              ++v14;
              ++v15;
              if ( v14 >= *a1 )
                goto LABEL_21;
            }
          }
        }
        else
        {
          v13 = v21;
          while ( *v13 != v19 )
          {
            ++v12;
            ++v13;
            if ( v12 >= v18 )
              goto LABEL_17;
          }
        }
      }
      if ( (int)++v9 >= 8 )
        return 0LL;
    }
    v8 = 734LL;
  }
  else
  {
    v8 = 726LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
    (const char *)(unsigned int)ColorChoices);
  return (unsigned int)ColorChoices;
}
