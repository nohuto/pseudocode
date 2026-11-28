/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x180072090
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180071EA0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800E0814 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     _lambda_7f3863cf6ec0953432dd4296038292fb_::operator() @ 0x1802CF204 (_lambda_7f3863cf6ec0953432dd4296038292fb_--operator().c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800711E0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18007627C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180155C98 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  char *FileW; // rbx
  __int64 v5; // rdx
  wil::details *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // edi
  DWORD FileSize; // eax
  DWORD v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rdx
  wil::details *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int LastErrorFailHr; // esi
  int dwCreationDisposition; // [rsp+20h] [rbp-78h]
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-58h] BYREF
  void *v21; // [rsp+48h] [rbp-50h] BYREF
  LPVOID lpBuffer[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  a2[1] = *a2;
  v3 = std::wstring::wstring(lpBuffer, a1);
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  FileW = (char *)CreateFileW((LPCWSTR)v3, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v21 = FileW;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    FileSize = GetFileSize(FileW, 0LL);
    v12 = FileSize;
    if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
    {
      *(_OWORD *)lpBuffer = 0LL;
      v13 = 0LL;
      v23 = 0LL;
      if ( FileSize )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(lpBuffer, FileSize);
        v13 = v23;
      }
      NumberOfBytesRead = 0;
      if ( ReadFile(FileW, lpBuffer[0], v12, &NumberOfBytesRead, 0LL) )
      {
        if ( NumberOfBytesRead == v12 )
        {
          std::vector<enum gsl::byte>::operator=(a2, lpBuffer);
          if ( lpBuffer[0] )
            std::_Deallocate<16,0>(lpBuffer[0], v23 - (unsigned __int64)lpBuffer[0]);
          CloseHandle(FileW);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A0,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
            (const char *)0x8007000DLL,
            dwCreationDisposition);
          std::vector<unsigned char>::_Tidy(lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
          return 2147942413LL;
        }
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v15, v14, v16, v17);
        if ( lpBuffer[0] )
          std::_Deallocate<16,0>(lpBuffer[0], v13 - (unsigned __int64)lpBuffer[0]);
        CloseHandle(FileW);
        return LastErrorFailHr;
      }
    }
    else
    {
      CloseHandle(FileW);
      return 2147942413LL;
    }
  }
  else
  {
    v9 = wil::details::GetLastErrorFailHr(v6, v5, v7, v8);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    return v9;
  }
}
