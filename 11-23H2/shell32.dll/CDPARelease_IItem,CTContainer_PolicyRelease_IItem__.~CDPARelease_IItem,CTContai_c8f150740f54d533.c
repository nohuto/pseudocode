/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ
 * Callers:
 *     _CListViewHost::GetItems_::_1_::dtor$0
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(a1);
  }
  return result;
}
