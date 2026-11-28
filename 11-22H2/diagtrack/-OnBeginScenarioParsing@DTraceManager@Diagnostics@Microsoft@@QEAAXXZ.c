/*
 * XREFs of ?OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7808
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800B6340 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     std::_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_::_Do_call @ 0x1801E2640 (std--_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_--_Do_call.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235EB8 (-Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::OnBeginScenarioParsing(
        Microsoft::Diagnostics::DTraceManager *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  bool v3; // zf
  __int64 v4; // rcx
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v1 = (Microsoft::Diagnostics::DTraceManager *)((char *)this + 8);
  v5 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::DTraceManager *)((char *)this + 8));
  v3 = *((_BYTE *)this + 88) == 0;
  v6 = 1;
  if ( v3 )
  {
    _Mtx_unlock(v1);
  }
  else
  {
    if ( (unsigned int)dword_18044F228 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18044F228, 8LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v4,
          byte_1803F0D75);
    }
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear((Microsoft::Diagnostics::DTraceManager *)((char *)this + 216));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
  }
}
