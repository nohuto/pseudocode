/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke @ 0x1800B4E60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800B4734 (_lambda_1b08ee219366cd8da7b3ee438e2a541f_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180126908 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f_____1_long_::Invoke(
        __int64 a1,
        int a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()((Microsoft::WRL::WeakRef *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v2);
  return v3;
}
