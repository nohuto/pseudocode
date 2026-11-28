/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800616DC
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180064C40 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightReductionStat.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  char v4; // r15
  char v5; // r12
  char v6; // r13
  _BYTE *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, _BYTE *); // r8
  char *v9; // rbx
  _BYTE *v10; // rcx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  Concurrency::details::_TaskEventLogger *v13; // rdi
  __int64 v14; // rdx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  char v20; // [rsp+58h] [rbp-A8h]
  char v21; // [rsp+59h] [rbp-A7h]
  char v22; // [rsp+5Ah] [rbp-A6h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  Concurrency::details::_Task_impl_base *v24; // [rsp+68h] [rbp-98h]
  _BYTE *v25; // [rsp+70h] [rbp-90h]
  Concurrency::details::_TaskEventLogger *v26; // [rsp+78h] [rbp-88h]
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  char v31; // [rsp+A8h] [rbp-58h]
  char v32; // [rsp+A9h] [rbp-57h]
  char v33; // [rsp+AAh] [rbp-56h]
  _BYTE v34[56]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v35; // [rsp+E8h] [rbp-18h]
  _BYTE v36[56]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v37; // [rsp+128h] [rbp+28h]
  char v38; // [rsp+130h] [rbp+30h] BYREF
  char *v39; // [rsp+168h] [rbp+68h]

  v24 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 56);
  v27 = *(_OWORD *)(v2 + 368);
  v28 = *(_QWORD *)(v2 + 384);
  v23 = *(_QWORD *)(v2 + 392);
  v29 = v23;
  v3 = *(_QWORD *)(v2 + 400);
  v30 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *(_BYTE *)(v2 + 408);
  v31 = v4;
  v5 = *(_BYTE *)(v2 + 409);
  v32 = v5;
  v6 = *(_BYTE *)(v2 + 410);
  v33 = v6;
  v25 = v36;
  v7 = 0LL;
  v37 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  if ( v8 )
  {
    v7 = (_BYTE *)(**v8)(*(_QWORD *)(a1 + 128), v36);
    v37 = v7;
  }
  v25 = v36;
  v35 = 0LL;
  if ( v7 )
    v35 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v7)(v7, v34);
  v39 = 0LL;
  v9 = (char *)operator new(0x48uLL);
  *(_QWORD *)v9 = &std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  v26 = (Concurrency::details::_TaskEventLogger *)(v9 + 8);
  *((_QWORD *)v9 + 8) = 0LL;
  v10 = v35;
  if ( v35 )
  {
    *((_QWORD *)v9 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v35)(v35, (_QWORD *)v9 + 1);
    v10 = v35;
  }
  v39 = v9;
  if ( v10 )
  {
    v11 = v34;
    LOBYTE(v11) = v10 != v34;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v11);
    v35 = 0LL;
  }
  if ( v37 )
  {
    v12 = v36;
    LOBYTE(v12) = v37 != v36;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v37 + 32LL))(v37, v12);
    v37 = 0LL;
  }
  v13 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  v26 = v13;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v13);
  v16 = v27;
  v17 = v28;
  v18 = v23;
  v30 = 0LL;
  v19 = v3;
  v20 = v4;
  v21 = v5;
  v22 = v6;
  (*(void (__fastcall **)(char *, __int128 *))(*(_QWORD *)v9 + 16LL))(v9, &v16);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v24);
  LOBYTE(v14) = v9 != &v38;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v14);
}
