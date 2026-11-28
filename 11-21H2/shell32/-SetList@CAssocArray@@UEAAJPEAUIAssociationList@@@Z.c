/*
 * XREFs of ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1804D0CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1804D11C8 (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocArray::SetList(CAssocArray *this, struct IAssociationList *a2)
{
  CAssocArray::_Reset((CAssocArray *)((char *)this - 16));
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct IAssociationList *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
