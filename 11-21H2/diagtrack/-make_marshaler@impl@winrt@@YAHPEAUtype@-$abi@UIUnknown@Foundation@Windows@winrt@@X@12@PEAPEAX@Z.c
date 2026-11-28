/*
 * XREFs of ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x1801B06F8
 * Callers:
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_93b18da052c62a14c454ad961a9b8f01_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014A470 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebAccount@Credentials@.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_be27d32e64522cb9bb94efda9173c499_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014D090 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebTokenRequestResult@C.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f59df38c62d823988419fafc10567c21_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18014FDF0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UGetDefaultSignInAccount.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801510E0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebAccountProvider@Cred.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_01aa99083317c2f1e93118134483a69e_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180163830 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UOnlineIdSystemTicketRes.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f3322e3698e6fa8851ee3fa1829267db_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801AF900 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIInspectable@Foundation.c)
 *     ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_8316db1c725bd9f2059a3957a92fd4dd_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801AF9A0 (-QueryInterface@-$implements_delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UU.c)
 *     ?QueryInterface@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1802507D0 (-QueryInterface@-$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z.c)
 *     ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180251C1C (-query_interface@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@w.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180179BD8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x1801B05EC (-get_marshaler@marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::make_marshaler(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = `winrt::impl::make_marshaler'::`2'::marshaler::`vftable';
    v5 = v4 + 1;
    v4[1] = 0LL;
    `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(v4 + 2);
    *((_DWORD *)v4 + 6) = 1;
    if ( v4[1] != a1 )
    {
      if ( *v5 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v4 + 1);
      *v5 = a1;
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
