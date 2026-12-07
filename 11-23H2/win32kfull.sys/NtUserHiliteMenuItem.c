/*
 * XREFs of NtUserHiliteMenuItem
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     UserSetLastError
 *     xxxHiliteMenuItem
 */

BOOL NtUserHiliteMenuItem(HWND WindowHandle, HMENU MenuHandle, ULONG IDHiliteItem, ULONG Hilite)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 *v24[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+30h] [rbp-40h]
  __int128 v26; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h]
  __int128 v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h]

  v29 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd((__int64)WindowHandle);
  v13 = 0;
  v14 = v8;
  if ( v8 )
  {
    *(_QWORD *)&v26 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v26;
    *((_QWORD *)&v26 + 1) = v8;
    HMLockObject(v8);
    SmartObjStackRefBase<tagMENU>::Init(v24, 0LL);
    v25 = 0LL;
    if ( (Hilite & 0xFFFF0000) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v15 = ValidateHmenu((__int64)MenuHandle);
      v25 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v24, v15);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v24)
        && (*(_DWORD *)(*(_QWORD *)(*v24[0] + 40) + 40LL) & 0x40) == 0 )
      {
        v16 = v25;
        if ( !v25 )
        {
          v16 = *v24[0];
        }
        *(_QWORD *)&v28 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v28;
        *((_QWORD *)&v28 + 1) = v16;
        HMLockObject(v16);
        v13 = xxxHiliteMenuItem(v14, v24, IDHiliteItem, Hilite);
        ThreadUnlock1(v18, v17, v19);
      }
    }
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v24);
    ThreadUnlock1(v21, v20, v22);
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
