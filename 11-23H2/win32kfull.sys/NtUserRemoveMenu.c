/*
 * XREFs of NtUserRemoveMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     UserSetLastError
 */

BOOL NtUserRemoveMenu(HMENU MenuHandle, ULONG Position, ULONG Flags)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int128 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]

  v20 = 0LL;
  v19 = 0LL;
  EnterCrit(0LL, 0LL);
  SmartObjStackRefBase<tagMENU>::Init(v17, 0LL);
  v6 = 0;
  v18 = 0LL;
  if ( (Flags & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    v7 = ValidateHmenu((__int64)MenuHandle);
    v18 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v17, v7);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v17)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v17[0] + 40LL) + 40LL) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v17[0] + 40LL) + 40LL) & 0x200) == 0 )
    {
      v8 = v18;
      if ( !v18 )
      {
        v8 = *(_QWORD *)v17[0];
      }
      ThreadLock(v8, (__int64)&v19);
      v6 = xxxRemoveDeleteMenuHelper((__int64)v17, Position, Flags, 0);
      ThreadUnlock1(v10, v9, v11);
    }
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v17);
  UserSessionSwitchLeaveCrit(v13, v12, v14, v15);
  return v6;
}
