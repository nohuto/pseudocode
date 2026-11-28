/*
 * XREFs of ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ @ 0x180367EE4
 * Callers:
 *     _CDefView::CDefView_::_1_::dtor$5 @ 0x180186039 (_CDefView--CDefView_--_1_--dtor$5.c)
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x18037F05D (_CDefView--_GetUIObjectFromItemArray_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18036AA30 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  return result;
}
