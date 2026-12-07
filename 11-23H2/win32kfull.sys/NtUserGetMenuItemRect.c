/*
 * XREFs of NtUserGetMenuItemRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxGetMenuItemRect
 */

BOOL NtUserGetMenuItemRect(HWND WindowHandle, HMENU MenuHandle, ULONG MenuIndex, PRECT MenuRect)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int MenuItemRect; // edi
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v22[2]; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-90h]
  __int128 v24; // [rsp+48h] [rbp-80h] BYREF
  __int64 v25; // [rsp+58h] [rbp-70h]
  __int128 v26; // [rsp+60h] [rbp-68h] BYREF
  __int64 v27; // [rsp+70h] [rbp-58h]
  tagRECT v28; // [rsp+80h] [rbp-48h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( !WindowHandle || (WindowHandle = (HWND)ValidateHwnd((__int64)WindowHandle)) != 0LL )
  {
    *(_QWORD *)&v24 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v24;
    *((_QWORD *)&v24 + 1) = WindowHandle;
    if ( WindowHandle )
    {
      HMLockObject((__int64)WindowHandle);
    }
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22);
    v13 = ValidateHmenu((__int64)MenuHandle);
    v23 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, v13);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v22) )
    {
      MenuItemRect = 0;
    }
    else
    {
      v14 = v23;
      if ( !v23 )
      {
        v14 = *v22[0];
      }
      *(_QWORD *)&v26 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v26;
      *((_QWORD *)&v26 + 1) = v14;
      HMLockObject(v14);
      MenuItemRect = xxxGetMenuItemRect((__int64)WindowHandle, v22, MenuIndex, (__int64)&v28);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)WindowHandle, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v28, (__int64)&v28, 0LL, (__int64)WindowHandle);
      }
      if ( (unsigned __int64)MenuRect >= MmUserProbeAddress )
      {
        MenuRect = (PRECT)MmUserProbeAddress;
      }
      *MenuRect = v28;
      ThreadUnlock1(MmUserProbeAddress, v16, v17);
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v22);
    ThreadUnlock1(v19, v18, v20);
  }
  else
  {
    MenuItemRect = 0;
  }
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  return MenuItemRect;
}
