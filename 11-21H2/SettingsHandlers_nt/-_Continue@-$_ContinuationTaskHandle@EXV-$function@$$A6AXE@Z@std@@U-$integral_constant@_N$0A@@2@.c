/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800F06DC
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1800F2400 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_co.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180063274 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        _QWORD *a1)
{
  Concurrency::details::_Task_impl_base *v2; // r14
  char v3; // r15
  _BYTE *v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, _BYTE *); // r8
  char *v6; // rdi
  _BYTE *v7; // rcx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  Concurrency::details::_TaskEventLogger *v10; // rbx
  char v11; // si
  __int64 v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-D8h]
  _BYTE *v16; // [rsp+38h] [rbp-D0h]
  Concurrency::details::_TaskEventLogger *v17; // [rsp+40h] [rbp-C8h]
  _BYTE v18[56]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v19; // [rsp+80h] [rbp-88h]
  char *v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[56]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE *v22; // [rsp+C8h] [rbp-40h]
  char v23; // [rsp+D8h] [rbp-30h] BYREF
  char *v24; // [rsp+110h] [rbp+8h]

  v2 = (Concurrency::details::_Task_impl_base *)a1[5];
  v3 = *(_BYTE *)(a1[7] + 368LL);
  v16 = v21;
  v4 = 0LL;
  v22 = 0LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a1[16];
  if ( v5 )
  {
    v4 = (_BYTE *)(**v5)(a1[16], v21);
    v22 = v4;
  }
  v16 = v21;
  v15 = v18;
  v19 = 0LL;
  if ( v4 )
    v19 = (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, _BYTE *))v4)(v4, v18);
  v15 = v18;
  v24 = 0LL;
  v6 = (char *)operator new(0x48uLL);
  v20 = v6;
  *(_QWORD *)v6 = &std::_Func_impl_no_alloc<_lambda_8558535bcfb0a01ad3a8b60ebd831bac_,unsigned char,unsigned char>::`vftable';
  v17 = (Concurrency::details::_TaskEventLogger *)(v6 + 8);
  *((_QWORD *)v6 + 8) = 0LL;
  v7 = v19;
  if ( v19 )
  {
    *((_QWORD *)v6 + 8) = (**(__int64 (__fastcall ***)(_BYTE *, _QWORD *))v19)(v19, (_QWORD *)v6 + 1);
    v7 = v19;
  }
  v24 = v6;
  if ( v7 )
  {
    v8 = v18;
    LOBYTE(v8) = v7 != v18;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v8);
    v19 = 0LL;
  }
  if ( v22 )
  {
    v9 = v21;
    LOBYTE(v9) = v22 != v21;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v22 + 32LL))(v22, v9);
    v22 = 0LL;
  }
  v10 = (Concurrency::details::_TaskEventLogger *)(a1[5] + 352LL);
  v17 = v10;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v10);
  LOBYTE(v14) = v3;
  v11 = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v14);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v10);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v11);
  LOBYTE(v12) = v6 != &v23;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 32LL))(v6, v12);
}
