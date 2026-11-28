/*
 * XREFs of ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180632C4C
 * Callers:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180632610 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180332A28 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     EnumShellBrowsers @ 0x180646E98 (EnumShellBrowsers.c)
 */

void __fastcall CSaveLocationsTask::_RefreshTopView(CSaveLocationsTask *this, IUnknown *a2, int a3)
{
  const struct _GUID *v5; // r8
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    SHClearViewStatePropertyBag((LPCSTR)ppidl);
    CoTaskMemFree(ppidl);
  }
  if ( (int)_ConvertToViewResultItem(a2, 1u, v5, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v10 + 48LL))(v10, &punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &v9) >= 0 )
        {
          SHClearViewStatePropertyBag((LPCSTR)v9);
          CoTaskMemFree(v9);
        }
        if ( a3 )
          EnumShellBrowsers(ResetViewSettingsCallback, v7);
        EnumShellBrowsers(_NavigateBrowserLayoutCallback, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
