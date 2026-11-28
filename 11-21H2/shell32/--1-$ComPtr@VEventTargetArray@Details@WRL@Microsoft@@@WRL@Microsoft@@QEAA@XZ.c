/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180450378
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_251f295440a5dd0b98d959f670da1a29__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x18044DFCB (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_251f295440a5dd0b98d959f670da1a29__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_6079ae4647c357f81573b2312ff27029__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler__::_1_::dtor$0 @ 0x18044E180 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_6079ae4647c357f81573b2312ff27029__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x18044E323 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Win.c)
 *     _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$0 @ 0x1805275C8 (_Microsoft--WRL--Details--Make_CCopyThread_IUnknown___-_unsigned_short_const___-_IDataObject___-.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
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
