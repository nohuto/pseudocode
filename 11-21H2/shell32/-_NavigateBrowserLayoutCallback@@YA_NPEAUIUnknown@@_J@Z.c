/*
 * XREFs of ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180585320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802E05D8 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180400168 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

char __fastcall _NavigateBrowserLayoutCallback(struct IUnknown *a1, struct IShellItem *a2)
{
  const struct _GUID *v3; // r8
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItem *v7; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(
         a1,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v7) >= 0 )
    {
      if ( AreItemsEqualByPath(a2, v7) && (int)_ConvertToViewResultItem((IUnknown *)a2, 1u, v3, &v6) >= 0 )
      {
        (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v6, 0x100000LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
