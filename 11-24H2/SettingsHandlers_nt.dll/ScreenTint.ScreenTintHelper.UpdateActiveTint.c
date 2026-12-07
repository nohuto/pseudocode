/*
 * XREFs of ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ
 * Callers:
 *     ?ScreenTintSettingsChanged@@YAJXZ
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?InterpolateFilter@Tints@ScreenTint@@YA?AU_MAGN_COLOR_TRANSFORM@@AEBU3@M@Z
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z
 *     ?UpdateTransferSettingsIntensity@ScreenTintHelper@ScreenTint@@SAXI@Z
 *     ?UpdateTransferSettingsTintType@ScreenTintHelper@ScreenTint@@SAXI@Z
 *     __security_check_cookie
 *     memset_0
 *     ScreenTint::ClampToSafeTintGamut
 *     ScreenTint::IsColorFilteringActive
 */

void ScreenTint::ScreenTintHelper::UpdateActiveTint(void)
{
  signed int v0; // edi
  bool v1; // bl
  bool v2; // si
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  __int128 *v6; // rax
  const char *v7; // rdx
  void *v8; // rax
  unsigned int v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v11; // [rsp+30h] [rbp-D8h] BYREF
  float v12; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  HKEY v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v15[3]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v16[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v17[112]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v18; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v19; // [rsp+108h] [rbp+0h]
  __int128 v20; // [rsp+118h] [rbp+10h]
  __int128 v21; // [rsp+128h] [rbp+20h]
  __int128 v22; // [rsp+138h] [rbp+30h]
  __int128 v23; // [rsp+148h] [rbp+40h]
  int v24; // [rsp+158h] [rbp+50h]
  __int128 v25; // [rsp+168h] [rbp+60h] BYREF
  __int128 v26; // [rsp+178h] [rbp+70h]
  __int128 v27; // [rsp+188h] [rbp+80h]
  __int128 v28; // [rsp+198h] [rbp+90h]
  __int128 v29; // [rsp+1A8h] [rbp+A0h]
  __int128 v30; // [rsp+1B8h] [rbp+B0h]
  int v31; // [rsp+1C8h] [rbp+C0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl);
  v10 = -1;
  v0 = 50;
  v9 = 50;
  if ( !ScreenTint::ScreenTintHelper::IsActive() )
  {
    if ( !ScreenTint::IsColorFilteringActive() )
    {
      v25 = xmmword_180391490;
      v26 = xmmword_1803914A0;
      v27 = xmmword_1803914B0;
      v28 = xmmword_1803914C0;
      v29 = xmmword_1803914D0;
      v30 = xmmword_1803914E0;
      v31 = 1065353216;
      if ( (int)InternalSetAccessibilityColorMatrix((__int64)&v25) < 0 )
      {
        SetDesktopColorTransform((__int64)&v25);
      }
    }
    return;
  }
  memset(v15, 0, sizeof(v15));
  v1 = 0;
  v2 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v15,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\screentint",
                        1u) )
  {
    v1 = ATL::CRegKey::QueryDWORDValue(v15, L"TintType", (BYTE *)&v10) == 0;
    v2 = ATL::CRegKey::QueryDWORDValue(v15, L"Intensity", (BYTE *)&v9) == 0;
  }
  memset(v14, 0, sizeof(v14));
  if ( !(unsigned int)ATL::CRegKey::Open(v14, HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 1u) )
  {
    if ( !v1 && !ATL::CRegKey::QueryDWORDValue(v14, L"TintType", (BYTE *)&v10) )
    {
      v1 = 1;
      ScreenTint::ScreenTintHelper::UpdateTransferSettingsTintType(v10);
    }
    if ( !v2 && !ATL::CRegKey::QueryDWORDValue(v14, L"Intensity", (BYTE *)&v9) )
    {
      v2 = 1;
      ScreenTint::ScreenTintHelper::UpdateTransferSettingsIntensity(v9);
    }
  }
  if ( v1 )
  {
    v3 = v10;
  }
  else
  {
    v3 = 1;
    v10 = 1;
  }
  if ( v2 )
  {
    v0 = v9;
  }
  else
  {
    v9 = 50;
  }
  memset_0(&v18, 0, 0x64uLL);
  switch ( v3 )
  {
    case 1u:
      v7 = "33s?";
      goto LABEL_38;
    case 2u:
      v7 = (const char *)&unk_180391500;
      goto LABEL_38;
    case 3u:
      v7 = (const char *)&unk_1803913B0;
      goto LABEL_38;
    case 4u:
      v7 = ")\\O?";
      goto LABEL_38;
    case 5u:
      v7 = (const char *)&unk_180391570;
      goto LABEL_38;
    case 6u:
      v7 = (const char *)&unk_180391340;
LABEL_38:
      v8 = ScreenTint::Tints::InterpolateFilter(v17, (__int64)v7, (float)v0);
      v18 = *(_OWORD *)v8;
      v19 = *((_OWORD *)v8 + 1);
      v20 = *((_OWORD *)v8 + 2);
      v21 = *((_OWORD *)v8 + 3);
      v22 = *((_OWORD *)v8 + 4);
      v23 = *((_OWORD *)v8 + 5);
      v4 = *((_DWORD *)v8 + 24);
      goto LABEL_39;
    case 7u:
      memset(v16, 0, sizeof(v16));
      v5 = 0xFFFFFF;
      if ( !(unsigned int)ATL::CRegKey::Open(v16, HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 1u) )
      {
        *(float *)&v11 = 0.0;
        if ( !ATL::CRegKey::QueryDWORDValue(v16, L"CustomTintColor", (BYTE *)&v11) )
        {
          v5 = v11;
        }
      }
      *(float *)&v11 = (float)(unsigned __int8)v5 / 255.0;
      v12 = (float)BYTE1(v5) / 255.0;
      *(float *)&v13 = (float)BYTE2(v5) / 255.0;
      ScreenTint::ClampToSafeTintGamut((float *)&v11, &v12, (float *)&v13);
      *(_QWORD *)&v26 = 0LL;
      v31 = 1065353216;
      v25 = v11;
      *((_QWORD *)&v26 + 1) = LODWORD(v12);
      v28 = (unsigned int)v13;
      v27 = 0LL;
      v29 = _xmm;
      v30 = 0LL;
      v6 = (__int128 *)ScreenTint::Tints::InterpolateFilter(v17, (__int64)&v25, (float)((float)(int)v9 * 70.0) / 100.0);
      v18 = *v6;
      v19 = v6[1];
      v20 = v6[2];
      v21 = v6[3];
      v22 = v6[4];
      v23 = v6[5];
      v24 = *((_DWORD *)v6 + 24);
      ATL::CRegKey::Close(v16);
      goto LABEL_40;
  }
  v4 = 1065353216;
  v18 = xmmword_180391490;
  v19 = xmmword_1803914A0;
  v20 = xmmword_1803914B0;
  v21 = xmmword_1803914C0;
  v22 = xmmword_1803914D0;
  v23 = xmmword_1803914E0;
LABEL_39:
  v24 = v4;
LABEL_40:
  if ( (int)InternalSetAccessibilityColorMatrix((__int64)&v18) < 0 )
  {
    SetDesktopColorTransform((__int64)&v18);
  }
  ATL::CRegKey::Close(v14);
  ATL::CRegKey::Close(v15);
}
