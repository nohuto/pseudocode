/*
 * XREFs of xxxGetSysMenu
 * Callers:
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     xxxGetMenuBarInfo
 *     xxxMNStartMenu
 *     xxxRealDefWindowProc
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _GetSubMenu
 *     xxxGetSysMenuPtr
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxGetSysMenu(struct tagWND *a1, int a2)
{
  __int64 SysMenuPtr; // rax
  __int64 v5; // rcx
  __int64 SubMenu; // rax
  __int64 v7; // rbx
  __int64 v9[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]

  SmartObjStackRefBase<tagMENU>::Init(v9, 0LL);
  v10 = 0LL;
  xxxSetSysMenu(a1);
  SysMenuPtr = xxxGetSysMenuPtr(a1);
  v10 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v9, SysMenuPtr);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v9) && a2 )
  {
    v5 = v10;
    if ( !v10 )
    {
      v5 = *(_QWORD *)v9[0];
    }
    SubMenu = GetSubMenu(v5);
    v10 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v9, SubMenu);
  }
  v7 = v10;
  if ( !v10 )
  {
    v7 = *(_QWORD *)v9[0];
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v9);
  return v7;
}
