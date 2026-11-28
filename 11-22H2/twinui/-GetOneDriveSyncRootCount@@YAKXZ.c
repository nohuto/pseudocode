/*
 * XREFs of ?GetOneDriveSyncRootCount@@YAKXZ @ 0x1802FD6FC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1802F5BF0 (-_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1803000EC (-IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z.c)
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
  const char *v9; // r9
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v12[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h]
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  struct IStorageProviderInfo *v17; // [rsp+88h] [rbp+20h] BYREF

  v0 = 0;
  v15 = 0;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, v12);
  try
  {
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x46,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)Instance,
        ppv);
    v16 = 0LL;
    v2 = v12[0];
    v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v12[0] + 24LL);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    v4 = v3(v2, &v16);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x49,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v4,
        ppv);
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v14);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v5,
        ppv);
    for ( i = 0; i < v14; ++i )
    {
      v17 = 0LL;
      v7 = v16;
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **))(*(_QWORD *)v16 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( v8(v7, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v17) >= 0 && IsOneDriveProvider(v17) )
        v15 = ++v0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x5A, (int)"shell\\inc\\SyncRootUtils.h", v9);
    return v15;
  }
  return v0;
}
