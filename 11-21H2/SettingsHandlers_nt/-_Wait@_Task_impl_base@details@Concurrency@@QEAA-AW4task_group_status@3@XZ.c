/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800F2260
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ??$?CU_ExceptionHolder@details@Concurrency@@$0A@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEBAPEAU_ExceptionHolder@details@Concurrency@@XZ @ 0x1800EE5D4 (--$-CU_ExceptionHolder@details@Concurrency@@$0A@@-$shared_ptr@U_ExceptionHolder@details@Concurre.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800F211C (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // rsi
  struct _Mtx_internal_imp_t *v4; // r14
  int v5; // eax
  struct _Mtx_internal_imp_t *v6; // rcx
  __int64 v7; // rsi
  struct _Mtx_internal_imp_t *v8; // r14
  int v9; // eax
  int v10; // eax
  Concurrency::details::_ExceptionHolder *v12; // rax
  const struct std::exception_ptr *v13; // rax
  Concurrency::details::_ExceptionHolder *v14; // rax
  _BYTE v15[40]; // [rsp+20h] [rbp-28h] BYREF
  struct _Mtx_internal_imp_t *v18; // [rsp+58h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v3 = a1 + 136;
    v4 = (struct _Mtx_internal_imp_t *)(a1 + 208);
    v5 = _Mtx_lock((_Mtx_t)(a1 + 208));
    if ( !v5 )
      goto LABEL_5;
    std::_Throw_C_error(v5);
    __debugbreak();
    do
    {
      _Cnd_wait((_Cnd_t)v3, v4);
LABEL_5:
      ;
    }
    while ( *(int *)(v3 + 176) < 2 );
    v6 = v4;
LABEL_20:
    _Mtx_unlock(v6);
    goto LABEL_21;
  }
  v7 = a1 + 136;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 208);
  v18 = (struct _Mtx_internal_imp_t *)(a1 + 208);
  v9 = _Mtx_lock((_Mtx_t)(a1 + 208));
  try
  {
    if ( !v9 )
      goto LABEL_11;
    std::_Throw_C_error(v9);
    do
    {
      _Cnd_wait((_Cnd_t)v7, v8);
LABEL_11:
      ;
    }
    while ( *(int *)(v7 + 176) < 2 );
    _Mtx_unlock(v8);
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( ... )
  {
    if ( !Concurrency::details::_Task_impl_base::_HasUserException((Concurrency::details::_Task_impl_base *)a1) )
    {
      v13 = (const struct std::exception_ptr *)std::current_exception(v15);
      Concurrency::details::_Task_impl_base::_CancelWithException((Concurrency::details::_Task_impl_base *)a1, v13);
      std::exception_ptr::~exception_ptr((std::exception_ptr *)v15);
    }
    v14 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>(a1 + 16);
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v14);
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    v10 = _Mtx_lock(v18);
    if ( !v10 )
      goto LABEL_18;
    std::_Throw_C_error(v10);
    __debugbreak();
    do
    {
      _Cnd_wait((_Cnd_t)(v1 + 136), v18);
LABEL_18:
      ;
    }
    while ( *(int *)(v1 + 312) < 2 );
    v6 = v18;
    goto LABEL_20;
  }
LABEL_21:
  if ( *(_QWORD *)(v1 + 16) )
  {
    v12 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>(v1 + 16);
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v12);
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
