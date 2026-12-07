/*
 * XREFs of NtUserTrackPopupMenuEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxTrackPopupMenuEx
 */

BOOL NtUserTrackPopupMenuEx(HMENU MenuHandle, ULONG Flags, LONG x, LONG y, HWND WindowHandle, LPTPMPARAMS lptpm)
{
  __int128 *v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _QWORD *v26[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A8h]
  __int128 v28; // [rsp+60h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-88h]
  __int128 v30; // [rsp+78h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-70h]
  __int128 v32; // [rsp+98h] [rbp-60h] BYREF
  int v33; // [rsp+A8h] [rbp-50h]

  v10 = (__int128 *)lptpm;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  EnterCrit(0LL, 0LL);
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v26);
  if ( (Flags & 0xFFFE0200) != 0 )
  {
    UserSetLastError(1004);
    v11 = 0;
  }
  else
  {
    v12 = ValidateHmenu((__int64)MenuHandle);
    v11 = 0;
    v27 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v26, v12);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v26) )
    {
      v13 = ValidateHwnd((__int64)WindowHandle);
      if ( v13 )
      {
        *(_QWORD *)&v28 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v28;
        *((_QWORD *)&v28 + 1) = v13;
        HMLockObject(v13);
        v14 = v27;
        if ( !v27 )
        {
          v14 = *v26[0];
          v10 = (__int128 *)lptpm;
        }
        *(_QWORD *)&v30 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v30;
        *((_QWORD *)&v30 + 1) = v14;
        HMLockObject(v14);
        if ( v10 )
        {
          if ( (unsigned __int64)v10 >= MmUserProbeAddress )
          {
            v10 = (__int128 *)MmUserProbeAddress;
          }
          v32 = *v10;
          v33 = *((_DWORD *)v10 + 4);
          v10 = &v32;
        }
        v11 = xxxTrackPopupMenuEx(v26, Flags, x, y, v13, (__int64)v10);
        ThreadUnlock1(v16, v15, v17);
        ThreadUnlock1(v19, v18, v20);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v26);
  UserSessionSwitchLeaveCrit(v22, v21, v23, v24);
  return v11;
}
