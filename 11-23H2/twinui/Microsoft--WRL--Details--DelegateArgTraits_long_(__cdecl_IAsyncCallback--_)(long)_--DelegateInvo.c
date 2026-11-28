/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke @ 0x1800204B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800204E0 (_lambda_1b08ee219366cd8da7b3ee438e2a541f_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801548BC (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f_____1_long_::Invoke(
        __int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()((Microsoft::WRL::WeakRef *)(a1 + 16));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v1);
  return v2;
}
