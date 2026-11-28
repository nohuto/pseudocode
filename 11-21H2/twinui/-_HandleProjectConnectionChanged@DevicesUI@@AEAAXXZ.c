/*
 * XREFs of ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180431F10
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804319E0 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180431E44 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804330A8 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180433F20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x180432094 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x18043684C (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionChanged(DevicesUI *this)
{
  _WORD *v1; // rax
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // rdi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, unsigned __int16 **, __int64 *); // rbx
  __int64 v8; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  v1 = (_WORD *)*((_QWORD *)this + 95);
  if ( !v1 || !*v1 )
  {
    v3 = *((_QWORD *)this + 93);
    v15 = 0LL;
    v4 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    v4(v3, &v15);
    v5 = *((_QWORD *)this + 94);
    v6 = v15;
    if ( v5 && v5 != v15 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v7 = *(int (__fastcall **)(__int64, unsigned __int16 **, __int64 *))(*(_QWORD *)v5 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      if ( v7(v5, &v9, &v12) >= 0 )
        CCollapsibleDeviceList::SetStatus(
          *((CCollapsibleDeviceList **)this + 56),
          v9,
          (const unsigned __int16 *)&pszDefault,
          0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v6 = v15;
    }
    v8 = *((_QWORD *)this + 94);
    if ( v8 != v6 )
    {
      v16 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v16 = *((_QWORD *)this + 94);
      *((_QWORD *)this + 94) = v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      v8 = *((_QWORD *)this + 94);
    }
    if ( v8 )
      DevicesUI::_HandleProjectConnectionStateChanged(this);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
}
