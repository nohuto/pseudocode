/*
 * XREFs of Microsoft::WRL::Callback_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&_ @ 0x1800B429C
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180035B30 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGesture.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long___lambda_1b08ee219366cd8da7b3ee438e2a541f__&_ @ 0x1800B42E0 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCal.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f____(
        volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f_____1_long___lambda_1b08ee219366cd8da7b3ee438e2a541f____(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::Release(
      v4,
      v3);
  }
  return a1;
}
