/*
 * XREFs of ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z @ 0x18018A080
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_3437777eb2e70ccafaa79c33effb664d_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x180186450 (-Invoke@-$DelegateInvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Window.c)
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801891B0 (-_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Sto.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CAccountImageSingleton::_ShowError(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        unsigned int a3)
{
  __int64 *ppv; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = this;
  if ( !byte_180337600 )
  {
    v8 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v8);
    if ( CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, (LPVOID *)ppv) >= 0 )
    {
      v9 = 0LL;
      if ( (**(int (__fastcall ***)(SystemSettings::DataModel::CAccountImageSingleton *, GUID *, __int64 *))v8)(
             v8,
             &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
             &v9) >= 0
        && (*(int (__fastcall **)(__int64, HWND))(*(_QWORD *)v9 + 24LL))(v9, a2) >= 0 )
      {
        (*(void (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *, _QWORD, LPVOID))(*(_QWORD *)v8 + 128LL))(
          v8,
          a3,
          qword_1803375F8);
      }
      v6 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v7 = (__int64)v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
}
