/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@V_lambda_3026eb9f1c4b9955999f043778b2a10c_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_3026eb9f1c4b9955999f043778b2a10c_@@@Z
 * Callers:
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_3026eb9f1c4b9955999f043778b2a10c_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_3026eb9f1c4b9955999f043778b2a10c_@@@Z
 * Callees:
 *     ??0?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@V_lambda_dfcbbcac87c3c34f9ca3a4b10be3bed6_@@$0?0PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@PEAUISpeechSynthesisStream@234@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_dfcbbcac87c3c34f9ca3a4b10be3bed6_@@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_3026eb9f1c4b9955999f043778b2a10c_>(
        __int64 a1,
        __int64 *a2)
{
  void *v3; // rbx
  void *v4; // rax
  unsigned int v5; // edi
  RTL_SRWLOCK v7; // [rsp+38h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v7.Ptr = (PVOID)*a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v3 = 0LL;
  v4 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v3 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,Windows::Media::SpeechSynthesis::ISpeechSynthesisStream *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_dfcbbcac87c3c34f9ca3a4b10be3bed6_,-1,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_dfcbbcac87c3c34f9ca3a4b10be3bed6_,-1,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus>(
                   (__int64)v4,
                   &v7);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  v8 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a1 + 48LL))(a1, v3);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v5;
}
