/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18003C970 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180062550 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x1801F83F0 (-ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041A90 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180048514 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18004DAC0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180059AF4 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008FC10 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180096494 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800A2E00 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C11FC (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C29E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x1800C46C0 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800C4784 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800C501C (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800C52A8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C6210 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C7980 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1800D26B4 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D5038 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1800D5FF0 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9354 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x1800DB134 (-LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800E2910 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180115D78 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011FE40 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128208 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012C070 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180156168 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     ??$?0AEAVETWTriggerInst@Diagnostics@Microsoft@@@?$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18015C1B8 (--$-0AEAVETWTriggerInst@Diagnostics@Microsoft@@@-$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801EE744 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028B438 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int IsEqualGUID; // eax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rax
  struct _EVENT_RECORD *v11; // r14
  struct _EVENT_RECORD *v12; // rdx
  int IsTraceLoggingEvent; // eax
  int EventInformation; // eax
  unsigned int v15; // r14d
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::ReentrancyMonitor *v17; // r14
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // r14
  __int64 v19; // rdx
  struct _EVENT_RECORD *v20; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  int v22; // r8d
  int v23; // r9d
  struct _EVENT_RECORD *v24; // r14
  __int64 v25; // rax
  __int64 v26; // r15
  Microsoft::Diagnostics::Tenant **v27; // rax
  __int64 (__fastcall ***v28)(); // r14
  struct _EVENT_RECORD *v29; // rsi
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // r14
  __int64 v31; // rax
  _QWORD *CachedGroupInfo; // rax
  unsigned int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // r8
  __int64 v36; // [rsp+40h] [rbp-1D8h] BYREF
  struct _EVENT_RECORD *v37; // [rsp+48h] [rbp-1D0h] BYREF
  std::_Ref_count_base *v38; // [rsp+50h] [rbp-1C8h]
  int v39; // [rsp+58h] [rbp-1C0h] BYREF
  Microsoft::Diagnostics::Tenant *v40[2]; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v41; // [rsp+70h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v42[2]; // [rsp+80h] [rbp-198h] BYREF
  __int128 v43; // [rsp+90h] [rbp-188h] BYREF
  _QWORD v44[2]; // [rsp+A0h] [rbp-178h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+B0h] [rbp-168h] BYREF
  struct Microsoft::Diagnostics::EtwCallBackContext *v46; // [rsp+C0h] [rbp-158h]
  Microsoft::Diagnostics::ETWConsumer *v47; // [rsp+C8h] [rbp-150h]
  _OWORD v48[3]; // [rsp+D0h] [rbp-148h] BYREF
  __int64 v49; // [rsp+100h] [rbp-118h]
  __int64 v50; // [rsp+108h] [rbp-110h]
  __int64 v51; // [rsp+110h] [rbp-108h]
  _BYTE v52[16]; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v53[32]; // [rsp+130h] [rbp-E8h] BYREF
  __int128 v54; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v55[32]; // [rsp+160h] [rbp-B8h] BYREF
  _BYTE v56[32]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v57[64]; // [rsp+1A0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v47 = this;
  v46 = a2;
  LOBYTE(v36) = 0;
  if ( *(_BYTE *)(*((_QWORD *)this + 246) + 328LL)
    && (unsigned int)dword_18044F1F0 > 5
    && (unsigned __int8)tlgKeywordOn(&dword_18044F1F0, 0x800000000000LL) )
  {
    v40[0] = (Microsoft::Diagnostics::Tenant *)0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v4,
      (unsigned int)&unk_1803F683A,
      v5,
      v6,
      (__int64)v40);
  }
  IsEqualGUID = InlineIsEqualGUID(
                  (const struct _GUID *)(*((_QWORD *)a2 + 3) + 24LL),
                  &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid);
  try
  {
    if ( IsEqualGUID )
    {
      if ( (unsigned int)dword_18044F228 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 1LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_18044F228,
          &unk_1803F6879);
      if ( !*(_WORD *)a2 )
      {
        v42[0] = (std::_Ref_count_base *)&LocaleName;
        v42[1] = 0LL;
        v40[0] = (Microsoft::Diagnostics::Tenant *)&LocaleName;
        v40[1] = 0LL;
        v43 = (unsigned __int64)&LocaleName;
        v9 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
               &v54,
               &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
               v40,
               &v43);
        std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef>(v42, v9);
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&v54);
        v10 = v42[0];
        *((_BYTE *)v42[0] + 697) |= 0x10u;
        *((_BYTE *)v10 + 696) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
          (_DWORD)this,
          (unsigned int)v42,
          0,
          0,
          0,
          0,
          0LL);
        v8 = v42[1];
        if ( v42[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v42[1]);
      }
    }
    else if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
    {
      std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v37);
      if ( *((_QWORD *)this + 111) )
      {
        v11 = v37;
        *((_QWORD *)v11 + 34) = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                                  (Microsoft::Diagnostics::TimeStampManager *)&qword_180459330,
                                  *(_QWORD *)(*((_QWORD *)a2 + 3) + 16LL));
      }
      v12 = v37;
      *((_BYTE *)v37 + 696) = *((_BYTE *)v37 + 696) & 0xDF | (*(_WORD *)a2 != 1 ? 0 : 0x20);
      *((_DWORD *)v37 + 70) = *((_DWORD *)a2 + 8);
      IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(*((TraceLogging **)a2 + 3), v12);
      *((_BYTE *)v37 + 1017) = IsTraceLoggingEvent != 0;
      Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 80, *((const struct _EVENT_RECORD **)a2 + 3));
      memset(v48, 0, sizeof(v48));
      v49 = 0LL;
      v50 = 0LL;
      v51 = 0LL;
      v44[0] = 0LL;
      LODWORD(v41) = 0;
      EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                           (PSRWLOCK)this + 80,
                           *((struct _EVENT_RECORD **)a2 + 3),
                           (__int64)&v41);
      v15 = EventInformation;
      if ( EventInformation >= 0 )
      {
        Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
          v37,
          *((const struct _EVENT_RECORD **)a2 + 3),
          (const struct Performance::TdhTools::CEventInformation *)v48,
          *((_BYTE *)this + 72));
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v37) )
        {
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v44);
          Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v48);
          v8 = v38;
          if ( v38 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v38);
        }
        else
        {
          CurrentProcess = GetCurrentProcess();
          if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 12LL) == GetProcessId(CurrentProcess)
            && (v17 = (Microsoft::Diagnostics::ReentrancyMonitor *)*((_QWORD *)this + 246),
                v43 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v37, v45),
                (unsigned __int8)Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(v17)) )
          {
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v44);
            Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v48);
            v8 = v38;
            if ( v38 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v38);
          }
          else
          {
            EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v43 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v37, v45);
            if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(
                                    EventMonitorManager,
                                    &v43) )
            {
              v43 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v37, v45);
              if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::GetSerialNumbers(
                                      EventMonitorManager,
                                      &v43,
                                      &v39,
                                      v40) )
              {
                v20 = v37;
                *((_BYTE *)v37 + 697) |= 2u;
                *((_DWORD *)v20 + 172) = v39;
                *((_DWORD *)v20 + 173) = v40[0];
              }
              v43 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v37, v45);
              Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, &v43, 0LL, 1LL);
            }
            LOBYTE(v19) = 0;
            Microsoft::Diagnostics::BlackBox::LogTriggerEvent(&xmmword_180458A50, v19, v37);
            v40[0] = 0LL;
            TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v43 = *(_OWORD *)&off_1803834D0;
            if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v43, v40) >= 0
              && Microsoft::Diagnostics::Tenant::IsEnabled(v40[0]) )
            {
              (*(void (__fastcall **)(struct _EVENT_RECORD *, __int128 *))(*(_QWORD *)v37 + 144LL))(v37, &v43);
              (*(void (__fastcall **)(struct _EVENT_RECORD *, _BYTE *))(*(_QWORD *)v37 + 152LL))(v37, v53);
              *(_OWORD *)v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v53, v52);
              *(_OWORD *)v45 = v43;
              if ( (unsigned __int8)Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(v40[0], v45, v42) )
              {
                if ( (unsigned int)dword_18044F228 > 5 )
                {
                  v40[0] = (Microsoft::Diagnostics::Tenant *)L"DevHealthMon";
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                    (unsigned int)&dword_18044F228,
                    (unsigned int)&unk_1803F67E7,
                    v22,
                    v23,
                    (__int64)v40);
                }
                v24 = v37;
                v40[0] = (Microsoft::Diagnostics::Tenant *)operator new(0x450uLL);
                v25 = std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>(
                        v40[0],
                        v24);
                v26 = v25 + 16;
                v42[0] = (std::_Ref_count_base *)(v25 + 16);
                v42[1] = (std::_Ref_count_base *)v25;
                v54 = s_DevHealthMonGroupId;
                std::wstring::wstring(v55, &Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName);
                std::wstring::wstring(v56, &Microsoft::Diagnostics::DevHealthMonTenant::k_shortName);
                Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v57);
                v27 = (Microsoft::Diagnostics::Tenant **)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
                                                           v45,
                                                           &v54);
                v40[0] = *v27;
                v40[1] = v27[1];
                v28 = (__int64 (__fastcall ***)())v40[1];
                *v27 = 0LL;
                v27[1] = 0LL;
                std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(v26 + 576), v40);
                if ( v28 )
                  std::_Ref_count_base::_Decref(v28);
                if ( v45[1] )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v45[1]);
                Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v54);
                LOWORD(v39) = 257;
                *(_WORD *)((char *)v42[0] + 289) = 257;
                Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)&v36, 1);
                if ( v42[1] )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v42[1]);
              }
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
            }
            v29 = v37;
            SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v31 = (*(__int64 (__fastcall **)(struct _EVENT_RECORD *))(*(_QWORD *)v37 + 128LL))(v37);
            CachedGroupInfo = (_QWORD *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                          SettingsManager,
                                          v45,
                                          v31);
            std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)v29 + 72, CachedGroupInfo);
            if ( v45[1] )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v45[1]);
            Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)&v36, 0);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v44);
            Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v48);
            v8 = v38;
            if ( v38 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v38);
          }
        }
      }
      else
      {
        if ( (_DWORD)v41 != 1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x2DE,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)EventInformation);
          Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
            this,
            *((_QWORD *)a2 + 3),
            (unsigned int)v41,
            v15);
        }
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v44);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v48);
        v8 = v38;
        if ( v38 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v38);
      }
    }
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v8);
    v34 = v33;
    v35 = 13LL;
    if ( (_BYTE)v36 )
    {
      v35 = (unsigned int)(v33 != -2147024882) + 10;
    }
    else if ( v33 == -2147024882 )
    {
      v35 = 12LL;
    }
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v47, *((_QWORD *)v46 + 3), v35, v33);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x34F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v34);
  }
}
