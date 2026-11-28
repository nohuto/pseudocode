/*
 * XREFs of ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18027FCAC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180043198 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180279DBC (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z @ 0x18027E3AC (--$ColorFilterWithOptions@AEAKAEAKAEAK@AccessibilitySettingsTelemetry@@SAXAEAK00@Z.c)
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18027E8F0 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18027EB28 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027F624 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware@@@d.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802804D4 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802805E8 (-UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802806FC (-UpdateTransferSettingsIntensity@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 *     ?_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z @ 0x180280810 (-_ConvertToPercent@Filters@ColorFiltering@@YAMK@Z.c)
 *     ?_GetAppearance@Filters@ColorFiltering@@YA?AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z @ 0x180280844 (-_GetAppearance@Filters@ColorFiltering@@YA-AU_MAGN_COLOR_TRANSFORM@@KAEBU3@000000000@Z.c)
 */

void ColorFiltering::ColorFilterHelper::UpdateActiveFilter(void)
{
  char v0; // di
  char v1; // si
  char v2; // bl
  unsigned int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r9
  float v6; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  float v9; // xmm0_4
  const struct _MAGN_COLOR_TRANSFORM *v10; // rcx
  float v11; // xmm0_4
  void *v12; // r9
  void *v13; // r8
  __int128 v14; // xmm1
  void *v15; // rax
  float v16; // xmm0_4
  void *v17; // [rsp+30h] [rbp-D8h]
  void *v18; // [rsp+38h] [rbp-D0h]
  void *v19; // [rsp+40h] [rbp-C8h]
  void *v20; // [rsp+48h] [rbp-C0h]
  void *v21; // [rsp+50h] [rbp-B8h]
  void *v22; // [rsp+58h] [rbp-B0h]
  void *v23; // [rsp+60h] [rbp-A8h]
  ColorFiltering::Filters *v24; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v25[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  HKEY v29[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-50h]
  __int128 v32; // [rsp+C8h] [rbp-40h]
  __int128 v33; // [rsp+D8h] [rbp-30h]
  __int128 v34; // [rsp+E8h] [rbp-20h]
  __int128 v35; // [rsp+F8h] [rbp-10h]
  int v36; // [rsp+108h] [rbp+0h]
  float v37[5][5]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v38; // [rsp+188h] [rbp+80h] BYREF
  __int128 v39; // [rsp+198h] [rbp+90h]
  __int128 v40; // [rsp+1A8h] [rbp+A0h]
  __int128 v41; // [rsp+1B8h] [rbp+B0h]
  __int128 v42; // [rsp+1C8h] [rbp+C0h]
  __int128 v43; // [rsp+1D8h] [rbp+D0h]
  int v44; // [rsp+1E8h] [rbp+E0h]
  __int128 v45; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v46; // [rsp+208h] [rbp+100h]
  __int128 v47; // [rsp+218h] [rbp+110h]
  __int128 v48; // [rsp+228h] [rbp+120h]
  __int128 v49; // [rsp+238h] [rbp+130h]
  __int128 v50; // [rsp+248h] [rbp+140h]
  int v51; // [rsp+258h] [rbp+150h]

  v25[0] = -1;
  v24 = (ColorFiltering::Filters *)0x6400000046LL;
  if ( ColorFiltering::ColorFilterHelper::IsActive() )
  {
    v0 = 1;
    memset(v29, 0, sizeof(v29));
    v1 = 1;
    v2 = 1;
    if ( (unsigned int)ATL::CRegKey::Open(
                         v29,
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
                         1u) )
      goto LABEL_22;
    if ( ATL::CRegKey::QueryDWORDValue(v29, (const WCHAR *)L"FilterType", (BYTE *)v25) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(
                            &v26,
                            HKEY_CURRENT_USER,
                            (const WCHAR *)L"Software\\Microsoft\\ColorFiltering",
                            1u)
        && !ATL::CRegKey::QueryDWORDValue(&v26, (const WCHAR *)L"FilterType", (BYTE *)v25) )
      {
        v0 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v25[0]);
      }
      ATL::CRegKey::Close(&v26);
    }
    else
    {
      v0 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v29, (const WCHAR *)L"Intensity", (BYTE *)&v24 + 4) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(
                            &v26,
                            HKEY_CURRENT_USER,
                            (const WCHAR *)L"Software\\Microsoft\\ColorFiltering",
                            1u)
        && !ATL::CRegKey::QueryDWORDValue(&v26, (const WCHAR *)L"Intensity", (BYTE *)&v24 + 4) )
      {
        v1 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsIntensity(HIDWORD(v24));
      }
      ATL::CRegKey::Close(&v26);
    }
    else
    {
      v1 = 0;
    }
    if ( ATL::CRegKey::QueryDWORDValue(v29, (const WCHAR *)L"Gain", (BYTE *)&v24) )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( !(unsigned int)ATL::CRegKey::Open(
                            &v26,
                            HKEY_CURRENT_USER,
                            (const WCHAR *)L"Software\\Microsoft\\ColorFiltering",
                            1u)
        && !ATL::CRegKey::QueryDWORDValue(&v26, (const WCHAR *)L"Gain", (BYTE *)&v24) )
      {
        v2 = 0;
        ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain((unsigned int)v24);
      }
      ATL::CRegKey::Close(&v26);
    }
    else
    {
      v2 = 0;
    }
    if ( v0 )
