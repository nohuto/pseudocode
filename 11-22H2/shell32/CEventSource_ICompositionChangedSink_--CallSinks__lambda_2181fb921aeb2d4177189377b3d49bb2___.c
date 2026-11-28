/*
 * XREFs of CEventSource_ICompositionChangedSink_::CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x1804FAF00
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1804FC4E0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x1804FB488 (CEventSource_ICompositionChangedSink_--s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49b.c)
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
      CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
}
