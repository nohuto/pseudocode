/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800619F4
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180064CF0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@USettings@BlueLightRedu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,void,std::function<void (wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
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
  __int64 v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-D8h]
  __int16 v18; // [rsp+2Ch] [rbp-D4h]
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h]
  __int16 v21; // [rsp+54h] [rbp-ACh]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  char v24; // [rsp+68h] [rbp-98h]
  char v25; // [rsp+69h] [rbp-97h]
  char v26; // [rsp+6Ah] [rbp-96h]
  _BYTE *v27; // [rsp+70h] [rbp-90h]
  __int64 *v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  Concurrency::details::_Task_impl_base *v30; // [rsp+88h] [rbp-78h]
  _BYTE *v31; // [rsp+90h] [rbp-70h]
  Concurrency::details::_TaskEventLogger *v32; // [rsp+98h] [rbp-68h]
  _BYTE v33[56]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v34; // [rsp+D8h] [rbp-28h]
  _BYTE v35[56]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v36; // [rsp+118h] [rbp+18h]
  char v37; // [rsp+120h] [rbp+20h] BYREF
  char *v38; // [rsp+158h] [rbp+58h]

  v30 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 56);
  v16 = *(_QWORD *)(v2 + 368);
  v17 = *(_DWORD *)(v2 + 376);
  v18 = *(_WORD *)(v2 + 380);
  v29 = *(_QWORD *)(v2 + 384);
  v3 = *(_QWORD *)(v2 + 392);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *(_BYTE *)(v2 + 400);
  v5 = *(_BYTE *)(v2 + 401);
  v6 = *(_BYTE *)(v2 + 402);
  v31 = v35;
  v7 = 0LL;
  v36 = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 128);
  if ( v8 )
  {
    v7 = (_BYTE *)(**v8)(*(_QWORD *)(a1 + 128), v35);
    v36 = v7;
  }
  v31 = v35;
  v27 = v33;
  v34 = 0LL;
  if ( v7 )
    v34 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v7)(v7, v33);
  v27 = v33;
  v38 = 0LL;
  v9 = (char *)operator new(0x48uLL);
  v28 = (__int64 *)v9;
  *(_QWORD *)v9 = &std::_Func_impl_no_alloc<_lambda_7694a5e07b5e6f9c229207635383f177_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  v32 = (Concurrency::details::_TaskEventLogger *)(v9 + 8);
  *((_QWORD *)v9 + 8) = 0LL;
  v10 = v34;
  if ( v34 )
  {
    *((_QWORD *)v9 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v34)(v34, (_QWORD *)v9 + 1);
    v10 = v34;
  }
  v38 = v9;
  if ( v10 )
  {
    v11 = v33;
    LOBYTE(v11) = v10 != v33;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v11);
    v34 = 0LL;
  }
  if ( v36 )
  {
    v12 = v35;
    LOBYTE(v12) = v36 != v35;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v36 + 32LL))(v36, v12);
    v36 = 0LL;
  }
  v13 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  v32 = v13;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v13);
  v19 = v16;
  v20 = v17;
  v21 = v18;
  v22 = v29;
  v23 = v3;
  v24 = v4;
  v25 = v5;
  v26 = v6;
  v28 = &v19;
  (*(void (__fastcall **)(char *, __int64 *))(*(_QWORD *)v9 + 16LL))(v9, &v19);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v13);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v30);
  LOBYTE(v14) = v9 != &v37;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 32LL))(v9, v14);
}
