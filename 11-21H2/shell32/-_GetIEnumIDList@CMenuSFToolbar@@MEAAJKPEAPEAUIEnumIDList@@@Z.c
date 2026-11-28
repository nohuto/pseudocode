/*
 * XREFs of ?_GetIEnumIDList@CMenuSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1805D4390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetIEnumIDList(IUnknown *this, int a2, IUnknown **a3)
{
  int v5; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, IUnknown **))this[27].lpVtbl->QueryInterface
        + 4))(
         this[27].lpVtbl,
         0LL,
         a2 | 0x1000u,
         a3);
  if ( v5 >= 0 )
    IUnknown_SetSite(*a3, this + 48);
  return (unsigned int)v5;
}
