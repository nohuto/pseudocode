/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180319570
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180317834 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18027D804 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180314CE8 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateRequest::RuntimeClassInitialize(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v8; // rdi
  IUnknown **v9; // rsi
  __int64 v10; // rcx
  int ShellItemFromStorageItem; // edi
  ITEMIDLIST *v12; // r9
  const wchar_t *StringRawBuffer; // rax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+58h] [rbp+10h]

  v16 = a2;
  v8 = *a2;
  if ( *(_QWORD *)(a1 + 72) != *a2 )
  {
    v15 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v15 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v8;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)(a1 + 80), a4);
  *(_DWORD *)(a1 + 128) = a3;
  v9 = (IUnknown **)(a1 + 120);
  v10 = *(_QWORD *)(a1 + 120);
  if ( v10 )
  {
    *v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  ShellItemFromStorageItem = GetShellItemFromStorageItem(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1 + 120);
  if ( ShellItemFromStorageItem >= 0 )
  {
    ShellItemFromStorageItem = GetUpdateInformation(*v9, (HSTRING *)(a1 + 112), 0LL, v12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 112), 0LL);
      McTemplateU0z_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_Start,
        StringRawBuffer);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a2);
  return (unsigned int)ShellItemFromStorageItem;
}
