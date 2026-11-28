/*
 * XREFs of _anonymous_namespace_::LoadPreviewThumbnail @ 0x18015CDC0
 * Callers:
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18015CAB0 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x180101D0C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     _anonymous_namespace_::GetStreamRatio @ 0x18015C1A4 (_anonymous_namespace_--GetStreamRatio.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall anonymous_namespace_::LoadPreviewThumbnail(_QWORD *a1, const WCHAR *a2, __int64 a3)
{
  int SystemMetrics; // esi
  int v6; // eax
  __m128 v7; // xmm6
  __m128 v8; // xmm7
  LPWSTR ExtensionW; // rax
  const WCHAR *v10; // rcx
  struct IUnknown *v11; // rdx
  void **v12; // rax
  int RandomAccessStreamOverStream; // eax
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-88h]
  float v18[12]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  if ( !a2 || !*a2 || *(float *)&a3 == 0.0 || *((float *)&a3 + 1) == 0.0 )
  {
    *a1 = 0LL;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v6 = GetSystemMetrics(1);
    v7 = (__m128)LODWORD(FLOAT_1_0);
    v8 = (__m128)LODWORD(FLOAT_1_0);
    if ( SystemMetrics && v6 )
    {
      v7 = (__m128)(unsigned int)a3;
      v7.m128_f32[0] = *(float *)&a3 / (float)SystemMetrics;
      v8 = (__m128)HIDWORD(a3);
      v8.m128_f32[0] = *((float *)&a3 + 1) / (float)v6;
    }
    ExtensionW = PathFindExtensionW(a2);
    v10 = (const WCHAR *)L"jpegfile";
    if ( *ExtensionW )
      v10 = 0LL;
    anonymous_namespace_::GetStreamRatio(&v21, a2, _mm_unpacklo_ps(v7, v8).m128_i64[0], v18, v10);
    v20 = 0LL;
    v12 = winrt::put_abi((winrt *)&v20, v11);
    RandomAccessStreamOverStream = CreateRandomAccessStreamOverStream(
                                     v21,
                                     0LL,
                                     &winrt::impl::guid_v<winrt::Windows::Storage::Streams::IRandomAccessStream>,
                                     v12);
    if ( RandomAccessStreamOverStream < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)RandomAccessStreamOverStream,
        v16);
    v14 = v20;
    v20 = 0LL;
    *a1 = v14;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v20);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
  }
  return a1;
}
