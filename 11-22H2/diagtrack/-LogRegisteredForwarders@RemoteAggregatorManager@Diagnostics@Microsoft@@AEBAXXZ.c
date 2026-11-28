/*
 * XREFs of ?LogRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180164600
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180016CD8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801EB0F0 (-DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800060B8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplat.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B4330 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B4330.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6624 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  std::_Mutex_base *v3; // rcx
  _QWORD *v4; // rbx
  const WCHAR *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  const char *v11; // r9
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v15; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  const WCHAR *v18; // [rsp+98h] [rbp+20h] BYREF

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848);
  v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848);
  try
  {
    std::_Mutex_base::lock(v3);
    v4 = (_QWORD *)*((_QWORD *)this + 241);
    v10 = (_QWORD *)*v4;
    v16 = (_QWORD *)*v4;
    while ( v10 != v4 )
    {
      v5 = (const WCHAR *)(v10 + 4);
      v6 = *std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
              &v12,
              v10 + 8);
      if ( v13 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13);
      if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
      {
        v15 = *(_BYTE *)(v6 + 80);
        v17 = *(_QWORD *)(v6 + 64);
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(const WCHAR **)v5;
        v18 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v7,
          (int)&unk_1803EA03A,
          v8,
          v9,
          &v18,
          (__int64)&v17,
          (__int64)&v15);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v16);
      v10 = v16;
    }
    _Mtx_unlock(v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x457,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v11);
  }
}
