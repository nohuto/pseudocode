/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18024BDEC
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011D690 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x18018F958 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 *     GetBelowAndAboveHuesFromTable @ 0x18024C078 (GetBelowAndAboveHuesFromTable.c)
 *     GetInterpolatedAccentVariants @ 0x18024C900 (GetInterpolatedAccentVariants.c)
 *     GetRelativeWeightsByDistance @ 0x18024C9D4 (GetRelativeWeightsByDistance.c)
 *     HandleGraysBlacksAndWhites @ 0x18024CBCC (HandleGraysBlacksAndWhites.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnhancedPalette@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024CE38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnhancedPalette@@@details@wil@@QEAAX_NW4R.c)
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
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  _DWORD *palette_from_color; // rax
  __int64 v15; // xmm0_8
  unsigned int v16; // ecx
  float v17; // [rsp+38h] [rbp-D0h] BYREF
  float v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+58h] [rbp-B0h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _QWORD v22[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  __int128 v25; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v26; // [rsp+B8h] [rbp-50h]
  __int64 v27; // [rsp+C8h] [rbp-40h]
  __int128 v28; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-28h]
  __int64 v30; // [rsp+F0h] [rbp-18h]

  v10 = 0LL;
  if ( !(unsigned __int8)HandleGraysBlacksAndWhites(a1, v6, v7, v8) )
  {
    v11 = *(unsigned int *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL);
    if ( dword_180396EE8 > (int)v11 )
    {
      Init_thread_header(&dword_180396EE8);
      if ( dword_180396EE8 == -1 )
      {
        LOBYTE(v12) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnhancedPalette>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_EnhancedPalette>::GetImpl'::`2'::impl,
          v12);
        byte_180396EEC = 0;
        Init_thread_footer(&dword_180396EE8);
      }
    }
    if ( byte_180396EEC )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      GetBelowAndAboveHuesFromTable(v11, &v25, &v28);
      *(_OWORD *)&v22[1] = v28;
      v23 = v29;
      v24 = v30;
      v19 = v25;
      v20 = v26;
      v21 = v27;
      GetRelativeWeightsByDistance(v13, (unsigned int)&v19, (unsigned int)&v22[1], (unsigned int)&v17, (__int64)&v18);
      *(_OWORD *)&v22[1] = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      do
      {
        *(float *)((char *)&v23 + v10) = (float)(v17 * *(float *)((char *)&v26 + v10))
                                       + (float)(v18 * *(float *)((char *)&v29 + v10));
        v10 += 4LL;
      }
      while ( v10 < 24 );
      v19 = *(_OWORD *)&v22[1];
      v20 = v23;
      v21 = v24;
      GetInterpolatedAccentVariants(a1, &v19, a6);
    }
    else
    {
      palette_from_color = palette_formula::get_palette_from_color(&v25, a1);
      v15 = *((_QWORD *)palette_from_color + 2);
      v16 = palette_from_color[6];
      *(_OWORD *)a6 = *(_OWORD *)palette_from_color;
      *((_QWORD *)a6 + 2) = v15;
      a6[6] = v16;
    }
  }
}
