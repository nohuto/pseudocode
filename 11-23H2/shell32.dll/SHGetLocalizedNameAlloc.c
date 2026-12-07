/*
 * XREFs of SHGetLocalizedNameAlloc
 * Callers:
 *     ?GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z
 * Callees:
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___::_ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___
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
      2784LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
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
      v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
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
