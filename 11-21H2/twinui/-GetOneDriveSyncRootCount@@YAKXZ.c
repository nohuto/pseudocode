/*
 * XREFs of ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1800B8EBC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1800B8980 (-_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B90E4 (-InternalRelease@-$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1800B911C (-IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 GetOneDriveSyncRootCount(void)
{
  unsigned int v0; // esi
  HRESULT Instance; // eax
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  int v4; // eax
  int v5; // eax
  unsigned int i; // r14d
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **); // rdi
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v11[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v13; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+10h]
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  struct IStorageProviderInfo *v16; // [rsp+88h] [rbp+20h] BYREF

  v0 = 0;
  v14 = 0;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManagerPriv>::InternalRelease(v11);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, v11);
  if ( Instance < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"Shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)Instance,
      ppv);
  v15 = 0LL;
  v2 = v11[0];
  v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11[0] + 24LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  v4 = v3(v2, &v15);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"Shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v4,
      ppv);
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v13);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"Shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v5,
      ppv);
  for ( i = 0; i < v13; ++i )
  {
    v16 = 0LL;
    v7 = v15;
    v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **))(*(_QWORD *)v15 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( v8(v7, i, &GUID_f57e7b3a_ab96_4874_bb28_649ec76234c7, &v16) >= 0 && IsOneDriveProvider(v16) )
      v14 = ++v0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<ISyncRootManagerPriv>::InternalRelease(v11);
  return v0;
}
