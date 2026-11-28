/*
 * XREFs of ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BD47C
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BCAF0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BC89C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802BD3DC (-_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180417EB4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

void __fastcall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  LPITEMIDLIST v6; // rax
  const ITEMIDLIST *v7; // r14
  _WORD *v8; // rcx
  unsigned __int8 v9; // r12
  void *v10; // rbx
  int (__fastcall *v11)(void *, const PROPERTYKEY *, LPVOID *); // rdi
  ITEMIDLIST *v12; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+88h] [rbp+48h] BYREF
  void *ppvItem; // [rsp+98h] [rbp+58h] BYREF

  ppvItem = a4;
  if ( a2 == 2 || a2 == 4 )
  {
    v6 = ILFindChild(*(LPITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL), a3);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6->mkid.cb || (v8 = (USHORT *)((char *)&v6->mkid.cb + v6->mkid.cb)) == 0LL || !*v8 )
      {
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
               0LL,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppvItem) >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
          v9 = 1;
          if ( CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 &ppv) >= 0 )
          {
            v10 = ppvItem;
            pv = 0LL;
            v11 = *(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)ppvItem + 136LL);
            CoTaskMemFree(0LL);
            if ( v11(v10, &PKEY_AppUserModel_ID, &pv) >= 0 )
            {
              v15 = 0;
              if ( a2 == 4
                || (int)IsAppLockScreenCapable(ppvItem, ppv, *(unsigned int *)(*((_QWORD *)this + 25) + 32LL), &v15) >= 0
                && (v9 = 0, v15) )
              {
                if ( !*(_DWORD *)(*((_QWORD *)this + 25) + 48LL)
                  || CSimpleAppList::_IsAppIdInEntriesToDisplay(this, (const WCHAR *)pv) )
                {
                  v12 = ILClone(v7);
                  if ( !CAppListHelper::PostMessageW(*((CAppListHelper **)this + 25), v9 + 1034, 0LL, (LPARAM)v12) )
                    ILFree(v12);
                }
              }
            }
            CoTaskMemFree(pv);
          }
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
      }
    }
  }
}
