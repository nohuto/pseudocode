/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180053B8C
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005317C (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005383C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     wil::details::lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___::_lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___ @ 0x180182858 (wil--details--lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___--_lambda_call__lambda_eb00.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801836D4 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180002E8C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x180053F2C (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180054234 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180054CF0 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x1800B2BAC (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800D47AC (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800D484C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x1801154D4 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18011F3F8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18011F3F8.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180162830 (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801832C4 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801839DC (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v4; // rcx
  __int64 v5; // rdi
  __int64 i; // rbx
  char *v7; // rdx
  __int64 v8; // r8
  void *v9; // r12
  void *v10; // rdi
  PTP_WORK ThreadpoolWork; // rax
  __int64 v12; // r8
  const char *v13; // r9
  PTP_WORK v14; // rbx
  _TP_WORK *v15; // r13
  __int64 v16; // rcx
  _BYTE v17[8]; // [rsp+40h] [rbp-49h] BYREF
  PTP_WORK v18; // [rsp+48h] [rbp-41h] BYREF
  void *v19; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-29h] BYREF
  char v22; // [rsp+80h] [rbp-9h]
  char v23; // [rsp+81h] [rbp-8h]
  _QWORD v24[4]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this) && !*((_BYTE *)this + 385) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(v4) )
    {
      if ( *((_QWORD *)this + 42) == *((_QWORD *)this + 43) )
      {
        if ( !*((_QWORD *)this + 46) )
        {
          if ( (unsigned int)dword_18044F228 > 4
            && (qword_18044F238 & 0x1000) != 0
            && (qword_18044F240 & 0x1000) == qword_18044F240 )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_18044F228,
              byte_1803E3DB2);
          }
          v5 = *((_QWORD *)this + 62);
          for ( i = *((_QWORD *)this + 61); i != v5; i += 184LL )
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(*(Microsoft::Diagnostics::AsimovHttpClient **)(i + 8));
        }
        if ( (unsigned int)dword_18044F228 > 4
          && (qword_18044F238 & 0x1000) != 0
          && (qword_18044F240 & 0x1000) == qword_18044F240 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_18044F228,
            byte_1803E3D75);
        }
      }
      else if ( !*((_QWORD *)this + 46)
             || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
      {
        v7 = (char *)*((_QWORD *)this + 42);
        v22 = *v7;
        v23 = v7[1];
        std::wstring::wstring(v24, (__int64)(v7 + 8));
        LOBYTE(v8) = *((_BYTE *)this + 360);
        std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
          *((_QWORD *)this + 42),
          *((_QWORD *)this + 43),
          v8);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(*((_QWORD *)this + 43) - 32LL));
        *((_QWORD *)this + 43) -= 40LL;
        if ( !v22 && *((_BYTE *)this + 416) )
        {
          *((_BYTE *)this + 416) = 0;
          Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
        }
        v18 = (PTP_WORK)operator new(0x88uLL);
        v20[0] = v22;
        v20[1] = v23;
        std::wstring::wstring(v21, (__int64)v24);
        v9 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(v18, v20);
        v10 = v9;
        ThreadpoolWork = CreateThreadpoolWork(
                           Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                           v9,
                           0LL);
        v14 = ThreadpoolWork;
        if ( !ThreadpoolWork )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x117,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
            v13);
        v15 = ThreadpoolWork;
        if ( (unsigned int)dword_18044F228 > 4
          && (qword_18044F238 & 0x1000) != 0
          && (qword_18044F240 & 0x1000) == qword_18044F240 )
        {
          v19 = v9;
          v18 = ThreadpoolWork;
          v17[0] = v22;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            (__int64)retaddr,
            (int)&unk_1803E3D13,
            v12,
            (__int64)v13,
            (__int64)v17,
            (__int64)&v18,
            (__int64)&v19);
        }
        if ( (PTP_WORK *)((char *)this + 368) != &v18 )
        {
          v10 = 0LL;
          std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((char *)this + 368, v9);
        }
        if ( (PTP_WORK *)((char *)this + 376) != &v18 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
            (char *)this + 376,
            v14);
          v14 = 0LL;
        }
        SubmitThreadpoolWork(v15);
        if ( v14 )
          wil::details::DestroyThreadPoolWork<1>::Destroy(v14);
        if ( v10 )
          std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(v16, v10);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      }
    }
    else if ( (unsigned int)dword_18044F228 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 4096LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044F228,
        byte_1803E3DFA);
    }
  }
}
