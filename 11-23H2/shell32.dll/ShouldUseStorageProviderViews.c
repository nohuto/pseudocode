/*
 * XREFs of ShouldUseStorageProviderViews
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z
 *     GetFolderType
 * Callees:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall ShouldUseStorageProviderViews(Windows::Internal::SyncRootHelpers *a1, const unsigned __int16 **a2)
{
  char v2; // si
  void *v4; // rbx
  int (__fastcall *v5)(void *, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, unsigned int *); // rdi
  unsigned int v6; // esi
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1, a2) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv) >= 0 )
    {
      v4 = ppv;
      v9 = 0LL;
      v8 = 0;
      v5 = *(int (__fastcall **)(void *, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( v5(v4, a1, &v9, 0LL, &v8) < 0 )
      {
        v6 = v8 >> 2;
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 168LL))(v9, &v11) < 0 )
        {
LABEL_8:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
          goto LABEL_9;
        }
        v6 = v11 >> 1;
      }
      v2 = v6 & 1;
      goto LABEL_8;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v2;
}
