/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::Invoke @ 0x1803B4C30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801548BC (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_c910a3b78d9e62abfaac991af0840f05_::operator() @ 0x1803B4984 (_lambda_c910a3b78d9e62abfaac991af0840f05_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::Invoke(
        __int64 a1,
        __int64 a2,
        HSTRING a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_c910a3b78d9e62abfaac991af0840f05_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
