/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B0EC0
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180001D64 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0CE8 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __m128i v3; // rdi
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 *FullyQualifiedName; // rax
  int *v10; // rax
  __m128i v11; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v14; // [rsp+68h] [rbp-98h]
  _BYTE v15[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[1056]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[64]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v3.m128i_i64[0] = (__int64)a2 + 320;
  v3.m128i_i64[1] = *((_QWORD *)a2 + 42);
  if ( *((_QWORD *)a2 + 43) >= 8uLL )
    v3.m128i_i64[0] = *(_QWORD *)v3.m128i_i64[0];
  v12 = v3;
  if ( !v3.m128i_i64[1] )
    return 1;
  if ( *((_BYTE *)a2 + 273) )
  {
    if ( *((_BYTE *)a2 + 274) != 3 )
      return 1;
    v13 = 0LL;
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v11 = v3;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v11, &v13) < 0 )
      return 1;
    v11 = v3;
    if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v13, (__int64)&v11) )
      return 1;
  }
  else
  {
    _o_terminate(this, a2);
    __debugbreak();
  }
  if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
  {
    v6 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v16) + 8);
    v11.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v15);
    v11.m128i_i16[4] = 2 * v6;
    v13 = v3.m128i_i64[0];
    v14 = 2 * v3.m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v11.m128i_i64[0],
      (int)&unk_1803ABC00,
      v7,
      v8,
      &v13,
      v11.m128i_i64);
  }
  v11.m128i_i64[0] = (__int64)L"ETWConsumer_DroppingUnregisteredIKeyEvent_0";
  v11.m128i_i64[1] = 43LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v17,
    (__int64)&v11,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v11.m128i_i64[0] = (__int64)L"IKey";
  v11.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v17,
    (__int64)v18,
    &v11,
    (__int128 *)v12.m128i_i8);
  FullyQualifiedName = (__int128 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v15);
  v12.m128i_i64[0] = (__int64)L"EventName";
  v12.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v17,
    (__int64)v18,
    &v12,
    FullyQualifiedName);
  v12 = 0LL;
  v10 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v13,
                 &v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v17,
    *v10);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
  return 0;
}
