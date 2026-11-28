/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027001C
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180312190 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180016C8C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x180115024 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FFA4 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18026F284 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1802712E0 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
        Microsoft::Diagnostics::SnapshotManager *this,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::ScenarioInst *a5)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  ULONGLONG v13; // rsi
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // edi
  int updated; // eax
  __int64 v21; // r8
  const char *v22; // r9
  unsigned int v23; // edi
  __int16 *v24; // rdi
  __int16 *v25; // rax
  __int16 *v26; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int16 *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int16 *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  int v45; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v46; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+40h] [rbp-B8h] BYREF
  int v48; // [rsp+50h] [rbp-A8h]
  __int128 v49; // [rsp+58h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-90h]
  _QWORD v51[4]; // [rsp+78h] [rbp-80h] BYREF
  int v52; // [rsp+98h] [rbp-60h] BYREF
  _OWORD v53[2]; // [rsp+A0h] [rbp-58h] BYREF
  ULONGLONG v54; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    v46 = *a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v51, &v46);
    v45 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v51, v9, v10, v11);
    if ( !v45 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      return 2277842949LL;
    }
    v13 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 + 1000 * a3;
    if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
    {
      v24 = (__int16 *)(a4 + 168);
      v41 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Skipping process snapshot for PID ",
              v14,
              v15);
      v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, v45);
      Microsoft::Diagnostics::WideStringStream::operator<<(v42, L" due to cap.\r\n", v43, v44);
    }
    else
    {
      v46.m128i_i64[0] = 1LL;
      v46.m128i_i64[1] = (__int64)&v45;
      v46 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v47, v46.m128i_i64);
      v18 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v16, v46.m128i_i64, 1, v17);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        return v19;
      }
      v48 = v45;
      std::wstring::wstring(&v49, (__int64)&unk_180456AE8);
      v52 = v48;
      v53[0] = v49;
      v53[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v49) = 0;
      v54 = v13;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
      v46.m128i_i64[0] = 1LL;
      v46.m128i_i64[1] = (__int64)&v52;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v23 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        return v23;
      }
      ++*(_BYTE *)(a4 + 19);
      v24 = (__int16 *)(a4 + 168);
      v25 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Successfully enabled snapshot for PID ",
              v21,
              v22);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, v45);
      Microsoft::Diagnostics::WideStringStream::operator<<(v26, L".\r\n", v27, v28);
      if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
      {
        v31 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Hit process snapshot cap (",
                v29,
                v30);
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(unsigned __int8 *)(a4 + 18));
        v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, L") while taking snaposhot by PID ", v33, v34);
        v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, v45);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v36,
          L". No further snapshots will be captured as part of this escalation.\r\n",
          v37,
          v38);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(
      v24,
      L"StartHeapSnapshotByPid finished with no error.\r\n",
      v39,
      v40);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v12);
  }
  return result;
}
