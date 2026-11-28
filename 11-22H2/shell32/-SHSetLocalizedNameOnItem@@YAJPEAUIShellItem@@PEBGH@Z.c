/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x1802B8224
 * Callers:
 *     SHSetLocalizedName @ 0x1802BA2D0 (SHSetLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WriteSetupErrorLogEntry @ 0x1802A71C0 (WriteSetupErrorLogEntry.c)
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
      WriteSetupErrorLogEntry(L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n", (unsigned int)v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return (unsigned int)v5;
}
