/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EBB7C
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EC210 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800FDA84 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1802257BC (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802EB6F0 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802ECC3C (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_strin_ea_1802ECC3C.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802ED408 (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5)
{
  int RunningPidsWithExeName; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // r13d
  DWORD *i; // r15
  DWORD v20; // r14d
  int v21; // eax
  unsigned int v22; // edi
  _QWORD *v23; // rax
  int v24; // eax
  __int64 v25; // r8
  const char *v26; // r9
  unsigned int v27; // edi
  __int16 *v28; // rcx
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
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
  __int16 *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int16 *v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  __int16 *v51; // rax
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  unsigned int v55; // ebx
  __int16 *v56; // rax
  __int64 v57; // r8
  const char *v58; // r9
  __int16 *appended; // rax
  __int64 v60; // r8
  const char *v61; // r9
  __int16 *v62; // rax
  __int16 *v63; // rax
  __int64 v64; // r8
  const char *v65; // r9
  __int16 *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  __int16 *v69; // rax
  __int64 v70; // r8
  const char *v71; // r9
  __int16 *v72; // rax
  __int16 *v73; // rax
  __int64 v74; // r8
  const char *v75; // r9
  void *v76; // rcx
  unsigned int v77[4]; // [rsp+20h] [rbp-C8h] BYREF
  int v78[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD *v79; // [rsp+40h] [rbp-A8h]
  __int128 v80; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+58h] [rbp-90h]
  __int64 v82; // [rsp+60h] [rbp-88h]
  _QWORD v83[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v84; // [rsp+78h] [rbp-70h]
  unsigned __int64 v85; // [rsp+80h] [rbp-68h]
  _BYTE v86[32]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v79 = a3;
  v82 = a1;
  v80 = 0LL;
  v81 = 0LL;
  *(_OWORD *)v78 = *a2;
  try
  {
    RunningPidsWithExeName = Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(
                               (__int128 *)v78,
                               (__int64)&v80);
    v9 = RunningPidsWithExeName;
    if ( RunningPidsWithExeName >= 0 )
    {
      v12 = (_QWORD *)(a1 + 168);
      v13 = *(_QWORD *)(a1 + 184);
      if ( *(_QWORD *)(a1 + 192) >= 8uLL )
        v12 = (_QWORD *)*v12;
      *(_QWORD *)v78 = v12;
      *(_QWORD *)&v78[2] = v13;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, (__int64)v86, (__m128i *)v78);
      v14 = std::wstring::wstring(v83, (__int64)v86);
      Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(&v80, v14);
      v18 = 0;
      for ( i = (DWORD *)v80; i != *((DWORD **)&v80 + 1); ++i )
      {
        v20 = *i;
        if ( *(_BYTE *)(a4 + 17) < *(_BYTE *)(a4 + 16) )
        {
          v84 = 0LL;
          v85 = 7LL;
          LOWORD(v83[0]) = 0;
          *(_OWORD *)v77 = *v79;
          v21 = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD, _QWORD *))Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath)(
                  v15,
                  v77,
                  v20,
                  v83);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B6,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v21);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
            std::vector<unsigned int>::_Tidy((__int64)&v80);
            return v22;
          }
          v23 = v83;
          if ( v85 >= 8 )
            v23 = (_QWORD *)v83[0];
          *(_QWORD *)v78 = v23;
          *(_QWORD *)&v78[2] = v84;
          *(_OWORD *)v77 = *(_OWORD *)v78;
          v24 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(v82, v20, v77, a4);
          v27 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B9,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)(unsigned int)v24);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
            std::vector<unsigned int>::_Tidy((__int64)&v80);
            return v27;
          }
          v28 = (__int16 *)(a4 + 168);
          if ( v24 )
          {
            if ( v24 == 1 )
            {
              v56 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"Unable to dump ", v25, v26);
              *(_OWORD *)v77 = *a2;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(v56, (__m128i *)v77, v57, v58);
              v62 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" (pid = ", v60, v61);
              v63 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v62, v20);
              Microsoft::Diagnostics::WideStringStream::operator<<(v63, L"). Non-fatal.\r\n", v64, v65);
            }
            else
            {
              v66 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"Skipping dump of ", v25, v26);
              *(_OWORD *)v77 = *a2;
              v69 = Microsoft::Diagnostics::WideStringStream::AppendString(v66, (__m128i *)v77, v67, v68);
              v72 = Microsoft::Diagnostics::WideStringStream::operator<<(v69, L" (pid = ", v70, v71);
              v73 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v72, v20);
              Microsoft::Diagnostics::WideStringStream::operator<<(v73, L") due to cap.\r\n", v74, v75);
            }
          }
          else
          {
            ++v18;
            ++*(_BYTE *)(a4 + 17);
            v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"Successfully dumped ", v25, v26);
            *(_OWORD *)v77 = *a2;
            v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v29, (__m128i *)v77, v30, v31);
            v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, L" (pid = ", v33, v34);
            v36 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v35, v20);
            Microsoft::Diagnostics::WideStringStream::operator<<(v36, L").\r\n", v37, v38);
            if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) )
            {
              v41 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      (__int16 *)(a4 + 168),
                      L"Hit process dump cap (",
                      v39,
                      v40);
              v42 = Microsoft::Diagnostics::WideStringStream::operator<<(v41, *(unsigned __int8 *)(a4 + 16));
              v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v42, L") while dumping ", v43, v44);
              *(_OWORD *)v77 = *a2;
              v48 = Microsoft::Diagnostics::WideStringStream::AppendString(v45, (__m128i *)v77, v46, v47);
              v51 = Microsoft::Diagnostics::WideStringStream::operator<<(v48, L" (pid = ", v49, v50);
              v52 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v51, v20);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                v52,
                L"). No further dumps will be captured as part of this escalation.\r\n",
                v53,
                v54);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
              break;
            }
          }
          v76 = **(void ***)(a4 + 216);
          if ( v76 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v76, 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DD,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
              (const char *)0x87C5105ALL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
            std::vector<unsigned int>::_Tidy((__int64)&v80);
            return 2277838938LL;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
        }
      }
      if ( *(_BYTE *)(a4 + 17) >= *(_BYTE *)(a4 + 16) || v18 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a4 + 168),
          L"DumpProcessByName finished with no error.\r\n",
          v16,
          v17);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
        std::vector<unsigned int>::_Tidy((__int64)&v80);
        result = 0LL;
      }
      else
      {
        v55 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x1E8,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)0x490);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v86);
        std::vector<unsigned int>::_Tidy((__int64)&v80);
        result = v55;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A7,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)RunningPidsWithExeName);
      std::vector<unsigned int>::_Tidy((__int64)&v80);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v10);
  }
  return result;
}
