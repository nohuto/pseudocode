/*
 * XREFs of ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x1800EFA9C
 * Callers:
 *     ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x1800F01E0 (--_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_CancellationTokenState::~_CancellationTokenState(
        Concurrency::details::_CancellationTokenState *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  volatile signed __int32 **v4; // rsi
  volatile signed __int32 **v5; // r14
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 **v7; // rcx
  _QWORD *v8; // rsi
  void *v9; // rcx

  *(_QWORD *)this = &Concurrency::details::_CancellationTokenState::`vftable';
  v2 = (Concurrency::details::_CancellationTokenState *)((char *)this + 24);
  v3 = _Mtx_lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
  }
  v4 = (volatile signed __int32 **)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  _Mtx_unlock(v2);
  if ( v4 )
  {
    v5 = v4;
    do
    {
      v6 = *v5;
      _InterlockedExchange(*v5 + 4, 2);
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      v5 = (volatile signed __int32 **)v5[1];
    }
    while ( v5 );
    do
    {
      v7 = v4;
      v4 = (volatile signed __int32 **)v4[1];
      operator delete(v7);
    }
    while ( v4 );
  }
  v8 = (_QWORD *)*((_QWORD *)this + 13);
  while ( v8 )
  {
    v9 = v8;
    v8 = (_QWORD *)v8[1];
    operator delete(v9);
  }
  _Mtx_destroy_in_situ(v2);
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
