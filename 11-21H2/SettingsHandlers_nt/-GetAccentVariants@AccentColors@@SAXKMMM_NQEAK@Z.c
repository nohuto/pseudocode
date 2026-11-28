/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802201D8
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010D820 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180012698 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     GetBelowAndAboveHuesFromTable @ 0x180220590 (GetBelowAndAboveHuesFromTable.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnhancedPalette@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18022073C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EnhancedPalette@@@detail.c)
 *     GetInterpolatedAccentVariants @ 0x180220E78 (GetInterpolatedAccentVariants.c)
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x180220F40 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x180221860 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AccentColors::GetAccentVariants(
        unsigned int a1,
        float a2,
        float a3,
        float a4,
        bool a5,
        unsigned int *const a6)
{
  float v6; // xmm5_4
  double v10; // xmm1_8
  __int64 v11; // rcx
  __int64 v12; // rbx
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  __int64 palette_from_color; // rax
  __int64 v22; // xmm0_8
  unsigned int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // ebx
  AccentColorUtils *v26; // rcx
  float v27; // xmm6_4
  float *v28; // r8
  float v29; // xmm2_4
  __int64 v30; // r8
  unsigned int v31; // r8d
  unsigned int *v32; // [rsp+28h] [rbp-E0h]
  int v33; // [rsp+48h] [rbp-C0h] BYREF
  char v34; // [rsp+4Ch] [rbp-BCh]
  __int64 v35; // [rsp+50h] [rbp-B8h]
  _BYTE v36[8]; // [rsp+58h] [rbp-B0h] BYREF
  float v37[14]; // [rsp+60h] [rbp-A8h]
  __int128 v38; // [rsp+98h] [rbp-70h]
  _OWORD v39[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-20h]
  __int128 v41; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+118h] [rbp+10h]
  __int128 v44; // [rsp+120h] [rbp+18h] BYREF
  __int128 v45; // [rsp+130h] [rbp+28h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  __int128 v47; // [rsp+148h] [rbp+40h]
  __int128 v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+168h] [rbp+60h]

  v6 = a4;
  if ( a4 < 0.25 )
    goto LABEL_21;
  v10 = 1.0 - a4;
  if ( v10 >= 0.25 && a3 >= 0.15000001 )
  {
    v11 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    v12 = 0LL;
    if ( dword_180348EC8 > *(_DWORD *)(v11 + 4) )
    {
      Init_thread_header(&dword_180348EC8);
      if ( dword_180348EC8 == -1 )
      {
        v31 = `wil::Feature<__WilFeatureTraits_Feature_EnhancedPalette>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_EnhancedPalette>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v35 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnhancedPalette>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_EnhancedPalette>::GetImpl'::`2'::impl,
                             v36);
          v31 = v35;
        }
        v33 = 0;
        v34 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_180348ED8,
          0x1D7BC04u,
          (v31 >> 8) & 1,
          (v31 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v33,
          1,
          3);
        byte_180348ECC = 0;
        Init_thread_footer(&dword_180348EC8);
      }
    }
    if ( byte_180348ECC )
    {
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      GetBelowAndAboveHuesFromTable(v11, &v41, &v44);
      *(_OWORD *)&v37[2] = v44;
      v38 = v41;
      v13 = FLOAT_1_0;
      v14 = _mm_shuffle_ps(*(__m128 *)&v37[2], *(__m128 *)&v37[2], 85).m128_f32[0];
      if ( a2 <= v14 )
        v15 = v37[3];
      else
        v15 = v14 + 1.0;
      if ( *((float *)&v41 + 1) <= a2 )
        v16 = *((float *)&v38 + 1);
      else
        v16 = *((float *)&v41 + 1) - 1.0;
      v17 = a2 - v16;
      v18 = v15 - a2;
      v19 = v18 + (float)(a2 - v16);
      v20 = 0.0;
      if ( (float)(v18 + v17) != 0.0 )
      {
        v13 = v18 / v19;
        v20 = v17 / v19;
      }
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      do
      {
        *(float *)((char *)&v48 + v12) = (float)(v13 * *(float *)((char *)&v42 + v12))
                                       + (float)(v20 * *(float *)((char *)&v45 + v12));
        v12 += 4LL;
      }
      while ( v12 < 24 );
      v39[0] = v47;
      v39[1] = v48;
      v40 = v49;
      GetInterpolatedAccentVariants(a1, v39, a6);
    }
    else
    {
      palette_from_color = palette_formula::get_palette_from_color(&v41, a1);
      v22 = *(_QWORD *)(palette_from_color + 16);
      v23 = *(_DWORD *)(palette_from_color + 24);
      *(_OWORD *)a6 = *(_OWORD *)palette_from_color;
      *((_QWORD *)a6 + 2) = v22;
      a6[6] = v23;
    }
    return;
  }
  if ( a4 < 0.25 )
  {
LABEL_21:
    v6 = FLOAT_0_25;
  }
  else if ( v10 < 0.25 )
  {
    v6 = FLOAT_0_75;
  }
  v24 = 0LL;
  v41 = 0LL;
  *(_QWORD *)&v42 = 0LL;
  DWORD2(v42) = 0;
  v25 = 0;
  LODWORD(v26) = 0;
  do
  {
    *(float *)((char *)&v41 + v24) = (float)((float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)
                                                   + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm))
                                           + (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)
                                                   + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v6) & _xmm)))
                                   * *(float *)((char *)&unk_1802E0550 + v24);
    v26 = (AccentColorUtils *)(unsigned int)((_DWORD)v26 + 1);
    v24 += 4LL;
  }
  while ( (unsigned int)v26 < 7 );
  if ( (float)(*(float *)&v41 + v6) > 1.0 )
    v27 = (float)(*(float *)&v41 + v6) + -1.0;
  else
    v27 = fminf(0.0, *((float *)&v42 + 2) + v6);
  v28 = (float *)&v41;
  do
  {
    v29 = fminf((float)(v6 + *v28) - v27, 1.0);
    if ( v29 <= 0.0 )
      v29 = 0.0;
    AccentColorUtils::HSLtoRGB(v26, a3, v29, 0.25, v32);
    ++v25;
    v28 = (float *)(v30 + 4);
  }
  while ( v25 < 7 );
}
