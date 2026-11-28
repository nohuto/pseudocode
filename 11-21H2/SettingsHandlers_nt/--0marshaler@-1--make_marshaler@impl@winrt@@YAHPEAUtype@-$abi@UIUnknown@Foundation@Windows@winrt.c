/*
 * XREFs of ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z @ 0x18012A9CC
 * Callers:
 *     ?QueryInterface@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18012DAD0 (-QueryInterface@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_l.c)
 *     ?QueryInterface@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18012DC00 (-QueryInterface@-$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z.c)
 *     ?query_interface@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x18012F5E4 (-query_interface@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Win.c)
 * Callees:
 *     WINRT_IMPL_CoCreateFreeThreadedMarshaler @ 0x18001049E (WINRT_IMPL_CoCreateFreeThreadedMarshaler.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::marshaler(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r12
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  char v9; // si
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF
  __int64 v14; // [rsp+80h] [rbp+50h] BYREF
  __int64 v15; // [rsp+88h] [rbp+58h] BYREF

  v2 = (_QWORD *)(a1 + 8);
  ppunkMarshal = 0LL;
  *(_QWORD *)a1 = `winrt::impl::make_marshaler'::`2'::marshaler::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  WINRT_IMPL_CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    v13 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, __int64 *, __int64 *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &winrt::impl::guid_v<winrt::impl::IMarshal>,
      &v13);
    v5 = v13;
    v6 = &v13;
    v7 = v15;
    v8 = 0LL;
    v11 = 0LL;
    v9 = 3;
  }
  else
  {
    v8 = v11;
    v6 = &v14;
    v7 = 0LL;
    v15 = 0LL;
    v5 = 0LL;
    v9 = 12;
  }
  *v6 = 0LL;
  *(_QWORD *)(a1 + 16) = v5;
  if ( (v9 & 8) != 0 )
  {
    v9 &= ~8u;
    if ( v14 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v14);
  }
  if ( (v9 & 4) != 0 )
  {
    v9 &= ~4u;
    if ( v7 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
  }
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v13);
  }
  if ( (v9 & 1) != 0 && v8 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  if ( ppunkMarshal )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&ppunkMarshal);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *v2 != a2 )
  {
    if ( *v2 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
    *v2 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
