/*
 * XREFs of ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x18018DD9C
 * Callers:
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18016B860 (SystemSettings--Personalization--TextInput_PreviewControl--LoadPreviewImageStreamAsync$_ResumeCo.c)
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180177E60 (SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreviewI_ea_180177E60.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x18018D790 (-GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStrea.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::LoadPreviewThumbnail(__int64 *a1, const WCHAR *a2, __int64 a3)
{
  float v5; // xmm7_4
  float v6; // xmm6_4
  int SystemMetrics; // esi
  int v8; // eax
  float v9; // xmm2_4
  float v10; // xmm0_4
  const WCHAR *v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-31h]
  float v16; // [rsp+50h] [rbp-21h] BYREF
  char v17[16]; // [rsp+58h] [rbp-19h] BYREF
  __m128i si128; // [rsp+68h] [rbp-9h]

  v14 = a3;
  v15 = a1;
  v5 = *(float *)&a3;
  v6 = *((float *)&a3 + 1);
  if ( !a2 || !*a2 || *(float *)&a3 == 0.0 || *((float *)&a3 + 1) == 0.0 )
  {
    *a1 = 0LL;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v8 = GetSystemMetrics(1);
    v9 = FLOAT_1_0;
    v10 = FLOAT_1_0;
    if ( SystemMetrics && v8 )
    {
      v9 = v5 / (float)SystemMetrics;
      v10 = v6 / (float)v8;
    }
    v15 = (__int64 *)__PAIR64__(LODWORD(v10), LODWORD(v9));
    *(_QWORD *)v17 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( !*PathFindExtensionW(a2) )
      std::wstring::assign(v17, L"jpegfile", 8uLL);
    v11 = (const WCHAR *)v17;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = *(const WCHAR **)v17;
    SystemSettings::Personalization::GetRandomAccessStreamRatio(&v14, a2, (__int64)v15, &v16, v11);
    v12 = v14;
    v14 = 0LL;
    *a1 = v12;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  return a1;
}
