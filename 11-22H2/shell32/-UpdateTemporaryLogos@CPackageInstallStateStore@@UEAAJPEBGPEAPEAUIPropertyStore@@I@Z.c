/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1804FFF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1800AEF90 (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1801CB41A (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180433D80 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180500198 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // r12
  int TemporaryFolderForPackage; // ebx
  void *v9; // rcx
  __int64 v10; // r14
  _QWORD *v11; // rbx
  signed __int64 v12; // r15
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = a4;
  v7 = 0LL;
  TemporaryFolderForPackage = 0;
  if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 7 )
  {
    pv = 0LL;
    v10 = (unsigned int)v4;
    if ( is_mul_ok(v4, 8uLL) )
    {
      TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v9, 1, 8 * v4, &pv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage(a2, &v18);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v11 = pv;
            v12 = (char *)a3 - (_BYTE *)pv;
            v7 = (unsigned int)v4;
            do
            {
              ppv = 0LL;
              *v11 = *(_QWORD *)((char *)v11 + v12);
              if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                && (int)SHCopyPropertyStore(
                          (struct IPropertyStore *)ppv,
                          *(struct IPropertyStore **)((char *)v11 + v12)) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(v13, ppv, v18, 6LL) >= 0 )
              {
                *v11 = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
              ++v11;
              --v7;
            }
            while ( v7 );
          }
          ppv = (void *)v7;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                                          ppv,
                                          a2,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(
                                            ppv,
                                            pv,
                                            (unsigned int)v4);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 120LL))(
                                              ppv,
                                              0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        if ( (_DWORD)v4 )
        {
          v14 = pv;
          do
          {
            if ( *v14 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
            ++v14;
            --v10;
          }
          while ( v10 );
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)TemporaryFolderForPackage;
}
