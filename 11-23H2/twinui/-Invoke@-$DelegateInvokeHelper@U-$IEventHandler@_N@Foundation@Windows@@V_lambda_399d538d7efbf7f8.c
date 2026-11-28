/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@E@Z @ 0x1803D9750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801548BC (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_399d538d7efbf7f82bb6ffa5911a1fbf_,-1,IInspectable *,unsigned char>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  LOBYTE(a3) = (_BYTE)a3 != 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 24))(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
