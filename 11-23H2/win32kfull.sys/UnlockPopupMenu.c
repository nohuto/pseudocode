/*
 * XREFs of UnlockPopupMenu
 * Callers:
 *     MNFreePopup
 *     xxxMNKeyDown
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall UnlockPopupMenu(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a2 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
  SmartObjStackRefBase<tagMENU>::Init(v5, *a2);
  v5[2] = 0LL;
  UnlockPopupMenuWindow((__int64)v5, v4);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v5);
  return HMAssignmentUnlock((__int64)a2);
}
