/*
 * XREFs of LockPopupMenu
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?UnlockPopupMenuWindow@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@@Z
 */

__int64 __fastcall LockPopupMenu(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12[4]; // [rsp+40h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
  SmartObjStackRefBase<tagMENU>::Init(v12, *a2);
  v12[2] = 0LL;
  UnlockPopupMenuWindow((__int64)v12, v6);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v12);
  if ( !SmartObjStackRef<tagMENU>::operator==(a3) )
  {
    v7 = **(_QWORD **)a3 + 80LL;
    v10[1] = *(_QWORD *)(**(_QWORD **)a1 + 8LL);
    v10[0] = v7;
    HMAssignmentLock((__int64)v10, 0LL);
  }
  v8 = *(_QWORD *)(a3 + 16);
  if ( !v8 )
  {
    v8 = **(_QWORD **)a3;
  }
  v11[0] = a2;
  v11[1] = v8;
  return HMAssignmentLock((__int64)v11, 1LL);
}
