/*
 * XREFs of ?_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801B6B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801824EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupFileExtensions(
        SystemSettings::DataModel::CBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  __int64 (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *); // rbx
  int v4; // eax
  __int64 i; // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING); // rdi
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64, HSTRING); // rdi
  __int64 v10; // [rsp+28h] [rbp-89h] BYREF
  HSTRING string; // [rsp+30h] [rbp-81h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-79h] BYREF
  unsigned __int16 *v13[20]; // [rsp+58h] [rbp-59h]

  v13[0] = L".jpg";
  v13[1] = L".jpeg";
  v13[2] = L".bmp";
  v13[3] = L".dib";
  v13[4] = L".png";
  v13[5] = L".jfif";
  v13[6] = L".jpe";
  v13[7] = L".gif";
  v13[8] = L".tif";
  v13[9] = L".tiff";
  v13[10] = L".wdp";
  v13[11] = L".heic";
  v13[12] = L".heif";
  v13[13] = L".heics";
  v13[14] = L".heifs";
  v13[15] = L".hif";
  v13[16] = L".avci";
  v13[17] = L".avcs";
  v13[18] = L".avif";
  v13[19] = L".avifs";
  v10 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = v3(a2, &v10);
  for ( i = 0LL; v4 >= 0 && (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
  {
    v6 = v10;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 104LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)v13[i]);
    v4 = v7(v6, string);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    v8 = v10;
    v9 = *(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 104LL);
    if ( WindowsCreateStringReference(L".jxr", 4u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v9(v8, string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
