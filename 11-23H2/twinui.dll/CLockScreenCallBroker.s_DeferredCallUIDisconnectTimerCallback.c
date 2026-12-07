/*
 * XREFs of ?s_DeferredCallUIDisconnectTimerCallback@CLockScreenCallBroker@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        CMarshaledInterface *Context,
        PTP_TIMER Timer)
{
  void *v5; // rcx
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)Context
      && (int)CMarshaledInterface::_Unmarshal(Context, &GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926, &v6, 1) >= 0 )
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
  CloseThreadpoolTimer(Timer);
  if ( Context )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)Context);
    operator delete((__int64)Context);
  }
}
