/*
 * XREFs of ?_SetupFileExtensions@CAccountPicturePicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801B69E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CAccountPicturePicker::_SetupFileExtensions(
        SystemSettings::DataModel::CAccountPicturePicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  __int64 (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *); // rbx
  int v4; // eax
  __int64 i; // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rdi
  __int64 v8; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v9[5]; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int16 *v10[12]; // [rsp+58h] [rbp-19h]

  v10[0] = L".jpg";
  v10[1] = L".jpeg";
  v10[2] = L".bmp";
  v10[3] = L".dib";
  v10[4] = L".png";
  v10[5] = L".gif";
  v10[6] = L".jfif";
  v10[7] = L".jpe";
  v10[8] = L".tif";
  v10[9] = L".tiff";
  v10[10] = L".accountpicture-ms";
  v8 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = v3(a2, &v8);
  for ( i = 0LL; v4 >= 0 && (unsigned int)i < 0xB; i = (unsigned int)(i + 1) )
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
