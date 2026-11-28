/*
 * XREFs of ??R?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z @ 0x18014CC8C
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014CE20 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180251B50 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp-18h] BYREF

  v12 = a2;
  v13 = a3;
  v11 = a4;
  v10 = a6;
  v9 = a7;
  v7 = *(_QWORD *)(a1 + 112);
  if ( !v7 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, int *, __int64 *, __int64, __int64 *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           &v12,
           &v13,
           &v11,
           a5,
           &v10,
           &v9);
}
