/*
 * XREFs of ?UnlockSubMenu@@YAPEAUtagMENU@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     MNFreeItem
 * Callees:
 *     ?RemoveParentMenu@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 */

__int64 __fastcall UnlockSubMenu(__int64 **a1, _QWORD *a2)
{
  if ( !a2[2] )
  {
    return 0LL;
  }
  RemoveParentMenu(a1, (__int64)a2);
  *(_QWORD *)(*a2 + 16LL) = 0LL;
  return HMAssignmentUnlock((__int64)(a2 + 2));
}
