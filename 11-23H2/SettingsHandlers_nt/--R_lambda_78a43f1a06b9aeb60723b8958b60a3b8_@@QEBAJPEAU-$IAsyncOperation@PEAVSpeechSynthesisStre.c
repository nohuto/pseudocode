/*
 * XREFs of ??R_lambda_78a43f1a06b9aeb60723b8958b60a3b8_@@QEBAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x1800C5914
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@V_lambda_78a43f1a06b9aeb60723b8958b60a3b8_@@$0?0PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@PEAUISpeechSynthesisStream@234@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x1800C6920 (-Invoke@-$DelegateInvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@Spee.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??R_lambda_24e9a080d96d124558c02ab28db0e3f4_@@QEBA@JQEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@@Z @ 0x1800C5764 (--R_lambda_24e9a080d96d124558c02ab28db0e3f4_@@QEBA@JQEAU-$IAsyncOperation@PEAVSpeechSynthesisStr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_78a43f1a06b9aeb60723b8958b60a3b8_::operator()(__int64 *a1, _QWORD **a2, int a3)
{
  __int64 (__fastcall *v5)(_QWORD **, GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  if ( a3 != 1 )
  {
    v7 = 0LL;
    v5 = (__int64 (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v8 = v5(a2, &GUID_00000036_0000_0000_c000_000000000046, &v7);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  _lambda_24e9a080d96d124558c02ab28db0e3f4_::operator()(a1, (__int64)a2, (__int64)a2);
  return 0LL;
}
