/*
 * XREFs of CEventSource_ICompositionChangedSink_::CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEventSource_ICompositionChangedSink_::CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // r14

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD *)(*a1 + 8 * i);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___(
        v5,
        (__int64)a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
}
