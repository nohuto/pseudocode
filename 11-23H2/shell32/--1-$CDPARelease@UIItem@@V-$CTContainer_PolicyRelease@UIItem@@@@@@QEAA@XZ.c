/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ @ 0x18055E7C4
 * Callers:
 *     _CListViewHost::GetItems_::_1_::dtor$0 @ 0x1801890BE (_CListViewHost--GetItems_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1801D1844 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 */

BOOL __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(a1);
  return result;
}
