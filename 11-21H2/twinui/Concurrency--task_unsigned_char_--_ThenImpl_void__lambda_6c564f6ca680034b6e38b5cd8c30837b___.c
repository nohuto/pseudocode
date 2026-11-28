/*
 * XREFs of Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1802193B8
 * Callers:
 *     Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x180219CFC (Concurrency--task_void_--then__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x180219588 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18021A824 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x18021AC58 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180228448 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
pplx::details::_RefCounterBase *__fastcall Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        int a3,
        __int64 a4)
{
  char v8; // di
  volatile signed __int32 *v9; // rsi
  pplx::details::_RefCounterBase *v10; // rcx
  char *v11; // rcx
  char v12; // di
  __int64 v13; // rbx
  std::_Ref_count_base *v14; // rbx
  __int64 v15; // r14
  __int128 v17; // [rsp+48h] [rbp-91h] BYREF
  __int64 v18; // [rsp+58h] [rbp-81h]
  int v19; // [rsp+60h] [rbp-79h]
  char v20[8]; // [rsp+68h] [rbp-71h] BYREF
  std::_Ref_count_base *v21; // [rsp+70h] [rbp-69h]
  __int64 v22; // [rsp+78h] [rbp-61h]
  char v23[8]; // [rsp+80h] [rbp-59h] BYREF
  std::_Ref_count_base *v24; // [rsp+88h] [rbp-51h]
  __int64 v25; // [rsp+90h] [rbp-49h]
  char v26[16]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-31h]
  _BYTE pExceptionObject[56]; // [rsp+B0h] [rbp-29h] BYREF

  v8 = 0;
  v19 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *(_BYTE *)(a4 + 33) )
  {
    v9 = *(volatile signed __int32 **)(a4 + 24);
    v8 = 1;
    v10 = (pplx::details::_RefCounterBase *)v9;
    if ( v9 )
      _InterlockedExchangeAdd(v9 + 2, 1u);
    else
      LODWORD(v9) = 2;
  }
  else
  {
    LODWORD(v9) = 0;
    v10 = a2;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    if ( v10 )
      pplx::details::_RefCounterBase::_Release(v10);
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v23, a4);
    v25 = *(_QWORD *)(a4 + 16);
    v11 = v23;
    v12 = v8 | 2;
  }
  else
  {
    v13 = *a1;
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v20, *a1 + 128);
    v22 = *(_QWORD *)(v13 + 144);
    v11 = v20;
    v12 = v8 | 4;
  }
  v17 = 0LL;
  if ( &v17 == (__int128 *)v11 )
  {
    v14 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
  }
  else
  {
    v14 = (std::_Ref_count_base *)*((_QWORD *)v11 + 1);
    *((_QWORD *)&v17 + 1) = v14;
    *((_QWORD *)v11 + 1) = 0LL;
    *(_QWORD *)&v17 = *(_QWORD *)v11;
    *(_QWORD *)v11 = 0LL;
  }
  v15 = *((_QWORD *)v11 + 2);
  v18 = v15;
  if ( (v12 & 4) != 0 )
  {
    v12 &= ~4u;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
  if ( (v12 & 2) != 0 && v24 )
    std::_Ref_count_base::_Decref(v24);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v26, &v17);
  v27 = v15;
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0(
    (_DWORD)a1,
    (_DWORD)a2,
    a3,
    (_DWORD)v9);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a2;
}
