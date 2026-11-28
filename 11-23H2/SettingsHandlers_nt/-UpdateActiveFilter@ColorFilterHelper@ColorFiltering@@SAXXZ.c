/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18022D0E0
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18022B7B0 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800137B0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001B374 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180227798 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z @ 0x18022BE60 (--$ColorFilter@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18022C1BC (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18022C254 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x18022D464 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  char v0; // bl
  int v1; // eax
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  const struct _MAGN_COLOR_TRANSFORM *v4; // rdx
  const struct _MAGN_COLOR_TRANSFORM *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-69h] BYREF
  HKEY v7[3]; // [rsp+28h] [rbp-61h] BYREF
  HKEY v8[4]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v9; // [rsp+60h] [rbp-29h] BYREF
  __int128 v10; // [rsp+70h] [rbp-19h]
  __int128 v11; // [rsp+80h] [rbp-9h]
  __int128 v12; // [rsp+90h] [rbp+7h]
  __int128 v13; // [rsp+A0h] [rbp+17h]
  __int128 v14; // [rsp+B0h] [rbp+27h]
  int v15; // [rsp+C0h] [rbp+37h]

  v6 = -1;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    memset(v8, 0, 24);
    v0 = 1;
    if ( (unsigned int)ATL::CRegKey::Open(
                         v8,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                         1u) )
      goto LABEL_8;
    if ( ATL::CRegKey::QueryDWORDValue(v8, (const WCHAR *)L"FilterType", (BYTE *)&v6) )
    {
      memset(v7, 0, sizeof(v7));
      if ( !(unsigned int)ATL::CRegKey::Open(v7, HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 1u)
        && !ATL::CRegKey::QueryDWORDValue(v7, (const WCHAR *)L"FilterType", (BYTE *)&v6) )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
      }
      ATL::CRegKey::Close(v7);
      if ( v0 )
LABEL_8:
        v6 = 0;
    }
    ATL::CRegKey::Close(v8);
  }
  switch ( v6 )
  {
    case 0u:
      v1 = 1065353216;
      v9 = ColorFiltering::Filters::Greyscale;
      v10 = xmmword_180318700;
      v11 = xmmword_180318710;
      v2 = xmmword_180318730;
      v12 = xmmword_180318720;
      v3 = xmmword_180318740;
      goto LABEL_24;
    case 1u:
      v1 = 1065353216;
      v9 = ColorFiltering::Filters::InvertFilter;
      v10 = xmmword_1803188D0;
      v11 = xmmword_1803188E0;
      v2 = xmmword_180318900;
      v12 = xmmword_1803188F0;
      v3 = xmmword_180318910;
      goto LABEL_24;
    case 2u:
      v1 = 1065353216;
      v9 = ColorFiltering::Filters::GreyscaleInvert;
      v10 = xmmword_180318860;
      v11 = xmmword_180318870;
      v2 = xmmword_180318890;
      v12 = xmmword_180318880;
      v3 = xmmword_1803188A0;
      goto LABEL_24;
    case 3u:
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaGain;
      v5 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::DeuteranopiaAppearance;
      break;
    case 4u:
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaGain;
      v5 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::ProtanopiaAppearance;
      break;
    case 5u:
      v4 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaGain;
      v5 = (const struct _MAGN_COLOR_TRANSFORM *)&ColorFiltering::Filters::TritanopiaAppearance;
      break;
    default:
      v1 = dword_180381220;
      v9 = ColorFiltering::Filters::PassthroughFilter;
      v10 = xmmword_1803811D0;
      v11 = xmmword_1803811E0;
      v2 = xmmword_180381200;
      v12 = xmmword_1803811F0;
      v3 = xmmword_180381210;
LABEL_24:
      v15 = v1;
      v14 = v3;
      v13 = v2;
      goto LABEL_25;
  }
  ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(v5, v4, (struct _MAGN_COLOR_TRANSFORM *)&v9);
LABEL_25:
  SetDesktopColorTransform(&v9);
  AccessibilitySettingsTelemetry::ColorFilter<unsigned long &>((int *)&v6);
}
