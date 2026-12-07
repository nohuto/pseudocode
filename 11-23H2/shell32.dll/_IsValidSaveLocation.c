/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z
 * Callers:
 *     SetLibraryDefaultSaveLocation
 * Callees:
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsValidSaveLocationUsingFlags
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
    {
      a3 = 3 - DoesCurrentUserOwnLibrary(a1);
    }
    LOBYTE(v5) = (unsigned int)IsValidSaveLocationUsingFlags(v7, a3) == 0;
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return v5;
}
