/*
 * XREFs of ?WorkCallback@CSerialWorkQueue@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSerialWorkQueue::WorkCallback(PTP_CALLBACK_INSTANCE Instance, __int64 *Context, PTP_WORK Work)
{
  __int64 v5; // rdi
  unsigned int v6; // eax
  std::_Ref_count_base *v7; // rcx

  v5 = Context[2];
  v6 = _Mtx_lock((_Mtx_t)(v5 + 88));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
    JUMPOUT(0x1800B25C1LL);
  }
  if ( !*(_BYTE *)(v5 + 80) )
  {
    std::_Func_class<void,>::operator()(*Context);
  }
  _Mtx_unlock((_Mtx_t)(v5 + 88));
  v7 = (std::_Ref_count_base *)Context[1];
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  operator delete(Context);
  CloseThreadpoolWork(Work);
}
