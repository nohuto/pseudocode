/*
 * XREFs of ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180006CC0
 * Callers:
 *     ?PrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180006D70 (-PrependRoots@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::_MaybeGetBrowserNavigationRoot(CProperTreeHost *this)
{
  char *v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 568) )
  {
    *((_BYTE *)this + 568) = 1;
    v2 = (char *)this + 560;
    if ( !*((_QWORD *)this + 70) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 184LL))(
          ppvOut,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          v2);
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&ppvOut);
    }
  }
  return *((_QWORD *)this + 70) == 0LL ? 0x80004005 : 0;
}
