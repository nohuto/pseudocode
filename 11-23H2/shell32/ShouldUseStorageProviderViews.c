/*
 * XREFs of ShouldUseStorageProviderViews @ 0x180297698
 * Callers:
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x180294044 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329294 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B22D0 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall ShouldUseStorageProviderViews(Windows::Internal::SyncRootHelpers *a1)
{
  char v1; // si
  void *v3; // rbx
  int (__fastcall *v4)(void *, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, unsigned int *); // rdi
  unsigned int v5; // esi
  unsigned int v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  ppv = 0LL;
  if ( Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv) >= 0 )
    {
      v3 = ppv;
      v8 = 0LL;
      v7 = 0;
      v4 = *(int (__fastcall **)(void *, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      if ( v4(v3, a1, &v8, 0LL, &v7) < 0 )
      {
        v5 = v7 >> 2;
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 168LL))(v8, &v10) < 0 )
        {
LABEL_8:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
          goto LABEL_9;
        }
        v5 = v10 >> 1;
      }
      v1 = v5 & 1;
      goto LABEL_8;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v1;
}
