/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x180450C2C
 * Callers:
 *     ??$InvokeDelegates@V_lambda_251f295440a5dd0b98d959f670da1a29_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_251f295440a5dd0b98d959f670da1a29_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18044DE3C (--$InvokeDelegates@V_lambda_251f295440a5dd0b98d959f670da1a29_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_6079ae4647c357f81573b2312ff27029_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_6079ae4647c357f81573b2312ff27029_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18044DFE0 (--$InvokeDelegates@V_lambda_6079ae4647c357f81573b2312ff27029_@@UIBindableVectorChangedEventHandl.c)
 *     ??$InvokeDelegates@V_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18044E194 (--$InvokeDelegates@V_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@UIPropertyChangedEventHandler@Dat.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800DA350 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        __int64 *a1,
        volatile int *a2)
{
  volatile int *v3; // r10
  __int64 v4; // rcx

  v3 = a2;
  v4 = *a1;
  if ( (volatile int *)v4 != a2 )
  {
    if ( a2 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 3), a2);
      v4 = *a1;
    }
    *a1 = (__int64)v3;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4, a2);
  }
  return a1;
}
