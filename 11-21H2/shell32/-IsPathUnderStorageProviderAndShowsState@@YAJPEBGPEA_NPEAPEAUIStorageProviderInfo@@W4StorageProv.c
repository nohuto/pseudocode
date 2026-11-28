/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180278848
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802789F0 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18045E5D4 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180469570 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B92C8 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x180277A50 (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        const unsigned __int16 **a2,
        struct IStorageProviderInfo **a3)
{
  unsigned int v6; // esi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  struct IStorageProviderInfo *v15; // rax
  struct IStorageProviderInfo *v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v6 = 0;
  *(_BYTE *)a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1, a2) )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v6 = -2147221164;
    if ( v8 != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
        (const char *)(unsigned int)v8);
      v6 = v9;
    }
    goto LABEL_21;
  }
  v16 = 0LL;
  v18 = 0;
  v10 = ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
  v12 = v11(v10, a1, &v16, 0LL, &v18);
  v13 = v12;
  if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
  {
    v13 = 0;
  }
  else
  {
    if ( v12 >= 0 )
    {
      v12 = DoesStorageProviderShowState(v16, (bool *)a2);
      v13 = v12;
      if ( v12 >= 0 )
      {
        if ( a3 )
        {
          v15 = v16;
          v16 = 0LL;
          *a3 = v15;
        }
        goto LABEL_20;
      }
      v14 = 137LL;
    }
    else
    {
      v14 = 135LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      (const char *)(unsigned int)v12);
  }
  v6 = v13;
LABEL_20:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v6;
}
