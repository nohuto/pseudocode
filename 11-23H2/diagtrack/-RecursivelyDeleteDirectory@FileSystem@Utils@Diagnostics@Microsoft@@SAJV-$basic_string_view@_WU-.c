/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0
 * Callers:
 *     wil::details::lambda_call__lambda_ef3b3a6a0d21fca4a82e51ebc35073f5___::_lambda_call__lambda_ef3b3a6a0d21fca4a82e51ebc35073f5___ @ 0x180158688 (wil--details--lambda_call__lambda_ef3b3a6a0d21fca4a82e51ebc35073f5___--_lambda_call__lambda_ef3b.c)
 *     UtcSysprepGeneralize @ 0x18017B9B0 (UtcSysprepGeneralize.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9930 (-ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___::_lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___ @ 0x1801ED194 (wil--details--lambda_call__lambda_e9aa1476beb74d6080398562f5e2148b___--_lambda_call__lambda_e9aa.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F147C (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x1802051B0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180209EA0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     wil::details::lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___::_lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___ @ 0x180211D30 (wil--details--lambda_call__lambda_b0df95d32ed3117e315b9686ee3c245d___--_lambda_call__lambda_b0df.c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180212050 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9cd55a26ada525b625b15e90e814eb20_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180233240 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9cd55a26ada525b625b15e90e814eb20_@@_NAEBVAutoFindFile@@.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235F78 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__lambda_60ac907e583631a9c0e489d789b3d4a6___::_lambda_call__lambda_60ac907e583631a9c0e489d789b3d4a6___ @ 0x18023EA5C (wil--details--lambda_call__lambda_60ac907e583631a9c0e489d789b3d4a6___--_lambda_call__lambda_60ac.c)
 *     wil::details::lambda_call__lambda_64b2614148cc786c879dad11097b76e4___::_lambda_call__lambda_64b2614148cc786c879dad11097b76e4___ @ 0x18023EABC (wil--details--lambda_call__lambda_64b2614148cc786c879dad11097b76e4___--_lambda_call__lambda_64b2.c)
 *     _lambda_3586f2e4ad6f1009791b9f6212d489ec_::operator() @ 0x18023ED10 (_lambda_3586f2e4ad6f1009791b9f6212d489ec_--operator().c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180241CA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@1@Z @ 0x180244CEC (-SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     wil::details::lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___::_lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___ @ 0x1802669BC (wil--details--lambda_call__lambda_bc095ac5d7e0d0aed39b6e44cb2a2bbf___--_lambda_call__lambda_bc09.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x180267864 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026C32C (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     std::_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFile_const_&_::_Do_call @ 0x18026D0A0 (std--_Func_impl_no_alloc__lambda_35e4d34596be095846ae368cbb9f2089__bool_AutoFindFil_ea_18026D0A0.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1802BD534 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$28 @ 0x1803566DE (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--catch$28.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800526D8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x1801798A0 (-RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(__m128i *a1)
{
  const WCHAR *v1; // rax
  HANDLE FileW; // rax
  const char *v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  LPWSTR *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  DWORD LastError; // [rsp+40h] [rbp-68h] BYREF
  __int64 v12; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v13[4]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  std::wstring::wstring(v13, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v13, 1, 0LL);
  v12 = -1LL;
  v1 = (const WCHAR *)std::wstring::wstring(v14, (__int64)v13);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  FileW = CreateFileW(v1, 0x10000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&v12,
    FileW);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  if ( ((v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v8 = v13;
    if ( v13[3] >= (LPWSTR)8 )
      v8 = (LPWSTR *)v13[0];
    v9 = wil::RemoveDirectoryRecursiveNoThrow(v8, 2LL);
    v10 = v9;
    if ( v9 >= 0 )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v9);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
      return v10;
    }
  }
  else
  {
    if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 4LL) )
    {
      LastError = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)&dword_18044C298,
        (int)&unk_1803DFE86,
        v4,
        v5,
        (__int64)&LastError);
    }
    v6 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x67,
           (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
           v3);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    return v6;
  }
}
