/*
 * XREFs of ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180329BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x1800831FC (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  int appended; // eax
  unsigned int v24; // ebx
  __int64 v25; // r8
  const char *v26; // r9
  __int16 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  LPCWSTR v42; // xmm1_8
  __m128i v43; // xmm2
  const WCHAR *v44; // rdx
  const WCHAR *v45; // rcx
  signed int LastError; // eax
  __int64 v47; // r8
  const char *v48; // r9
  unsigned int v49; // ebx
  __int16 *v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int16 *v55; // rax
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // r8
  const char *v60; // r9
  __int16 *v61; // rax
  __int16 *v62; // rax
  __int64 v63; // r8
  const char *v64; // r9
  __int16 v65; // r8
  int v66[4]; // [rsp+20h] [rbp-128h] BYREF
  __int64 v67; // [rsp+30h] [rbp-118h] BYREF
  __int128 v68; // [rsp+40h] [rbp-108h] BYREF
  __int64 v69[3]; // [rsp+50h] [rbp-F8h] BYREF
  char v70; // [rsp+68h] [rbp-E0h]
  LPCWSTR lpNewFileName[4]; // [rsp+70h] [rbp-D8h] BYREF
  LPCWSTR lpExistingFileName[2]; // [rsp+90h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-A8h]
  int v74; // [rsp+B0h] [rbp-98h]
  __int64 v75; // [rsp+B8h] [rbp-90h]
  _OWORD v76[2]; // [rsp+C0h] [rbp-88h] BYREF
  _QWORD Src[4]; // [rsp+E0h] [rbp-68h] BYREF
  LPWSTR v78[4]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v69[1] = a3;
  v69[2] = a1;
  v70 = 1;
  v67 = 0LL;
  v68 = *(_OWORD *)&off_180388B40;
  *(_OWORD *)v66 = *(_OWORD *)off_180388B50;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v66, (__int64)&v68, &v67);
  if ( v67 == *(_QWORD *)(a1 + 128) )
  {
    *(_OWORD *)v66 = *(_OWORD *)&off_180388B20;
    v68 = *(_OWORD *)off_180388B50;
    Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v68, (__int64)v66, v69);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (__int16 *)(a3 + 168),
            L"Found shutdown trace from from BootID: ",
            v13,
            v14);
    v16 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, v69[0]);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, L" Current BootID: ", v17, v18);
    v20 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, MEMORY[0x7FFE02C4]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v20, L"\r\n", v21, v22);
    std::wstring::wstring((__int64)Src, (void **)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName);
    std::wstring::append(Src, L".etl");
    std::wstring::wstring(lpNewFileName, a2);
    *(_OWORD *)v66 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v68);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpNewFileName, (__int64)v66);
    v24 = appended;
    if ( appended >= 0 )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)lpNewFileName, 1, 0LL);
      std::wstring::wstring((__int64)v78, (void **)&off_180388B30);
      std::wstring::wstring(lpExistingFileName, &LocaleName);
      v74 = 0x200000;
      v75 = 0LL;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v78, 1, 0LL);
      *(_OWORD *)v66 = *(_OWORD *)std::wstring::operator std::wstring_view(v78, &v68);
      v33 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (__int16 *)lpExistingFileName,
              (__m128i *)v66,
              v31,
              v32);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"\\", v34, v35);
      *(_OWORD *)v66 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotWprShutdownName;
      v39 = Microsoft::Diagnostics::WideStringStream::AppendString(v36, (__m128i *)v66, v37, v38);
      Microsoft::Diagnostics::WideStringStream::operator<<(v39, L".etl", v40, v41);
      v42 = lpExistingFileName[0];
      v76[0] = *(_OWORD *)lpExistingFileName;
      v43 = si128;
      v76[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpExistingFileName[0]) = 0;
      v44 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v44 = lpNewFileName[0];
      v45 = (const WCHAR *)v76;
      if ( _mm_srli_si128(v43, 8).m128i_u64[0] >= 8 )
        v45 = v42;
      if ( CopyFileW(v45, v44, 1) )
      {
        *(_OWORD *)v66 = *(_OWORD *)std::wstring::operator std::wstring_view(lpNewFileName, &v68);
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (__int64)v66, v65);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v76);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v78);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        return 0LL;
      }
      else
      {
        LastError = GetLastError();
        v49 = LastError;
        if ( LastError > 0 )
          v49 = (unsigned __int16)LastError | 0x80070000;
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Failed to copy file: ", v47, v48);
        *(_OWORD *)v66 = *(_OWORD *)std::wstring::operator std::wstring_view(v76, &v68);
        v52 = Microsoft::Diagnostics::WideStringStream::AppendString(v50, (__m128i *)v66, (__int64)v50, v51);
        v55 = Microsoft::Diagnostics::WideStringStream::operator<<(v52, L" With error: ", v53, v54);
        v56 = Microsoft::Diagnostics::WideStringStream::operator<<(v55, v49);
        Microsoft::Diagnostics::WideStringStream::operator<<(v56, L"\r\n", v57, v58);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v76);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpExistingFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v78);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpNewFileName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v61 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a3 + 168),
                L"Could not get file for shutdown trace with hash:",
                v59,
                v60);
        v62 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v61, *(_QWORD *)(a1 + 128));
        Microsoft::Diagnostics::WideStringStream::operator<<(v62, L"\r\n", v63, v64);
        return v49;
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
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Could not get file for shutdown trace with hash:",
              v25,
              v26);
      v28 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v27, *(_QWORD *)(a1 + 128));
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"\r\n", v29, v30);
      return v24;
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
    v9 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, *(_QWORD *)(a1 + 128));
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n", v10, v11);
    return 2277838861LL;
  }
}
