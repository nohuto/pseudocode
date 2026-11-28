/*
 * XREFs of ??4?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18005CE08
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_Do_call @ 0x180062BF0 (std--_Func_impl_no_alloc__lambda_67f694dbf616e8e526038b6637cc18ce__void_wil--cloud__ea_180062BF0.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180063628 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a1 + 12) = *(_WORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 33);
  *(_BYTE *)(a1 + 34) = *(_BYTE *)(a2 + 34);
  return a1;
}
