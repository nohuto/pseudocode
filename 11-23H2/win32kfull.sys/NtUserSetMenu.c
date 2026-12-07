/*
 * XREFs of NtUserSetMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     UserSetLastError
 *     xxxSetMenu
 */

__int64 __fastcall NtUserSetMenu(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  struct tagWND *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v22[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-40h]
  __int128 v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h]
  __int128 v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]

  v27 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd(a1);
  v11 = 0;
  v12 = (struct tagWND *)v6;
  if ( v6 )
  {
    v8 = *(_QWORD *)(v6 + 40);
    v7 = (*(_WORD *)(v8 + 42) & 0x2FFFu) - 669;
    if ( (v7 & 0xFFFFFFFD) != 0 )
    {
      *(_QWORD *)&v24 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v24;
      *((_QWORD *)&v24 + 1) = v6;
      HMLockObject(v6);
      SmartObjStackRefBase<tagMENU>::Init(v22, 0LL);
      v23 = 0LL;
      if ( a2 )
      {
        v13 = ValidateHmenu(a2);
        v23 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, v13);
        if ( SmartObjStackRef<tagMENU>::operator==((__int64)v22) )
        {
LABEL_15:
          SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v22);
          ThreadUnlock1(v19, v18, v20);
          goto LABEL_16;
        }
      }
      else
      {
        SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v22, 0LL);
      }
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v22)
        || (*(_DWORD *)(*(_QWORD *)(*v22[0] + 40LL) + 40LL) & 1) == 0 )
      {
        v14 = v23;
        if ( !v23 )
        {
          v14 = *v22[0];
        }
        *(_QWORD *)&v26 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v26;
        *((_QWORD *)&v26 + 1) = v14;
        if ( v14 )
        {
          HMLockObject(v14);
        }
        v11 = xxxSetMenu(v12, v22, a3);
        ThreadUnlock1(v16, v15, v17);
      }
      else
      {
        UserSetLastError(87);
      }
      goto LABEL_15;
    }
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
