/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x180274E48
 * Callers:
 *     SHSetLocalizedName @ 0x180276BC0 (SHSetLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WriteSetupErrorLogEntry @ 0x1802647D4 (WriteSetupErrorLogEntry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHSetLocalizedNameOnItem(struct IShellItem *a1, const unsigned __int16 *a2, unsigned int a3)
{
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, void *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_LocalizableItem,
         &GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
         &v8);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    v5 = v6;
    if ( v6 < 0 )
      WriteSetupErrorLogEntry(
        (size_t *)L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n",
        (unsigned int)v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)v5;
}
