/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?WaitForPendingOperations@CFrameApplicationPresentation@@UEAAJXZ
 *     CreationThreadDispatcher::RunSync__lambda_21a77d8432acb5502686125a77e03100___
 *     CreationThreadDispatcher::RunSync__lambda_4c0f6ed1d632f9eabd9f454ff611597b___
 *     CreationThreadDispatcher::RunSync__lambda_57ccf274084369bdcaf7e64bf986fb01___
 *     CreationThreadDispatcher::RunSync__lambda_5fb34dca825284ea67ff945056291927___
 *     CreationThreadDispatcher::RunSync__lambda_b945abeeb0d2b18f20f6e47375aac32a___
 *     CreationThreadDispatcher::RunSync__lambda_bcebae3c85cfd9e005edaacce9819866___
 *     CreationThreadDispatcher::RunSync__lambda_d8f5fa1139a2b5a955c089535e3f63ea___
 *     CreationThreadDispatcher::RunSync__lambda_ee2a45cc5bdcc8019082ab40d4404685___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_0c60ebf81e3c669b22ca204f71fe377c_____lambda_0c60ebf81e3c669b22ca204f71fe377c___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_13fbf35ce3583effb9cf3b67df432c74_____lambda_13fbf35ce3583effb9cf3b67df432c74___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_4dcbb09803e46dd8b31e72572a3a47a0_____lambda_4dcbb09803e46dd8b31e72572a3a47a0___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_66405e3b8e1056c6c6844002bdbc1d67_____lambda_66405e3b8e1056c6c6844002bdbc1d67___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_78799983d33d247de5fc03aad4230606_____lambda_78799983d33d247de5fc03aad4230606___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_a6b2c74624c587a8a571852b2ac6dbee_____lambda_a6b2c74624c587a8a571852b2ac6dbee___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e_____lambda_a6d13e69f30641531d997813b368784e___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_bb0c2f0ed47fbf1d2251f1c7eebd5067_____lambda_bb0c2f0ed47fbf1d2251f1c7eebd5067___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_d2d428d678afc9667605d89a88a71b6c_____lambda_d2d428d678afc9667605d89a88a71b6c___
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_d7583171fb1f2a9ae92a561f008d6bab_____lambda_d7583171fb1f2a9ae92a561f008d6bab___
 *     NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 i; // edx
  unsigned __int32 v2; // ebx

  for ( i = *((_DWORD *)a1 + 11); i != 0x7FFFFFFF; i = *((_DWORD *)a1 + 11) )
  {
    if ( i == _InterlockedCompareExchange(a1 + 11, i - 1, i) )
    {
      break;
    }
  }
  v2 = i - 1;
  if ( i == 1 )
  {
    if ( a1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v2;
}
