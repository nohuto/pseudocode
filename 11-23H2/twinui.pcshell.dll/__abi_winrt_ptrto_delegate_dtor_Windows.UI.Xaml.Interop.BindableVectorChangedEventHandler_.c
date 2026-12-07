/*
 * XREFs of ??$__abi_winrt_ptrto_delegate_dtor@VBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@@YAXPE$ADVBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@Z
 * Callers:
 *     _Platform::EventSource::DoInvokeVoid_Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler__lambda_fa30a613036bcec23797998bf71b5136____::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall __abi_winrt_ptrto_delegate_dtor<Windows::UI::Xaml::Interop::BindableVectorChangedEventHandler>(
        __int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
