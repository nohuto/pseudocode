/*
 * XREFs of ??0_lambda_793992b49a688545ecd6f7dcc930ed22_@@QEAA@$$QEAV0@@Z @ 0x18005A7B4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x180062E60 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V-$cloud_store_data@.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800633A8 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall _lambda_793992b49a688545ecd6f7dcc930ed22_::_lambda_793992b49a688545ecd6f7dcc930ed22_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  v4 = a1 + 40;
  std::wstring::wstring((_QWORD *)(a1 + 40), a2 + 40);
  std::wstring::wstring((_QWORD *)(v4 + 32), a2 + 72);
  std::wstring::wstring((_QWORD *)(v4 + 64), a2 + 104);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string(a1 + 144, a2 + 144);
  return a1;
}
