/*
 * XREFs of ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x18039DDC0
 * Callers:
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x18039F9F0 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18039FA08 (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInheritFlags(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (**a1)(a1, &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5, &v2) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v3;
}
