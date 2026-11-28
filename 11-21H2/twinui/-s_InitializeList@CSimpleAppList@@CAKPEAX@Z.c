/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802A3660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802A268C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802A2898 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180414AFC (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(LPCITEMIDLIST *this)
{
  void *v2; // rbx
  int (__fastcall *v3)(void *, _QWORD, const GUID *, GUID *, __int64 *); // rsi
  __int64 *v4; // rdi
  IShellFolder *v5; // rbx
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rsi
  __int64 *v7; // rdi
  char v8; // bl
  void *v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+90h] [rbp+40h] BYREF
  IShellFolder *psfParent; // [rsp+98h] [rbp+48h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      if ( SHCreateItemFromIDList(this[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10) >= 0 )
      {
        v2 = v10;
        psfParent = 0LL;
        v3 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
        v4 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&psfParent, &v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        if ( v3(v2, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, v4) >= 0 )
        {
          v5 = psfParent;
          v12[0] = 0LL;
          EnumObjects = psfParent->lpVtbl->EnumObjects;
          v7 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)v12, &v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))EnumObjects)(v5, 0LL, 64LL, v7) >= 0 )
          {
            v8 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v12[0] + 24LL))(
                     v12[0],
                     1LL,
                     &pidl) )
              {
                break;
              }
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
                && (int)IsAppLockScreenCapable(ppvItem, ppv, *((unsigned int *)this + 8), &v13) >= 0
                && (_DWORD)v13 )
              {
                if ( CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Au, 0LL, (LPARAM)pidl) )
                  pidl = 0LL;
                else
                  v8 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
            }
            while ( v8 );
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release((CAppListHelper *)this);
  return 0LL;
}
