/*
 * XREFs of SHGetLocalizedNameAlloc @ 0x180276730
 * Callers:
 *     ?GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x1804C5CF0 (-GetResourceDisplayNameAlloc@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180275358 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHGetLocalizedNameAlloc(PCWSTR pszPath, _QWORD *a2, _DWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rdx
  int LocalizableItemFromPath; // eax
  __int64 v10; // rdx
  void *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = -1;
  v6 = SHCoInitialize();
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    v7 = LocalizableItemFromPath;
    if ( LocalizableItemFromPath >= 0 )
    {
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, _QWORD *, _DWORD *))(*(_QWORD *)v12 + 32LL))(
                                  v12,
                                  a2,
                                  a3);
      v7 = LocalizableItemFromPath;
      if ( LocalizableItemFromPath >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v10 = 2727LL;
    }
    else
    {
      v10 = 2726LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      (const char *)(unsigned int)LocalizableItemFromPath);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    CoUninitialize();
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA9F,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
