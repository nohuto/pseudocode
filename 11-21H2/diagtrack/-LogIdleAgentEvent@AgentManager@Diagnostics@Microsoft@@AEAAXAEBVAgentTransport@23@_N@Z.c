/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1801E3918
 * Callers:
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011600C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1801E729C (McTemplateU0zztx_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        char a3)
{
  char v5; // r14
  ULONGLONG v6; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  int v12; // edx
  __int64 v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int *v16; // rax
  int v17; // eax
  char v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19[8]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v20; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v22; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[1056]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v24[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  char v25[32]; // [rsp+4F0h] [rbp+3F0h] BYREF
  _DWORD *v26; // [rsp+510h] [rbp+410h]
  int v27; // [rsp+518h] [rbp+418h]
  int v28; // [rsp+51Ch] [rbp+41Ch]
  _QWORD *v29; // [rsp+520h] [rbp+420h]
  _DWORD v30[2]; // [rsp+528h] [rbp+428h] BYREF
  char *v31; // [rsp+530h] [rbp+430h]
  int v32; // [rsp+538h] [rbp+438h]
  int v33; // [rsp+53Ch] [rbp+43Ch]
  __m128i *v34; // [rsp+540h] [rbp+440h]
  int v35; // [rsp+548h] [rbp+448h]
  int v36; // [rsp+54Ch] [rbp+44Ch]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v19[0] = a3;
  v5 = 0;
  v20.m128i_i32[0] = 0;
  v6 = GetTickCount64() - *((_QWORD *)a2 + 42);
  v21[0] = v6;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
  {
    v20.m128i_i64[0] = v6;
    v18 = a3;
    v7 = (_QWORD *)((char *)a2 + 264);
    v8 = *((_QWORD *)a2 + 35);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v34 = &v20;
    v35 = 8;
    v36 = 0;
    v31 = &v18;
    v32 = 1;
    v33 = 0;
    v26 = v30;
    v27 = 2;
    v28 = 0;
    v29 = v7;
    v30[0] = (unsigned __int16)(2 * v8);
    v30[1] = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803A0C48,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    v9 = (_QWORD *)((char *)a2 + 264);
    v10 = *((_QWORD *)a2 + 35);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v20.m128i_i64[0] = (__int64)v9;
    v20.m128i_i64[1] = v10;
    v11 = std::wstring::wstring(&v22, &v20);
    LODWORD(v13) = (_DWORD)v11;
    v5 = 1;
    if ( (unsigned __int64)v11[3] >= 8 )
      v13 = *v11;
    McTemplateU0zztx_EventWriteTransfer(
      (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
      v12,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180404B6A],
      v13,
      a3,
      v6);
  }
  if ( (v5 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
  v20.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v20.m128i_i64[1] = 22LL;
  v22 = v20;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v23,
    (__int64)&v22,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v14 = (_QWORD *)((char *)a2 + 264);
  v15 = *((_QWORD *)a2 + 35);
  if ( *((_QWORD *)a2 + 36) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v22.m128i_i64[0] = (__int64)v14;
  v22.m128i_i64[1] = v15;
  v20.m128i_i64[0] = (__int64)L"AgentId";
  v20.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v23,
    (__int64)v24,
    &v20,
    (__int128 *)v22.m128i_i8);
  v22.m128i_i64[0] = (__int64)L"IsIdle";
  v22.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v23, v24, &v22, v19);
  v22.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v22.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v23,
    (__int64)v24,
    &v22,
    (char *)v21);
  v22 = 0LL;
  v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v20,
          (__int64)&v22);
  v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v23,
          *v16);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v17);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
}
