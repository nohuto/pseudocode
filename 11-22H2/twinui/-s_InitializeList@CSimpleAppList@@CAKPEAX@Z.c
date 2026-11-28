/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802BD870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BC89C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BCAA8 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180417EB4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(CAppListHelper *this)
{
  const ITEMIDLIST *v2; // rcx
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, const GUID *, GUID *, __int64 *); // rsi
  __int64 *v5; // rdi
  IShellFolder *v6; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rsi
  __int64 *v8; // rdi
  char v9; // bl
  void *v10; // rcx
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+90h] [rbp+40h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+48h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) >= 0 )
    {
      v2 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      v12 = 0LL;
      if ( SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0 )
      {
        v3 = v12;
        psfParent = 0LL;
        v4 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL);
        v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)&psfParent,
                           &v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
        if ( v4(v3, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, v5) >= 0 )
        {
          v6 = psfParent;
          v14[0] = 0LL;
          EnumObjects = psfParent->lpVtbl->EnumObjects;
          v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                             (__int64)v14,
                             &v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v6, 0LL, 64LL, v8) >= 0 )
          {
            v9 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14[0] + 24LL))(
                     v14[0],
                     1LL,
                     &pidl) )
              {
                break;
              }
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
                && (int)IsAppLockScreenCapable(ppvItem, ppv, *((unsigned int *)this + 8), &v15) >= 0
                && (_DWORD)v15 )
              {
                if ( CAppListHelper::PostMessageW(this, 0x40Au, 0LL, (LPARAM)pidl) )
                  pidl = 0LL;
                else
                  v9 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
            }
            while ( v9 );
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      }
      v10 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW(this, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(this);
  return 0LL;
}
