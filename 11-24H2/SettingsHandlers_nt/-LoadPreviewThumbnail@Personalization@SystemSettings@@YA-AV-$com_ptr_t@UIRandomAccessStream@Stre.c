/*
 * XREFs of ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x1801E84BC
 * Callers:
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x1801C7880 (SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamAsync$_ResumeCo.c)
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x1801D3820 (SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreviewI_ea_1801D3820.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x1801E7F00 (-GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStrea.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::LoadPreviewThumbnail(__int64 *a1, const WCHAR *a2, __int64 a3)
{
  __m128 v5; // xmm9
  __m128 v6; // xmm8
  int SystemMetrics; // esi
  int v8; // eax
  __m128 v9; // xmm6
  __m128 v10; // xmm7
  __int64 v11; // r8
  const WCHAR *v12; // rax
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  __m128i si128; // [rsp+60h] [rbp-21h]

  v15[0] = a3;
  v16 = a1;
  v5 = (__m128)(unsigned int)a3;
  v6 = (__m128)HIDWORD(a3);
  if ( !a2 || !*a2 || *(float *)&a3 == 0.0 || *((float *)&a3 + 1) == 0.0 )
  {
    *a1 = 0LL;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v8 = GetSystemMetrics(1);
    v9 = (__m128)LODWORD(FLOAT_1_0);
    v10 = (__m128)LODWORD(FLOAT_1_0);
    if ( SystemMetrics && v8 )
    {
      v9 = v5;
      v9.m128_f32[0] = v5.m128_f32[0] / (float)SystemMetrics;
      v10 = v6;
      v10.m128_f32[0] = v6.m128_f32[0] / (float)v8;
    }
    v17 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17) = 0;
    if ( !*PathFindExtensionW(a2) )
      std::wstring::assign(&v17, L"jpegfile", v11);
    v12 = (const WCHAR *)&v17;
    if ( si128.m128i_i64[1] > 7uLL )
      v12 = (const WCHAR *)v17;
    SystemSettings::Personalization::GetRandomAccessStreamRatio(
      v15,
      a2,
      _mm_unpacklo_ps(v9, v10).m128_i64[0],
      (float *)&v16,
      v12);
    v13 = v15[0];
    v15[0] = 0LL;
    *a1 = v13;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v15);
    std::wstring::_Tidy_deallocate((void **)&v17);
  }
  return a1;
}
