/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 * Callees:
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_SetProxyHost(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  __int128 pData; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD p[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  int v16; // [rsp+84h] [rbp-7Ch]
  int v17; // [rsp+88h] [rbp-78h]

  v6 = -2147024809;
  v7 = *(_QWORD **)(a1 + 400);
  if ( v7 )
  {
    if ( *(_BYTE *)(a2 + 33) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 128LL))(*v7, &v10);
      if ( v6 >= 0 && v10 != *(_DWORD *)(a2 + 8) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 400) + 8LL);
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v8 + 24));
          if ( *(_BYTE *)(v8 + 33) )
          {
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v8 + 48), 0);
          }
          *(_DWORD *)(v8 + 40) |= 0x40u;
          *(_DWORD *)(v8 + 36) |= 2u;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 16) + 248LL))(*(_QWORD *)(v8 + 16), a3);
          *(_DWORD *)(v8 + 40) = 0;
          *(_DWORD *)(v8 + 36) = 0;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)(a2 + 24), *(__int64 **)(a1 + 400));
        v6 = ProxyMonitorInfo::SetHost(*(_QWORD *)(a1 + 400), a2, a3, &v11);
        *(_DWORD *)(a2 + 40) |= 0x40u;
        *(_DWORD *)(a2 + 36) |= 2u;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 16) + 248LL))(*(_QWORD *)(a2 + 16), a3);
        *(_DWORD *)(a2 + 40) = 0;
        *(_DWORD *)(a2 + 36) = 0;
        if ( v6 >= 0 )
        {
          pData = 0LL;
          ImmersiveMonitorInfo::ImmersiveMonitorInfo((__int64)p, (char *)&pszDefault, 0, 0, &pData, 0, 1, 0);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=(&v14, *(__int64 **)(a1 + 400));
          v16 = 2;
          v17 = v11;
          *(_QWORD *)&pData = a1;
          *((_QWORD *)&pData + 1) = a3;
          CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, (RTL_SRWLOCK **)&pData);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
      }
    }
  }
  return (unsigned int)v6;
}
