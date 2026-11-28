/*
 * XREFs of ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCE24
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsSearchOnlyLocation(struct ILocationDescription *a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  __int64 v3; // rcx
  PROPERTYKEY v5; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+70h] [rbp+10h] BYREF

  v7 = 0LL;
  v1 = 0;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    pvar.vt = 0;
    v5 = PKEY_IsSearchOnlyItem;
    v2 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &v5, &pvar);
    if ( v2 < 0 || pvar.vt )
    {
      v1 = 0;
      if ( v2 >= 0 && pvar.vt == 11 )
        LOBYTE(v1) = pvar.iVal == -1;
    }
    PropVariantClear(&pvar);
  }
  v3 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
