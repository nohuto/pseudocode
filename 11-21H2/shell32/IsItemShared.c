/*
 * XREFs of IsItemShared @ 0x180581C0C
 * Callers:
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x18050B500 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805809A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     LibraryAddLocations @ 0x1805822A8 (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsItemShared(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (**a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v3 + 128LL))(
           v3,
           &PKEY_SharingStatus,
           &v4) >= 0 )
      v1 = v4 == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