LABEL_22:
      v25[0] = 0;
    if ( v1 )
      HIDWORD(v24) = 100;
    if ( v2 )
      LODWORD(v24) = 70;
    ATL::CRegKey::Close(v29);
  }
  memset_0(v37, 0, sizeof(v37));
  switch ( v25[0] )
  {
    case 0u:
      v6 = 1.0;
      *(_OWORD *)&v37[0][0] = ColorFiltering::Filters::Greyscale;
      *(_OWORD *)&v37[0][4] = xmmword_180390770;
      *(_OWORD *)&v37[1][3] = xmmword_180390780;
      v7 = xmmword_1803907A0;
      *(_OWORD *)&v37[2][2] = xmmword_180390790;
      v8 = xmmword_1803907B0;
      goto LABEL_43;
    case 1u:
      v6 = 1.0;
      *(_OWORD *)&v37[0][0] = ColorFiltering::Filters::InvertFilter;
      *(_OWORD *)&v37[0][4] = xmmword_1803901F0;
      *(_OWORD *)&v37[1][3] = xmmword_180390200;
      v7 = xmmword_180390220;
      *(_OWORD *)&v37[2][2] = xmmword_180390210;
      v8 = xmmword_180390230;
      goto LABEL_43;
    case 2u:
      v6 = 1.0;
      *(_OWORD *)&v37[0][0] = ColorFiltering::Filters::GreyscaleInvert;
      *(_OWORD *)&v37[0][4] = xmmword_1803903B0;
      *(_OWORD *)&v37[1][3] = xmmword_1803903C0;
      v7 = xmmword_1803903E0;
      *(_OWORD *)&v37[2][2] = xmmword_1803903D0;
      v8 = xmmword_1803903F0;
      goto LABEL_43;
    case 3u:
      v16 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v24, v3);
      HIDWORD(v30) = 0;
      v12 = &unk_180390FB0;
      DWORD2(v32) = 0;
      v13 = &unk_180390170;
      v23 = &unk_180390410;
      v14 = 0LL;
      *(_QWORD *)((char *)&v30 + 4) = LODWORD(v16);
      v22 = &unk_180390840;
      v21 = &unk_1803908B0;
      v20 = &unk_180390A00;
      v19 = &unk_180390D10;
      v18 = &unk_180391090;
      v17 = &unk_180390D80;
      v15 = &unk_180390A70;
      *((float *)&v32 + 3) = v16;
      LODWORD(v30) = 1065353216;
      v31 = 0LL;
      goto LABEL_38;
    case 4u:
      v11 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v24, v3);
      LODWORD(v31) = 0;
      v12 = &unk_180390100;
      v13 = &unk_180391020;
      v23 = &unk_180390F40;
      v14 = 0LL;
      *((float *)&v31 + 1) = v11;
      v22 = &unk_180390AE0;
      v21 = &unk_180390BC0;
      v20 = &unk_180390CA0;
      v19 = &unk_1803904F0;
      v18 = &unk_180390E60;
      v17 = &unk_180390330;
      v15 = &unk_180390ED0;
      *((_QWORD *)&v32 + 1) = LODWORD(v11);
      v30 = 0LL;
      *((_QWORD *)&v31 + 1) = 1065353216LL;
