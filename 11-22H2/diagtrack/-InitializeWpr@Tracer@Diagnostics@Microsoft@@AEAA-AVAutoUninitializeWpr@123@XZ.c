/*
 * XREFs of ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800763B0
 * Callers:
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180073EE8 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180074684 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800769AC (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014E2F0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180271BA8 (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180271CB8 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180272224 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x180272558 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180072B10 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075AD8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B2D9C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B3440 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801124A8 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ??0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z @ 0x180116A5C (--0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18011ABEC (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _lambda_8599fa607b24953eb4534aed088fd29c_::operator() @ 0x18027193C (_lambda_8599fa607b24953eb4534aed088fd29c_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void *__fastcall Microsoft::Diagnostics::Tracer::InitializeWpr(__int64 a1, void *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // r9d
  int v6; // eax
  _QWORD *v7; // r8
  int v8; // eax
  int v9; // eax
  char v10; // al
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const OLECHAR *v14; // rbx
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  _BYTE v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v18[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  char v23; // [rsp+90h] [rbp-70h]
  _QWORD Src[5]; // [rsp+98h] [rbp-68h] BYREF
  int v25[282]; // [rsp+C0h] [rbp-40h] BYREF
  int v26[14]; // [rsp+528h] [rbp+428h] BYREF
  _BYTE v27[1184]; // [rsp+560h] [rbp+460h] BYREF
  _BYTE v28[1432]; // [rsp+A00h] [rbp+900h] BYREF
  char v29; // [rsp+F98h] [rbp+E98h]
  wil::details::in1diag3 *retaddr; // [rsp+FD8h] [rbp+ED8h]

  v20[0] = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v22 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v23 = 1;
  if ( *(_DWORD *)(a1 + 92) )
  {
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
      (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)a2,
      (struct Microsoft::Diagnostics::Tracer *)a1);
    _Mtx_unlock(v4);
  }
  else
  {
    v20[0] = L"ErrorCode";
    v20[1] = (void *)9;
    *(_QWORD *)&v21 = L"Tracer_FailedToInitializeTracer_0";
    *((_QWORD *)&v21 + 1) = 33LL;
    v19 = *(_OWORD *)v20;
    *(_OWORD *)v20 = v21;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (unsigned int)v28,
      (unsigned int)v20,
      (unsigned int)&v19,
      v5,
      0,
      0);
    v29 = 1;
    *(_QWORD *)&v21 = a1;
    if ( (unsigned int)lambda_8599fa607b24953eb4534aed088fd29c_::operator()(&v21) == -984087039 )
    {
      if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 64LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_18044F228,
          byte_1803F4A6A);
      v20[0] = L"Tracer_DuplicateWprInstance";
      v20[1] = (void *)27;
      v19 = *(_OWORD *)v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v27,
        (unsigned int)&v19,
        0x1000000,
        0,
        0,
        0,
        0);
      v19 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v18, &v19);
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x84,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      v20[0] = L"MicrosoftWindowsPerformanceRecorderControlSingletonEvent_";
      v20[1] = (void *)57;
      std::wstring::wstring(Src, v20);
      std::wstring::append(Src, (_QWORD *)(a1 + 96));
      v17[0] = 0;
      v20[0] = 0LL;
      v7 = Src;
      if ( Src[3] >= 8uLL )
        LODWORD(v7) = Src[0];
      _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        (unsigned int)v20,
        1,
        (_DWORD)v7,
        0,
        (__int64)v17);
      *(_QWORD *)&v19 = L"Tracer_RetryWprInitialize";
      *((_QWORD *)&v19 + 1) = 25LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v25,
        (unsigned int)&v19,
        0x1000000,
        0,
        0,
        0,
        0);
      if ( v17[0] )
      {
        v10 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v20[0], 0x3A98u);
        *((_QWORD *)&v19 + 1) = 4LL;
        *(_QWORD *)&v19 = L"Path";
        if ( !v10 )
        {
          v18[0] = 2;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v25, (int)v26);
          v19 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v18, &v19);
          v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xC9,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v13);
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xCA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)0x5B4,
            v16);
        }
        v18[0] = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v25, (int)v26);
        v19 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v18, &v19);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v11);
        _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
          v20,
          0LL);
        if ( (int)lambda_8599fa607b24953eb4534aed088fd29c_::operator()(&v21) < 0 )
        {
          Sleep(0x1388u);
          v12 = lambda_8599fa607b24953eb4534aed088fd29c_::operator()(&v21);
          if ( v12 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)(unsigned int)v12,
              v16);
        }
      }
      else
      {
        if ( (unsigned int)dword_18044F228 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 64LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)&dword_18044F228,
            byte_1803F4A9F);
        v18[0] = 0;
        *(_QWORD *)&v19 = L"Path";
        *((_QWORD *)&v19 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v25, (int)v26);
        v19 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v18, &v19);
        v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA0,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v8);
        v9 = lambda_8599fa607b24953eb4534aed088fd29c_::operator()(&v21);
        if ( v9 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v9,
            v16);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    if ( !*(_QWORD *)(a1 + 184) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80070057LL,
        v16);
    if ( !*(_QWORD *)(a1 + 192) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80070057LL,
        v16);
    if ( *(_QWORD *)(a1 + 144) )
    {
      v14 = (const OLECHAR *)(a1 + 128);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)(a1 + 128), 1, 0LL);
      if ( *(_QWORD *)(a1 + 152) >= 8uLL )
        v14 = *(const OLECHAR **)v14;
      wil::make_bstr((BSTR *)v20, v14);
      (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 184) + 152LL))(*(_QWORD *)(a1 + 184), v20[0]);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(v20);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 64LL))(*(_QWORD *)(a1 + 184), a1 + 168);
    v29 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
      (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)a2,
      (struct Microsoft::Diagnostics::Tracer *)a1);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v28);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v22);
  }
  return a2;
}
