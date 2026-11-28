/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x180212964
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180212E60 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18020DF70 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, LPBC, const GUID *, GUID *, __int64 *); // rdi
  struct IStream *v12; // rax
  LPBC ppbc; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19[2]; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v17);
  if ( ValidatedStorageItem >= 0 )
  {
    v18 = 0LL;
    ValidatedStorageItem = GetShellItemFromStorageItem(v17, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_16;
    }
    v16 = 0LL;
    v6 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    ValidatedStorageItem = v6(
                             (struct Windows::Storage::IStorageFile *)a2,
                             &GUID_60306531_a483_4753_a0b5_45b57ed97e02,
                             &v16);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_15;
    }
    ppbc = 0LL;
    v15 = 0LL;
    v7 = v16;
    v8 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( v8(v7, &v15) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
      ppbc = 0LL;
      v9 = CreateBindCtx(0, &ppbc);
      if ( v9 >= 0 )
      {
        v19[0] = 16LL;
        v19[1] = 0LL;
        v9 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->SetBindOptions)(ppbc, v19);
        ValidatedStorageItem = v9;
        if ( v9 < 0 )
        {
          SafeRelease<IShellItemArray>((__int64 *)&ppbc);
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
          goto LABEL_14;
        }
      }
      ValidatedStorageItem = v9;
      if ( v9 < 0 )
        goto LABEL_13;
      ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->RegisterObjectParam)(
                               ppbc,
                               L"StreamedFileDataRequestSync",
                               v15);
      if ( ValidatedStorageItem < 0 )
        goto LABEL_13;
    }
    v19[0] = 0LL;
    v10 = v18;
    v11 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    ValidatedStorageItem = v11(v10, ppbc, &BHID_Stream, &GUID_0000000c_0000_0000_c000_000000000046, v19);
    if ( ValidatedStorageItem >= 0 )
    {
      v12 = (struct IStream *)v19[0];
      v19[0] = 0LL;
      *a3 = v12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    goto LABEL_13;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)ValidatedStorageItem;
}
