/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801B5DB8
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801B6340 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     BindCtx_SetMode @ 0x1801B2568 (BindCtx_SetMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        __int64 (__fastcall ***a2)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *),
        struct IStream **a3)
{
  int ValidatedStorageItem; // ebx
  __int64 (__fastcall *v6)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, LPBC, const GUID *, GUID *, SystemSettings::DataModel::CAccountImageSingleton **); // rdi
  struct IStream *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *v18; // [rsp+70h] [rbp+20h] BYREF
  LPBC v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v18 = this;
  *a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v16);
  if ( ValidatedStorageItem >= 0 )
  {
    v17[0] = 0LL;
    ValidatedStorageItem = GetShellItemFromStorageItem(v16, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v17);
    if ( ValidatedStorageItem >= 0 )
    {
      v15 = 0LL;
      v6 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      ValidatedStorageItem = v6(
                               (struct Windows::Storage::IStorageFile *)a2,
                               &GUID_60306531_a483_4753_a0b5_45b57ed97e02,
                               &v15);
      if ( ValidatedStorageItem >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v7 = v15;
        v8 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( v8(v7, &v20) < 0
          || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19),
              ValidatedStorageItem = BindCtx_SetMode(v10, v9, &v19),
              ValidatedStorageItem >= 0)
          && (ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))v19->RegisterObjectParam)(
                                       v19,
                                       L"StreamedFileDataRequestSync",
                                       v20),
              ValidatedStorageItem >= 0) )
        {
          v18 = 0LL;
          v11 = v17[0];
          v12 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, SystemSettings::DataModel::CAccountImageSingleton **))(*(_QWORD *)v17[0] + 24LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          ValidatedStorageItem = v12(v11, v19, &BHID_Stream, &GUID_0000000c_0000_0000_c000_000000000046, &v18);
          if ( ValidatedStorageItem >= 0 )
          {
            v13 = (struct IStream *)v18;
            v18 = 0LL;
            *a3 = v13;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)ValidatedStorageItem;
}
