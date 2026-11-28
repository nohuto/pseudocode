/*
 * XREFs of ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180285BB8
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180288504 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1802617FC (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x180285564 (--$Initialize@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAU.c)
 *     ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x1802855BC (--$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::Create(struct IAppListItem *a1, HSTRING **a2)
{
  HSTRING *v4; // r14
  int v5; // ebx
  __int64 (__fastcall *v6)(struct IAppListItem *, __int64 *); // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rsi
  __int64 (__fastcall *v11)(struct IAppListItem *, GUID *, __int64 *); // rbx
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF
  __int64 v14; // [rsp+70h] [rbp+50h] BYREF
  HSTRING *v15; // [rsp+78h] [rbp+58h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>((__int64 *)&v15);
  v4 = v15;
  if ( v15 )
  {
    v14 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)a1 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v5 = v6(a1, &v14);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v7 = v14;
      v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
      v5 = v8(v7, &v13);
      if ( v5 >= 0 )
      {
        v9 = v13;
        v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 72LL);
        WindowsDeleteString(v4[16]);
        v4[16] = 0LL;
        v5 = v10(v9, v4 + 16);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v11 = *(__int64 (__fastcall **)(struct IAppListItem *, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v5 = v11(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
      if ( v5 >= 0 )
      {
        v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>((__int64)(v4 + 4), v13);
        if ( v5 >= 0 )
        {
          v15 = 0LL;
          *a2 = v4;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v5;
}
