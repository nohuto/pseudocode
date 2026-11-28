/*
 * XREFs of IUnknown_SupportsInterface @ 0x1804B3900
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x1804B3130 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SupportsInterface(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (**a1)(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
