/*
 * XREFs of ?_SetupFileExtensions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180213590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 (__fastcall *v7)(__int64, _QWORD); // rdi
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[5]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v10[24]; // [rsp+58h] [rbp-B0h]

  v10[0] = L".jpg";
  v10[1] = L".jpeg";
  v10[2] = L".bmp";
  v10[3] = L".dib";
  v10[4] = L".png";
  v10[5] = L".jfif";
  v10[6] = L".jpe";
  v10[7] = L".gif";
  v10[8] = L".tif";
  v10[9] = L".tiff";
  v10[10] = L".wdp";
  v10[11] = L".heic";
  v10[12] = L".heif";
  v10[13] = L".heics";
  v10[14] = L".heifs";
  v10[15] = L".hif";
  v10[16] = L".avci";
  v10[17] = L".avcs";
  v10[18] = L".avif";
  v10[19] = L".avifs";
  v10[20] = L".jxr";
  v10[21] = L".jxl";
  v10[22] = L".webp";
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = v3(a2, &v8);
  for ( i = 0LL; v4 >= 0 && (unsigned int)i < 0x17; i = (unsigned int)(i + 1) )
  {
    v6 = v8;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 104LL);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v9,
      (const WCHAR *)v10[i]);
    v4 = v7(v6, v9[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
