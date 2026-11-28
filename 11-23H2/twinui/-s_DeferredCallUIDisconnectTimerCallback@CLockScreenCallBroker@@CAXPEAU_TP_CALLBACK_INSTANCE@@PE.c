/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802CACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D2F0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        CMarshaledInterface *a2,
        PTP_TIMER a3)
{
  void *v5; // rcx
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)a2
      && (int)CMarshaledInterface::_Unmarshal(a2, &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, &v6, 1) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 64LL))(v6);
    }
    CoUninitialize();
    v5 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  CloseThreadpoolTimer(a3);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)a2);
    operator delete(a2);
  }
}
