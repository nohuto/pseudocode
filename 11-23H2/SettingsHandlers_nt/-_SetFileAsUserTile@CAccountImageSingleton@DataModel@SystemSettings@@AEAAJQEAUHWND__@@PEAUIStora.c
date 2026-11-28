/*
 * XREFs of ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801B6340
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B61F4 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AF844 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIUserTileStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x1801B1CB4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_1801B1CB4.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801B5DB8 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(
        void *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *),
        int a4)
{
  SystemSettings::DataModel::CAccountImageSingleton *v7; // rcx
  int StreamForStorageFile; // esi
  __int64 v9; // rax
  int v10; // eax
  LPVOID v11; // rbx
  void (__fastcall *v12)(LPVOID, __int64 *, char *); // rdi
  struct IStream *v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF

  ppv = a1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)&qword_18038A0B8);
  byte_18038A0C0 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  StreamForStorageFile = SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(v7, a3, &v14);
  if ( StreamForStorageFile >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StreamForStorageFile = CoCreateInstance(
                             &CLSID_UserTileStore,
                             0LL,
                             1u,
                             &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                             &ppv);
    if ( StreamForStorageFile >= 0 )
    {
      v15 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUserTileStore>::As<IInitializeWithWindow>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                  &v15) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, a2);
      v9 = *(_QWORD *)ppv;
      if ( a4 )
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, struct IStream *, _QWORD))(v9 + 160))(
                ppv,
                0LL,
                0LL,
                v14,
                0LL);
      else
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IStream *, _QWORD, _QWORD))(v9 + 160))(
                ppv,
                0LL,
                v14,
                0LL,
                0LL);
      StreamForStorageFile = v10;
      if ( v10 < 0 )
      {
        v11 = ppv;
        v12 = *(void (__fastcall **)(LPVOID, __int64 *, char *))(*(_QWORD *)ppv + 176LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&qword_18038A0B8,
          0LL);
        v12(v11, &qword_18038A0B8, &byte_18038A0C0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)StreamForStorageFile;
}
