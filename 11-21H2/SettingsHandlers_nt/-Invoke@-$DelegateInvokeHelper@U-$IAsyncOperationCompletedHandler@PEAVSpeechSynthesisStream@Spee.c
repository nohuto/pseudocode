/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@V_lambda_78a43f1a06b9aeb60723b8958b60a3b8_@@$0?0PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@PEAUISpeechSynthesisStream@234@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x1800C5A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??R_lambda_24e9a080d96d124558c02ab28db0e3f4_@@QEBAJJQEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@@Z @ 0x1800C3EBC (--R_lambda_24e9a080d96d124558c02ab28db0e3f4_@@QEBAJJQEAU-$IAsyncOperation@PEAVSpeechSynthesisStr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,Windows::Media::SpeechSynthesis::ISpeechSynthesisStream *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_78a43f1a06b9aeb60723b8958b60a3b8_,-1,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus>::Invoke(
        __int64 a1,
        _QWORD **a2,
        int a3)
{
  __int64 *v4; // rsi
  __int64 (__fastcall *v5)(_QWORD **, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = (__int64 *)(a1 + 16);
  v10 = 0;
  if ( a3 != 1 )
  {
    v9 = 0LL;
    v5 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v9);
    v10 = v5(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v10 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  _lambda_24e9a080d96d124558c02ab28db0e3f4_::operator()(v4, (__int64)a2, (__int64)a2);
  return 0LL;
}
