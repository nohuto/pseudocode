/*
 * XREFs of SHGetLocalizedName
 * Callers:
 *     ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z
 *     CreateLinkToPidl
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  if ( !v9 )
  {
    CoUninitialize();
  }
  return LocalizableItemFromPath;
}
