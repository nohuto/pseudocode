/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1804D7B7C
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_251f295440a5dd0b98d959f670da1a29__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x1804D5701 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_251f295440a5dd0b98d959f670da1a29__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_6079ae4647c357f81573b2312ff27029__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler__::_1_::dtor$0 @ 0x1804D589E (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_6079ae4647c357f81573b2312ff27029__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x1804D5A2D (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Win.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x1804D6968 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1804D6A2C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$0 @ 0x1805C1DE0 (_Microsoft--WRL--Details--Make_CCopyThread_IUnknown___-_unsigned_short_const___-_IDataObject___-.c)
 *     TransferFileContents @ 0x1805C3F78 (TransferFileContents.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D3FD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
             result,
             a2);
  }
  return result;
}
