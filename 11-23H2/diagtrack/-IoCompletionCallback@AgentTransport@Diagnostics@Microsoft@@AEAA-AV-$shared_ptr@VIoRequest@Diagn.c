/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800B57BC
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x180210CA0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003914 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800B5958 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        struct _Mtx_internal_imp_t *a3,
        int a4,
        __int64 a5)
{
  __int64 **v8; // r15
  struct _Mtx_internal_imp_t *v9; // r14
  __int64 *v10; // rax
  __int64 *v11; // rbx
  char v12; // al
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 (__fastcall ***v15)(); // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // [rsp+20h] [rbp-40h]
  struct _Mtx_internal_imp_t *v21; // [rsp+48h] [rbp-18h] BYREF
  char v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  _QWORD *v25; // [rsp+98h] [rbp+38h] BYREF

  v25 = a2;
  v8 = (__int64 **)(a1 + 96);
  *a2 = 0LL;
  a2[1] = 0LL;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v21 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v22 = 1;
  v10 = (__int64 *)(*v8)[1];
  v11 = *v8;
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( v10[4] < (unsigned __int64)a3 )
    {
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v11 = v10;
      v10 = (__int64 *)*v10;
    }
  }
  if ( *((_BYTE *)v11 + 25) || (unsigned __int64)a3 < v11[4] )
  {
    v11 = *v8;
LABEL_8:
    v12 = 1;
    goto LABEL_9;
  }
  if ( v11 == *v8 )
    goto LABEL_8;
  v12 = 0;
LABEL_9:
  if ( v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x368,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL,
      v20);
  v13 = v11[6];
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v9 = v21;
  }
  v14 = v11[6];
  *a2 = v11[5];
  v15 = (__int64 (__fastcall ***)())a2[1];
  a2[1] = v14;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Erase_unchecked(
    v8,
    v11);
  _Mtx_unlock(v9);
  if ( (unsigned int)dword_18044C298 > 4
    && (qword_18044C2A8 & 0x8000) != 0
    && (qword_18044C2B0 & 0x8000) == qword_18044C2B0 )
  {
    v24 = a5;
    LODWORD(v25) = a4;
    v21 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v16,
      (int)&unk_1803E97E5,
      v17,
      v18,
      (__int64)&v21,
      (__int64)&v25,
      (__int64)&v24);
  }
  return a2;
}
