/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EEE20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180022E9C (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute(__int64 a1, __m128i *a2, __int64 a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // rax
  __int16 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int16 *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rax
  int appended; // eax
  unsigned int v25; // ebx
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // r8
  const char *v33; // r9
  LPWSTR *v34; // rax
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  LPCWSTR v44; // xmm0_8
  __m128i v45; // xmm1
  const WCHAR *v46; // rdx
  const WCHAR *v47; // rcx
  signed int LastError; // eax
  __int64 v49; // r8
  const char *v50; // r9
  unsigned int v51; // ebx
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int128 *v55; // rcx
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int16 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int64 v63; // r8
  const char *v64; // r9
  __int16 *v65; // rax
  __int16 *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  LPCWSTR *v69; // rax
  int v70[4]; // [rsp+20h] [rbp-118h] BYREF
  __m128i v71; // [rsp+30h] [rbp-108h] BYREF
  __int64 v72; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v73[3]; // [rsp+48h] [rbp-F0h] BYREF
  char v74; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpNewFileName[3]; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 v76; // [rsp+80h] [rbp-B8h]
  __int128 v77; // [rsp+88h] [rbp-B0h] BYREF
  __m128i v78; // [rsp+98h] [rbp-A0h]
  _QWORD Src[4]; // [rsp+A8h] [rbp-90h] BYREF
  LPWSTR v80[4]; // [rsp+C8h] [rbp-70h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+E8h] [rbp-50h] BYREF
  __m128i v82; // [rsp+F8h] [rbp-40h]
  int v83; // [rsp+108h] [rbp-30h]
  __int64 v84; // [rsp+110h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v73[1] = a3;
  v73[2] = a1;
  v74 = 1;
  v72 = 0LL;
  *(_OWORD *)v70 = *(_OWORD *)off_18034A240;
  v71 = *(__m128i *)&off_18034A230;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v71, (__m128i *)v70, &v72);
  if ( v72 == *(_QWORD *)(a1 + 128) )
  {
    v71 = *(__m128i *)&off_18034A220;
    *(_OWORD *)v70 = *(_OWORD *)&off_18034A230;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v70, &v71, v73);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Found shutdown trace from from BootID: ",
            v13,
            v14);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v15, v73[0]);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L" Current BootID: ", v17, v18);
    v20 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v19, MEMORY[0x7FFE02C4]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n", v21, v22);
    std::wstring::wstring(Src, (__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl");
    std::wstring::wstring(lpNewFileName, a2);
    v23 = Src;
    if ( Src[3] >= 8uLL )
      v23 = (_QWORD *)Src[0];
    *(_QWORD *)v70 = v23;
    *(_QWORD *)&v70[2] = Src[2];
    v71 = *(__m128i *)v70;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, (__int64)&v71);
    v25 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpNewFileName, 1, 0LL);
      std::wstring::wstring(v80, (__m128i *)&off_18034A260);
      std::wstring::wstring(lpExistingFileName, &LocaleName);
      v83 = 0x200000;
      v84 = 0LL;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v80, 1, 0LL);
      v34 = v80;
      if ( v80[3] >= (LPWSTR)8 )
        v34 = (LPWSTR *)v80[0];
      *(_QWORD *)v70 = v34;
      *(LPWSTR *)&v70[2] = v80[2];
      v71 = *(__m128i *)v70;
      v35 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)lpExistingFileName, &v71, v32, v33);
      v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, L"\\", v36, v37);
      v71 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v41 = Microsoft::Diagnostics::WideStringStream::AppendString(v38, &v71, v39, v40);
      Microsoft::Diagnostics::WideStringStream::operator<<(v41, L".etl", v42, v43);
      v44 = lpExistingFileName[0];
      v77 = *(_OWORD *)lpExistingFileName;
      v45 = v82;
      v78 = v82;
      v82.m128i_i64[0] = 0LL;
      v82.m128i_i64[1] = 7LL;
      LOWORD(lpExistingFileName[0]) = 0;
      v46 = (const WCHAR *)lpNewFileName;
      if ( v76 >= 8 )
        v46 = lpNewFileName[0];
      v47 = (const WCHAR *)&v77;
      if ( _mm_srli_si128(v45, 8).m128i_u64[0] >= 8 )
        v47 = v44;
      if ( CopyFileW(v47, v46, 1) )
      {
        v69 = lpNewFileName;
        if ( v76 >= 8 )
          v69 = (LPCWSTR *)lpNewFileName[0];
        *(_QWORD *)v70 = v69;
        *(LPCWSTR *)&v70[2] = lpNewFileName[2];
        v71 = *(__m128i *)v70;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, &v71, 2);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v77);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v51 = LastError;
        if ( LastError > 0 )
          v51 = (unsigned __int16)LastError | 0x80070000;
        v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Failed to copy file: ",
                v49,
                v50);
        v55 = &v77;
        if ( v78.m128i_i64[1] >= 8uLL )
          v55 = (__int128 *)v77;
        *(_QWORD *)v70 = v55;
        *(_QWORD *)&v70[2] = v78.m128i_i64[0];
        v71 = *(__m128i *)v70;
        v56 = Microsoft::Diagnostics::WideStringStream::AppendString(v52, &v71, v53, v54);
        v59 = Microsoft::Diagnostics::WideStringStream::operator<<(v56, L" With error: ", v57, v58);
        v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, v51);
        Microsoft::Diagnostics::WideStringStream::operator<<(v60, L"\r\n", v61, v62);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v77);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v65 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Could not get file for shutdown trace with hash:",
                v63,
                v64);
        v66 = Microsoft::Diagnostics::WideStringStream::operator<<(v65, *(_QWORD *)(a1 + 128));
        Microsoft::Diagnostics::WideStringStream::operator<<(v66, L"\r\n", v67, v68);
        return v51;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Could not get file for shutdown trace with hash:",
              v26,
              v27);
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(_QWORD *)(a1 + 128));
      Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"\r\n", v30, v31);
      return v25;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
      (const char *)0x87C5100DLL);
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(a3 + 168),
           L"Could not get file for shutdown trace with hash:",
           v6,
           v7);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_QWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n", v10, v11);
    return 2277838861LL;
  }
}
