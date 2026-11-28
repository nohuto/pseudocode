/*
 * XREFs of ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F09C8
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSerialWork@23@@Z @ 0x1800F09B0 (--$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F0A70 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800F0AAC (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::SerializedCallback(__int64 **this)
{
  Microsoft::Diagnostics::TpSerialWork *v1; // rdi
  Microsoft::Diagnostics::TpSerialWork *v2; // rsi
  __int64 *v3; // rbx
  __int64 v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (Microsoft::Diagnostics::TpSerialWork *)this;
  v2 = (Microsoft::Diagnostics::TpSerialWork *)this;
  v3 = this[10];
  while ( 1 )
  {
    std::_Mutex_base::lock(v1);
    if ( v3 != *((__int64 **)v1 + 10) )
    {
      *(_QWORD *)v3[1] = *v3;
      v4 = *v3;
      *(_QWORD *)(v4 + 8) = v3[1];
      --*((_QWORD *)v2 + 11);
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v4,
        v3);
    }
    if ( !*((_QWORD *)v1 + 11) )
      break;
    v3 = (__int64 *)**((_QWORD **)v1 + 10);
    _Mtx_unlock(v1);
    try
    {
      std::_Func_class<void,>::operator()(v3 + 2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x78,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\TpSerialWork.h",
        v5);
      v1 = (Microsoft::Diagnostics::TpSerialWork *)this;
      v2 = (Microsoft::Diagnostics::TpSerialWork *)this;
      continue;
    }
  }
  _Mtx_unlock(v1);
}
