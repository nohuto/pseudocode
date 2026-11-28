/*
 * XREFs of ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801C9750
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801CA4E0 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_ea_1801CA4E0.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800E0B54 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800E11D0 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z @ 0x1801C0F88 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x1801C1064 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x1801C1D50 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_62b7d4540a400b3f9a87a5992481394f_,Concurrency::details::_TypeSelectorNoAsync>::_Perform(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // r14
  char *v3; // rbx
  __int64 v4; // rsi
  Concurrency::details::_TaskEventLogger *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v9[56]; // [rsp+20h] [rbp-E0h] BYREF
  char *v10; // [rsp+58h] [rbp-A8h]
  __int128 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v12; // [rsp+70h] [rbp-90h]
  char v13; // [rsp+80h] [rbp-80h]
  _BYTE v14[224]; // [rsp+88h] [rbp-78h] BYREF
  char v15[104]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v16; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE *v17; // [rsp+1E8h] [rbp+E8h]
  Concurrency::details::_TaskEventLogger *v18; // [rsp+1F0h] [rbp+F0h]
  char *v19; // [rsp+1F8h] [rbp+F8h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v17 = v9;
  v11 = *(_OWORD *)(a1 + 24);
  v12 = *(_OWORD *)(a1 + 40);
  v13 = *(_BYTE *)(a1 + 56);
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)v14,
    (const struct _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(a1 + 64));
  v18 = (Concurrency::details::_TaskEventLogger *)&v11;
  v10 = 0LL;
  v3 = (char *)operator new(0x110uLL);
  v19 = v3;
  *(_QWORD *)v3 = &std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v3 + 8) = v11;
  *(_OWORD *)(v3 + 24) = v12;
  v3[40] = v13;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((__int64)(v3 + 48), (__int64)v14);
  v10 = v3;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)v14);
  v4 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform((__int64)v15, (__int64)v9);
  v17 = (_BYTE *)v4;
  v5 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  v18 = v5;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v6 = *(_QWORD *)(v4 + 56);
  if ( !v6 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v16);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  v8 = *(_QWORD *)(v4 + 56);
  if ( v8 )
  {
    LOBYTE(v7) = v8 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v2, v16);
}
