/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801904EC
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800FB688 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800041C4 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180075478 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800F9B0C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800F9BCC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x1800F9FB0 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180165B14 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r13
  char v5; // bl
  char v6; // r15
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v16; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v17[7]; // [rsp+31h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-71h]
  char v19; // [rsp+40h] [rbp-69h]
  _BYTE v20[8]; // [rsp+48h] [rbp-61h] BYREF
  _WORD v21[8]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v22; // [rsp+60h] [rbp-49h]
  __int64 v23; // [rsp+68h] [rbp-41h]
  _BYTE v24[8]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v25[32]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v26[8]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp-9h] BYREF

  v4 = (_QWORD *)(a1 + 336);
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v26,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 336));
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v24,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 368));
  v5 = v24[0];
  v6 = v26[0];
  if ( v24[0] >= v26[0] )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4096LL) )
    {
      v17[0] = v6;
      v16 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v12,
        byte_18039A7CA,
        v13,
        v14,
        (__int64)&v16,
        (__int64)v17);
    }
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *(_BYTE *)(a1 + 384) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v18 = a1;
    v19 = 1;
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4096LL) )
    {
      v16 = v6;
      v17[0] = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v8,
        byte_18039A77B,
        v9,
        v10,
        (__int64)v17,
        (__int64)&v16);
    }
    v11 = *(_QWORD *)(a1 + 368);
    *(_WORD *)(v11 + 40) = 2;
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v11 + 48));
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 376),
      0LL);
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((wil::details ***)(a1 + 368), 0LL);
    v20[0] = v5;
    v20[1] = 0;
    v22 = 0LL;
    v23 = 7LL;
    v21[0] = 0;
    std::priority_queue<Microsoft::Diagnostics::UploadWorkDefinition>::emplace<Microsoft::Diagnostics::UploadWorkDefinition>(
      v4,
      (__int64)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    *(_BYTE *)(a1 + 384) = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  return v7;
}
