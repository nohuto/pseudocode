/*
 * XREFs of ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x180231874
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FC00 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180328400 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800BFA3C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180148048 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180164830 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801F5FC0 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18022EF74 (--$_Emplace_reallocate@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 *     ??$construct@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@AEBK@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@1@QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18022F580 (--$construct@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@AEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids(DWORD **a1, __int64 *a2)
{
  DWORD *v3; // rdi
  DWORD *v4; // r15
  DWORD v5; // r14d
  HANDLE v6; // rax
  void *v7; // rbx
  NTSTATUS InformationProcess; // eax
  DWORD v9; // eax
  __int64 v10; // rdx
  LPVOID *v11; // r8
  DWORD LastError; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  DWORD v18; // [rsp+30h] [rbp-59h] BYREF
  void *v19; // [rsp+38h] [rbp-51h] BYREF
  SIZE_T NumberOfBytesRead; // [rsp+40h] [rbp-49h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 v22; // [rsp+50h] [rbp-39h] BYREF
  LPCVOID lpBaseAddress; // [rsp+58h] [rbp-31h]
  _BYTE ProcessInformation[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v25; // [rsp+68h] [rbp-21h]
  LPVOID lpBuffer[3]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = *a1;
  v4 = a1[1];
  if ( *a1 != v4 )
  {
    do
    {
      v5 = *v3;
      v18 = v5;
      v6 = OpenProcess(0x410u, 0, v5);
      v7 = v6;
      v19 = v6;
      if ( !v6 )
      {
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL) )
        {
          v18 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (int)&dword_18044F228,
            (int)&unk_1803EFBA9,
            v15,
            v16,
            (__int64)&v18);
        }
        goto LABEL_21;
      }
      InformationProcess = NtQueryInformationProcess(v6, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
      if ( InformationProcess >= 0 )
      {
        Buffer = 0LL;
        NumberOfBytesRead = 0LL;
        if ( ReadProcessMemory(v7, (LPCVOID)(v25 + 32), &Buffer, 8uLL, &NumberOfBytesRead) )
        {
          if ( ReadProcessMemory(v7, (LPCVOID)(Buffer + 112), &v22, 0x10uLL, &NumberOfBytesRead) )
          {
            lpBuffer[0] = 0LL;
            lpBuffer[2] = 0LL;
            v27 = 7LL;
            std::wstring::resize(lpBuffer, v22 + 2LL);
            v11 = lpBuffer;
            if ( v27 >= 8 )
              v11 = (LPVOID *)lpBuffer[0];
            if ( ReadProcessMemory(v7, lpBaseAddress, v11, v22, &NumberOfBytesRead) )
            {
              std::wstring::resize(lpBuffer, NumberOfBytesRead >> 1);
              v14 = a2[1];
              if ( v14 == a2[2] )
              {
                std::vector<std::pair<std::wstring,unsigned long>>::_Emplace_reallocate<std::wstring &,unsigned long const &>(
                  a2,
                  v14,
                  (__int64)lpBuffer,
                  (__int64)&v18);
              }
              else
              {
                std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned long>>>::construct<std::pair<std::wstring,unsigned long>,std::wstring &,unsigned long const &>(
                  v13,
                  v14,
                  (__int64)lpBuffer,
                  &v18);
                a2[1] += 40LL;
              }
            }
            else
            {
              LastError = GetLastError();
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0xCC9,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)LastError);
            }
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
            goto LABEL_21;
          }
          v9 = GetLastError();
          v10 = 3260LL;
        }
        else
        {
          v9 = GetLastError();
          v10 = 3249LL;
        }
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)v9);
      }
      else
      {
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0xCA1,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)InformationProcess);
      }
LABEL_21:
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
