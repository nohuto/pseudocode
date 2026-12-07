/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetAccessibleLibraryLocationCount(struct ILibraryDescription *a1, unsigned int *a2)
{
  int v4; // ebx
  signed int v5; // esi
  struct ILocationDescription *v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
  {
LABEL_7:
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
      if ( v4 < 0 )
      {
        goto LABEL_7;
      }
      if ( !IsAccessibleLibraryLocation(v7) )
      {
        --*a2;
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v7 + 16LL))(v7);
      --v5;
    }
  }
  return (unsigned int)v4;
}
