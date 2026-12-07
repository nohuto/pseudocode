/*
 * XREFs of NtUserDeleteMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

BOOL NtUserDeleteMenu(HMENU MenuHandle, ULONG Position, ULONG Flags)
{
  __int64 ThreadWin32Thread; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h]
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h]

  v22 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v7 = 0;
  v18 = (__int64 *)gSmartObjNullRef;
  v19 = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = &v19;
  v20 = 0LL;
  if ( (Flags & 0xFFFF0000) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    v8 = ValidateHmenu((__int64)MenuHandle);
    v20 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v18, v8);
    if ( !SmartObjStackRef<tagMENU>::operator==((__int64)&v18)
      && (*(_DWORD *)(*(_QWORD *)(*v18 + 40) + 40LL) & 0x40) == 0
      && (*(_DWORD *)(*(_QWORD *)(*v18 + 40) + 40LL) & 0x200) == 0 )
    {
      v9 = v20;
      if ( !v20 )
      {
        v9 = *v18;
      }
      ThreadLock(v9, (__int64)&v21);
      v7 = xxxRemoveDeleteMenuHelper((__int64)&v18, Position, Flags, 1);
      ThreadUnlock1(v11, v10, v12);
    }
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v18);
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  return v7;
}
