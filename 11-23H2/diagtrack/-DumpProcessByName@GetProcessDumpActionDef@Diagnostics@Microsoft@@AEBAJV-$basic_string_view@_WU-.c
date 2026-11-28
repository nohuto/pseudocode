/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326BB8
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180327260 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18002F18C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x180230EB4 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180326720 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180327B90 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_180327B90.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18032833C (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        __int64 a1,
        __m128i *a2,
        _OWORD *a3,
        __int64 a4,
        Microsoft::Diagnostics::ScenarioInst *a5)
{
  int RunningPidsWithExeName; // eax
  unsigned int v8; // ebx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  DWORD *i; // r13
  _BYTE *v15; // r14
  _BYTE *v16; // rsi
  DWORD v17; // r12d
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  __int64 v21; // r8
  const char *v22; // r9
  unsigned int v23; // ebx
  __int16 *v24; // rdi
  __int16 *v25; // rcx
  __int16 *v26; // rax
  __m128i *v27; // rbx
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int16 *v33; // rax
  __int16 *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int16 *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int16 *v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  __int16 *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int16 *v49; // rax
  __int16 *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  __int16 *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  __int16 *appended; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *v59; // rax
  __int16 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int16 *v63; // rax
  __int64 v64; // r8
  const char *v65; // r9
  __int16 *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  __int16 *v69; // rax
  __int16 *v70; // rax
  __int64 v71; // r8
  const char *v72; // r9
  void *v73; // rcx
  unsigned int v74; // ebx
  int v75[4]; // [rsp+20h] [rbp-F8h] BYREF
  __m128i v76; // [rsp+30h] [rbp-E8h] BYREF
  __m128i *v77; // [rsp+40h] [rbp-D8h]
  __int128 v78; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v79; // [rsp+58h] [rbp-C0h]
  _OWORD *v80; // [rsp+60h] [rbp-B8h]
  __int64 v81; // [rsp+68h] [rbp-B0h]
  __int64 v82; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v84[4]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v85[32]; // [rsp+B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v80 = a3;
  v77 = a2;
  v81 = a1;
  v78 = 0LL;
  v79 = 0LL;
  v76 = *a2;
  RunningPidsWithExeName = Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(
                             (__int128 *)v76.m128i_i8,
                             (__int64)&v78);
  v8 = RunningPidsWithExeName;
  if ( RunningPidsWithExeName >= 0 )
  {
    v76 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 168), &v82);
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v85, &v76);
    v10 = std::wstring::wstring(v84, (__int64)v85);
    Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v78, v10);
    v76.m128i_i32[0] = 0;
    for ( i = (DWORD *)v78; ; ++i )
    {
      v15 = (_BYTE *)(a4 + 17);
      v16 = (_BYTE *)(a4 + 16);
      if ( i == *((DWORD **)&v78 + 1) )
        break;
      v17 = *i;
      if ( *v15 < *v16 )
      {
        v84[0] = 0LL;
        v84[2] = 0LL;
        v84[3] = 7LL;
        *(_OWORD *)v75 = *v80;
        v18 = ((__int64 (__fastcall *)(__int64, int *, _QWORD, _QWORD *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                v11,
                v75,
                v17,
                v84);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B6,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
          std::vector<unsigned int>::_Tidy((__int64)&v78);
          return v19;
        }
        *(_OWORD *)v75 = *(_OWORD *)std::wstring::operator std::wstring_view(v84, &v83);
        v20 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(v81, v17, (__m128i *)v75, a4);
        v23 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B9,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
          std::vector<unsigned int>::_Tidy((__int64)&v78);
          return v23;
        }
        v24 = (__int16 *)(a4 + 168);
        v25 = (__int16 *)(a4 + 168);
        if ( v20 )
        {
          if ( v20 == 1 )
          {
            v53 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Unable to dump ", v21, v22);
            *(__m128i *)v75 = *v77;
            appended = Microsoft::Diagnostics::WideStringStream::AppendString(v53, (__m128i *)v75, v54, v55);
            v59 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" (pid = ", v57, v58);
            v60 = Microsoft::Diagnostics::WideStringStream::operator<<(v59, v17);
            Microsoft::Diagnostics::WideStringStream::operator<<(v60, L"). Non-fatal.\r\n", v61, v62);
          }
          else
          {
            v63 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Skipping dump of ", v21, v22);
            *(__m128i *)v75 = *v77;
            v66 = Microsoft::Diagnostics::WideStringStream::AppendString(v63, (__m128i *)v75, v64, v65);
            v69 = Microsoft::Diagnostics::WideStringStream::operator<<(v66, L" (pid = ", v67, v68);
            v70 = Microsoft::Diagnostics::WideStringStream::operator<<(v69, v17);
            Microsoft::Diagnostics::WideStringStream::operator<<(v70, L") due to cap.\r\n", v71, v72);
          }
        }
        else
        {
          ++v76.m128i_i32[0];
          ++*v15;
          v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"Successfully dumped ", v21, v22);
          v27 = v77;
          *(__m128i *)v75 = *v77;
          v30 = Microsoft::Diagnostics::WideStringStream::AppendString(v26, (__m128i *)v75, v28, v29);
          v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v30, L" (pid = ", v31, v32);
          v34 = Microsoft::Diagnostics::WideStringStream::operator<<(v33, v17);
          Microsoft::Diagnostics::WideStringStream::operator<<(v34, L").\r\n", v35, v36);
          if ( *v15 >= *v16 )
          {
            v39 = Microsoft::Diagnostics::WideStringStream::operator<<(
                    (__int16 *)(a4 + 168),
                    L"Hit process dump cap (",
                    v37,
                    v38);
            v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v39, (unsigned __int8)*v16);
            v43 = Microsoft::Diagnostics::WideStringStream::operator<<(v40, L") while dumping ", v41, v42);
            *(__m128i *)v75 = *v27;
            v46 = Microsoft::Diagnostics::WideStringStream::AppendString(v43, (__m128i *)v75, v44, v45);
            v49 = Microsoft::Diagnostics::WideStringStream::operator<<(v46, L" (pid = ", v47, v48);
            v50 = Microsoft::Diagnostics::WideStringStream::operator<<(v49, v17);
            Microsoft::Diagnostics::WideStringStream::operator<<(
              v50,
              L"). No further dumps will be captured as part of this escalation.\r\n",
              v51,
              v52);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
            goto LABEL_22;
          }
        }
        v73 = **(void ***)(a4 + 216);
        if ( v73 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v73, 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DD,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
            (const char *)0x87C5105ALL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
          std::vector<unsigned int>::_Tidy((__int64)&v78);
          return 2277838938LL;
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
      }
    }
    v24 = (__int16 *)(a4 + 168);
LABEL_22:
    if ( *v15 >= *v16 || v76.m128i_i32[0] )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        v24,
        L"DumpProcessByName finished with no error.\r\n",
        v12,
        v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
      std::vector<unsigned int>::_Tidy((__int64)&v78);
      return 0LL;
    }
    else
    {
      v74 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1E8,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x490);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v85);
      std::vector<unsigned int>::_Tidy((__int64)&v78);
      return v74;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)RunningPidsWithExeName);
    std::vector<unsigned int>::_Tidy((__int64)&v78);
    return v8;
  }
}
