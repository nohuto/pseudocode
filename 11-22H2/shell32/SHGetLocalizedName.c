/*
 * XREFs of SHGetLocalizedName @ 0x1802B9C60
 * Callers:
 *     CreateLinkToPidl @ 0x1802B8DE4 (CreateLinkToPidl.c)
 *     ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18054BA80 (-GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x18059A1A4 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8818 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  const struct _GUID *v8; // rdx
  HRESULT v9; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v12; // [rsp+30h] [rbp-48h] BYREF

  v9 = SHCoInitialize();
  LocalizableItemFromPath = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
