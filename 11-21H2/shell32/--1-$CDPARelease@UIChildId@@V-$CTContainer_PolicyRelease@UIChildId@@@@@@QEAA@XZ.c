/*
 * XREFs of ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ @ 0x18021F8AC
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$5 @ 0x180152B14 (_CDefView--CDefView_--_1_--dtor$5.c)
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x18023D2A6 (_CDefView--_GetUIObjectFromItemArray_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180223BE0 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  return result;
}
