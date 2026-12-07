/*
 * XREFs of NtUserMenuItemFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     xxxMenuItemFromPoint
 */

LONG NtUserMenuItemFromPoint(HWND WindowHandle, HMENU MenuHandle, POINT ptScreen)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  LONG v9; // ebx
  __int64 v10; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v20[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h]
  __int128 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  __int128 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]
  POINT v26; // [rsp+90h] [rbp+20h] BYREF

  v26 = ptScreen;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( !WindowHandle || (WindowHandle = (HWND)ValidateHwnd((__int64)WindowHandle)) != 0LL )
  {
    *(_QWORD *)&v22 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v22;
    *((_QWORD *)&v22 + 1) = WindowHandle;
    if ( WindowHandle )
    {
      HMLockObject((__int64)WindowHandle);
    }
    SmartObjStackRefBase<tagMENU>::Init(v20, 0LL);
    v21 = 0LL;
    v10 = ValidateHmenu((__int64)MenuHandle);
    v21 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, v10);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v20) )
    {
      v9 = -1;
    }
    else
    {
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)WindowHandle, CurrentThreadDpiAwarenessContext) )
      {
        TransformPointBetweenCoordinateSpaces((__int64)&v26, (__int64)&v26, (__int64)WindowHandle, 0LL);
      }
      v12 = v21;
      if ( !v21 )
      {
        v12 = *v20[0];
      }
      *(_QWORD *)&v24 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v24;
      *((_QWORD *)&v24 + 1) = v12;
      HMLockObject(v12);
      v9 = xxxMenuItemFromPoint((__int64)WindowHandle, v20, v26);
      ThreadUnlock1(v14, v13, v15);
    }
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v20);
    ThreadUnlock1(v17, v16, v18);
  }
  else
  {
    v9 = -1;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
