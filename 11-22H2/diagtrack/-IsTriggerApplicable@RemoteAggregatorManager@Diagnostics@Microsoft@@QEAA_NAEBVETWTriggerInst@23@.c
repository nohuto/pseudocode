/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CAB74
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU_tlgWrapperBinary@@@Z @ 0x180006188 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@-$_tlgWrite.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CAD24 (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  bool IsTriggerApplicable; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rdx
  __int64 v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int16 v15; // [rsp+48h] [rbp-38h]
  char *v16; // [rsp+50h] [rbp-30h]
  char v17; // [rsp+58h] [rbp-28h]
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+48h] BYREF

  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848);
  v16 = (char *)this + 1848;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848));
  v17 = 1;
  IsTriggerApplicable = Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
                          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1944),
                          a2);
  if ( IsTriggerApplicable )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 16777344LL) )
    {
      v6 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v18)[1];
      v14 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v19);
      v15 = 2 * v6;
      v20 = *((unsigned __int8 *)a2 + 1016);
      v21 = *((_QWORD *)a2 + 126);
      v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v11 = &unk_1803EA178;
LABEL_8:
      v22 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        v8,
        (int)v11,
        v9,
        v10,
        &v22,
        (__int64)&v21,
        (__int64)&v20,
        &v14);
    }
  }
  else if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 0x1000000LL) )
  {
    v12 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v19)[1];
    v14 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v18);
    v15 = 2 * v12;
    v20 = *((unsigned __int8 *)a2 + 1016);
    v21 = *((_QWORD *)a2 + 126);
    v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    v11 = &unk_1803EA108;
    goto LABEL_8;
  }
  _Mtx_unlock(v4);
  return IsTriggerApplicable;
}
