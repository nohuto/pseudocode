/*
 * XREFs of ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnhancedPalette@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     GetBelowAndAboveHuesFromTable
 *     GetInterpolatedAccentVariants
 *     GetRelativeWeightsByDistance
 *     HandleGraysBlacksAndWhites
 */

// Hidden C++ exception states: #wind=1
void __fastcall AccentColors::GetAccentVariants(
        __int64 a1,
        float a2,
        float a3,
        double a4,
        bool a5,
        unsigned int *const a6)
{
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *palette_from_color; // rax
  __int64 v12; // xmm0_8
  unsigned int v13; // ecx
  float v14; // [rsp+38h] [rbp-D0h] BYREF
  float v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+98h] [rbp-70h]
  __int128 v22; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-50h]
  __int64 v24; // [rsp+C8h] [rbp-40h]
  __int128 v25; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-28h]
  __int64 v27; // [rsp+F0h] [rbp-18h]

  v7 = a1;
  v8 = 0LL;
  if ( !HandleGraysBlacksAndWhites(a1, v6, a3, a4) )
  {
    if ( dword_180396EE8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_180396EE8);
      if ( dword_180396EE8 == -1 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnhancedPalette>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EnhancedPalette>::GetImpl'::`2'::impl,
          1u,
          v9,
          v10);
        byte_180396EEC = 0;
        Init_thread_footer(&dword_180396EE8);
      }
    }
    if ( byte_180396EEC )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      GetBelowAndAboveHuesFromTable(a2, (__int64)&v22, (__int64)&v25);
      *(_OWORD *)&v19[1] = v25;
      v20 = v26;
      v21 = v27;
      v16 = v22;
      v17 = v23;
      v18 = v24;
      GetRelativeWeightsByDistance(a2, (__int64)&v16, (__int64)&v19[1], &v14, &v15);
      *(_OWORD *)&v19[1] = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      do
      {
        *(float *)((char *)&v20 + v8) = (float)(v14 * *(float *)((char *)&v23 + v8))
                                      + (float)(v15 * *(float *)((char *)&v26 + v8));
        v8 += 4LL;
      }
      while ( v8 < 24 );
      v16 = *(_OWORD *)&v19[1];
      v17 = v20;
      v18 = v21;
      GetInterpolatedAccentVariants((AccentColorUtils *)v7, (__int64)&v16, (__int64)a6, *(float *)&a4);
    }
    else
    {
      palette_from_color = palette_formula::get_palette_from_color(&v22, v7);
      v12 = *((_QWORD *)palette_from_color + 2);
      v13 = palette_from_color[6];
      *(_OWORD *)a6 = *(_OWORD *)palette_from_color;
      *((_QWORD *)a6 + 2) = v12;
      a6[6] = v13;
    }
  }
}
