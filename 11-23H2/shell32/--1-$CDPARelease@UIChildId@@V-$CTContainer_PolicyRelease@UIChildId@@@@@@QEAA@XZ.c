/*
 * XREFs of ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ @ 0x1803676E8
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$5 @ 0x1801871BD (_CDefView--CDefView_--_1_--dtor$5.c)
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x18037E83D (_CDefView--_GetUIObjectFromItemArray_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18036A230 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  return result;
}
