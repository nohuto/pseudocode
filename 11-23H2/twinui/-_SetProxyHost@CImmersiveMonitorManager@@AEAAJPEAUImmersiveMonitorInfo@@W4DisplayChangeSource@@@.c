/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180058400
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A72C (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800585B4 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180058A94 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180058DB0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180058E28 (-SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  char v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  __int128 pData; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE p[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch]
  int v18; // [rsp+88h] [rbp-78h]

  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 400);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 128LL))(*v7, &v11);
      if ( v6 >= 0 && v11 != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8LL);
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v8 + 24));
          if ( *(_BYTE *)(v8 + 33) )
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v8 + 48), 0);
          *(_DWORD *)(v8 + 40) |= 0x40u;
          *(_DWORD *)(v8 + 36) |= 2u;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 16) + 248LL))(*(_QWORD *)(v8 + 16), a3);
          *(_DWORD *)(v8 + 40) = 0;
          *(_DWORD *)(v8 + 36) = 0;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=(a2 + 24, *(_QWORD *)(a1 + 400));
        v6 = ProxyMonitorInfo::SetHost(*(_QWORD *)(a1 + 400), a2, a3, &v12);
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 248LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        if ( v6 >= 0 )
        {
          pData = 0LL;
          v10 = 1;
          ImmersiveMonitorInfo::ImmersiveMonitorInfo(p, &pszDefault, 0LL, 0LL, &pData, 0, v10, 0);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=(&v15, *(_QWORD *)(a1 + 400));
          v17 = 2;
          v18 = v12;
          *(_QWORD *)&pData = a1;
          *((_QWORD *)&pData + 1) = a3;
          CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, &pData);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
    }
  }
  return (unsigned int)v6;
}
