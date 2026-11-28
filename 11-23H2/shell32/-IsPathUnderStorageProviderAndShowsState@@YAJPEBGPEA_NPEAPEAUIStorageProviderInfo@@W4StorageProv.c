/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x1802BCD78
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BCF38 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804E6084 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1804F78F0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x1800B22D0 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x1802BB750 (-DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        bool *a2,
        struct IStorageProviderInfo **a3)
{
  HRESULT v7; // eax
  HRESULT v8; // edi
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  struct IStorageProviderInfo *v14; // rax
  struct IStorageProviderInfo *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1) )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = -2147221164;
    if ( v7 != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
        (const char *)(unsigned int)v7);
      v9 = v8;
    }
    goto LABEL_21;
  }
  v15 = 0LL;
  v16 = 0;
  v10 = ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, Windows::Internal::SyncRootHelpers *, struct IStorageProviderInfo **, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v12 = v11(v10, a1, &v15, 0LL, &v16);
  v9 = v12;
  if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
  {
    if ( (v16 & 4) != 0 )
      *a2 = 1;
    goto LABEL_20;
  }
  if ( v12 >= 0 )
  {
    v12 = DoesStorageProviderShowState(v15, a2);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 146LL;
      goto LABEL_13;
    }
    if ( a3 )
    {
      v14 = v15;
      v15 = 0LL;
      *a3 = v14;
    }
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v9 = 0;
    goto LABEL_21;
  }
  v13 = 144LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v9;
}
