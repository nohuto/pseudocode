/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ @ 0x1804A9A30
 * Callers:
 *     _CListViewHost::GetItems_::_1_::dtor$0 @ 0x1801532BE (_CListViewHost--GetItems_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1804AA5A0 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(a1);
  return result;
}