LABEL_38:
      *(_QWORD *)&v32 = 0LL;
      v36 = 0;
      v33 = _xmm;
      v35 = 0LL;
      v34 = v14;
      ColorFiltering::Filters::_GetAppearance(&v45, HIDWORD(v24), v13, v12, v15, v17, v18, v19, v20, v21, v22, v23);
      v10 = (const struct _MAGN_COLOR_TRANSFORM *)&v38;
      v44 = v51;
      v38 = v45;
      v39 = v46;
      v40 = v47;
      v41 = v48;
      v42 = v49;
      v43 = v50;
      goto LABEL_39;
    case 5u:
      v9 = ColorFiltering::Filters::_ConvertToPercent((ColorFiltering::Filters *)(unsigned int)v24, v3);
      *(_QWORD *)&v31 = 0LL;
      v36 = 0;
      *((_QWORD *)&v30 + 1) = LODWORD(v9);
      *((float *)&v31 + 3) = v9;
      *(_QWORD *)&v30 = 1065353216LL;
      DWORD2(v31) = 1065353216;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      ColorFiltering::Filters::_GetAppearance(
        &v38,
        HIDWORD(v24),
        &unk_180390250,
        &unk_180390480,
        &unk_180390920,
        &unk_180391170,
        &unk_180390990,
        &unk_180390DF0,
        &unk_1803902C0,
        &unk_180390B50,
        &unk_180391100,
        &unk_180390C30);
      v10 = (const struct _MAGN_COLOR_TRANSFORM *)&v45;
      v51 = v44;
      v45 = v38;
      v46 = v39;
      v47 = v40;
      v48 = v41;
      v49 = v42;
      v50 = v43;
LABEL_39:
      ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        v10,
        (const struct _MAGN_COLOR_TRANSFORM *)&v30,
        (struct _MAGN_COLOR_TRANSFORM *)v37);
      goto LABEL_44;
  }
  v6 = *(float *)&dword_180405FC0;
  *(_OWORD *)&v37[0][0] = ColorFiltering::Filters::PassthroughFilter;
  *(_OWORD *)&v37[0][4] = xmmword_180405F70;
  *(_OWORD *)&v37[1][3] = xmmword_180405F80;
  v7 = xmmword_180405FA0;
  *(_OWORD *)&v37[2][2] = xmmword_180405F90;
  v8 = xmmword_180405FB0;
LABEL_43:
  v37[4][4] = v6;
  *(_OWORD *)&v37[4][0] = v8;
  *(_OWORD *)&v37[3][1] = v7;
LABEL_44:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AllowProcessingColorFiltersOnHardware>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  if ( (int)InternalSetAccessibilityColorMatrix((float (*)[5][5])v37) < 0 )
    SetDesktopColorTransform((float *)v37);
  AccessibilitySettingsTelemetry::ColorFilterWithOptions<unsigned long &,unsigned long &,unsigned long &>(
    (int *)v25,
    (int *)&v24 + 1,
    (int *)&v24);
}
