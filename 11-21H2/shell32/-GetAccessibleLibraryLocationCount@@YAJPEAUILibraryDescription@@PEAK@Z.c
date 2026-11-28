/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x18022655C
 * Callers:
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x180035C70 (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236128 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x180580694 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18022A864 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall GetAccessibleLibraryLocationCount(struct ILibraryDescription *a1, unsigned int *a2)
{
  int v4; // ebx
  signed int v5; // edi
  struct ILocationDescription *v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
  {
LABEL_8:
    *a2 = 0;
  }
  else
  {
    while ( v5 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
             a1,
             (unsigned int)v5,
             &v7);
      if ( v4 >= 0 )
      {
        if ( !(unsigned int)IsAccessibleLibraryLocation(v7) )
          --*a2;
        (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      --v5;
      if ( v4 < 0 )
        goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
