/*
 * XREFs of ?WorkCallback@CSerialWorkQueue@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSerialWorkQueue::WorkCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_WORK Work)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx

  v5 = Context[2];
  std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 88));
  if ( !std::_Atomic_storage<bool,1>::load(v5 + 80) )
  {
    v6 = *(_QWORD *)(*Context + 56LL);
    if ( !v6 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x18001D424LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  _Mtx_unlock((_Mtx_t)(v5 + 88));
  v7 = (volatile signed __int32 *)Context[1];
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
  }
  operator delete(Context, (const struct std::nothrow_t *)0x18);
  CloseThreadpoolWork(Work);
}
