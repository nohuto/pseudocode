/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801C1960
 * Callers:
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z @ 0x1801C0F88 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801C7F6C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@EV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@std@@EEAAE$$QEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801C8BB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_db3c2d0583cfbea397d09c1758455b91_@@EV-$cloud_store_data.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = operator new(0xA0uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *(_QWORD *)a1 = v4;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = v4;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = v6;
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 33);
  *(_BYTE *)(a1 + 34) = *(_BYTE *)(a2 + 34);
  return a1;
}
