/*
 * XREFs of xxxGetSysMenuPtr
 * Callers:
 *     NtUserGetSysMenuOffset
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxMNCanClose
 *     xxxMNInvertItem
 *     xxxMNLoop
 *     xxxSetSysMenu
 * Callees:
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     W32GetThreadWin32Thread
 *     xxxLoadSysDesktopMenu
 */

__int64 __fastcall xxxGetSysMenuPtr(_QWORD *a1)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 v8; // rdx
  __int64 SysDesktopMenu; // rax
  __int64 v10; // rdx
  __int64 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v11 = (__int64 *)gSmartObjNullRef;
  v12 = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = &v12;
  v3 = a1[5];
  v13 = 0LL;
  if ( (*(_BYTE *)(v3 + 30) & 8) == 0 )
  {
    v10 = 0LL;
    goto LABEL_12;
  }
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v11, a1[20]);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)&v11) )
  {
    v8 = *(_QWORD *)(a1[3] + 56LL);
    v13 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v11, v8);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)&v11) && (*(_DWORD *)(gptiCurrent + 496LL) & 5) == 0 )
    {
      SysDesktopMenu = xxxLoadSysDesktopMenu((__int64 *)(a1[3] + 56LL), 16);
      v13 = 0LL;
      v10 = SysDesktopMenu;
LABEL_12:
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v11, v10);
    }
  }
  v4 = v13;
  if ( !v13 )
  {
    v4 = *v11;
  }
  v5 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v11);
  v6 = *(_QWORD **)(v5 + 1520);
  if ( v6 )
  {
    *(_QWORD *)(v5 + 1520) = *v6;
  }
  return v4;
}
