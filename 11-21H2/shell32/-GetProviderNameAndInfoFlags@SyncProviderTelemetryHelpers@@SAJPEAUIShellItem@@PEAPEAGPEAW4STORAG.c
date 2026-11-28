/*
 * XREFs of ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800B9270
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B8ED8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180460C7C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B92C8 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@@Z @ 0x180228B5C (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAUIStorageProvider.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        struct IShellItem *a1,
        unsigned __int16 **a2,
        enum STORAGE_PROVIDER_INFO_FLAGS *a3)
{
  int StorageProviderInfo; // ebx
  int v8; // eax
  __int64 v9; // rdx
  struct IStorageProviderInfo *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered((Windows::Internal::SyncRootHelpers *)a1) )
    return 2147943568LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v10);
  StorageProviderInfo = SyncProviderTelemetryHelpers::GetStorageProviderInfo(a1, &v10);
  if ( StorageProviderInfo >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v10 + 40LL))(
           v10,
           a2);
    StorageProviderInfo = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v10 + 168LL))(
             v10,
             a3);
      StorageProviderInfo = v8;
      if ( v8 >= 0 )
      {
        StorageProviderInfo = 0;
        goto LABEL_10;
      }
      v9 = 51LL;
    }
    else
    {
      v9 = 50LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
      (const char *)(unsigned int)v8);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v10);
  return (unsigned int)StorageProviderInfo;
}
