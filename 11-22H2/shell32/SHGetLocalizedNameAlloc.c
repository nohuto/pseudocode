/*
 * XREFs of SHGetLocalizedNameAlloc @ 0x1802B9D20
 * Callers:
 *     ?GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x18054BAA0 (-GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___::_ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___ @ 0x1802B7680 (wil--details--ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___--_ScopeExitFn__lambda_8d97.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8818 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetLocalizedNameAlloc(PCWSTR pszPath, _QWORD *a2, _DWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v9; // rdx
  int LocalizableItemFromPath; // eax
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  *a3 = -1;
  v6 = SHCoInitialize();
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v13 = 0LL;
  v12[1] = 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v9, &v13);
  v7 = LocalizableItemFromPath;
  if ( LocalizableItemFromPath < 0 )
  {
    v11 = 2791LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      (const char *)(unsigned int)LocalizableItemFromPath);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    wil::details::ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___::_ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___((__int64)v12);
    return v7;
  }
  LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, _QWORD *, _DWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2, a3);
  v7 = LocalizableItemFromPath;
  if ( LocalizableItemFromPath < 0 )
  {
    v11 = 2792LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  CoUninitialize();
  return 0LL;
}
