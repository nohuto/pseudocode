/*
 * XREFs of ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxDoScrollMenu
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _GetSubMenu
 *     LockDesktopMenu
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadMenu
 */

struct tagMENU *__fastcall xxxGetScrollMenu(struct tagWND *a1, int a2)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  unsigned __int8 *Menu; // rax
  __int64 v7; // rcx
  struct tagMENU *SubMenu; // rbx
  UNICODE_STRING v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]

  SmartObjStackRefBase<tagMENU>::Init(v11, 0LL);
  v4 = *((_QWORD *)a1 + 3);
  v12 = 0LL;
  v5 = (__int64 *)(v4 + 80);
  if ( !a2 )
  {
    v5 = (__int64 *)(v4 + 72);
  }
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v11, *v5);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v11) && (*(_DWORD *)(gptiCurrent + 496LL) & 5) == 0 )
  {
    v10 = 0LL;
    RtlInitUnicodeStringOrId(&v10, (WCHAR *)(a2 != 0 ? 80LL : 64LL));
    Menu = xxxClientLoadMenu(0LL, (char **)&v10);
    v12 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v11, (__int64)Menu);
    LockDesktopMenu((__int64)v5, v11);
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v11) )
  {
    SubMenu = 0LL;
  }
  else
  {
    v7 = v12;
    if ( !v12 )
    {
      v7 = *v11[0];
    }
    SubMenu = (struct tagMENU *)GetSubMenu(v7);
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v11);
  return SubMenu;
}
