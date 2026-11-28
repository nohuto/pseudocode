/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x18062F02C
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x180630A08 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18054A104 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     IsValidSaveLocationUsingFlags @ 0x18062FF60 (IsValidSaveLocationUsingFlags.c)
 */

__int64 __fastcall _IsValidSaveLocation(struct ILibraryDescription *a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 112LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7) >= 0 )
  {
    if ( a3 == 1 )
      DoesCurrentUserOwnLibrary(a1);
    LOBYTE(v5) = (unsigned int)IsValidSaveLocationUsingFlags(v7) == 0;
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return v5;
}
