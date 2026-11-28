/*
 * XREFs of ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x180299BA4
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180299214 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x180299C44 (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 */

void __fastcall CTryHarderFactory::_GetLocationName(CTryHarderFactory *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  CTryHarderFactory *v4; // rcx
  struct IShellFolder3 *v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IShellFolder3 **))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v5) >= 0 )
    {
      CTryHarderFactory::_GetNameFromDBFolder(v4, v5, a2);
      (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
