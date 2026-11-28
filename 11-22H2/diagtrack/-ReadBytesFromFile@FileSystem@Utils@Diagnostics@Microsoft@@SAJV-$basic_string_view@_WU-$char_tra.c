/*
 * XREFs of ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800BBD7C
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800BBBA4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180229C94 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A3FCC (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A42CC (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     _lambda_9793872e653f175b5cc3623570196606_::operator() @ 0x18030CF30 (_lambda_9793872e653f175b5cc3623570196606_--operator().c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801333D4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180159904 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(__m128i *a1, _QWORD *a2)
{
  const WCHAR *v3; // rax
  char *FileW; // rbx
  wil::details *v5; // rcx
  unsigned int v6; // edi
  DWORD FileSize; // eax
  DWORD v9; // esi
  __int64 v10; // rdi
  wil::details *v11; // rcx
  unsigned int LastErrorFailHr; // esi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-58h] BYREF
  void *v14; // [rsp+48h] [rbp-50h] BYREF
  LPVOID lpBuffer[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  a2[1] = *a2;
  v3 = (const WCHAR *)std::wstring::wstring(lpBuffer, a1);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  FileW = (char *)CreateFileW(v3, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  v14 = FileW;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpBuffer);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    FileSize = GetFileSize(FileW, 0LL);
    v9 = FileSize;
    if ( ((FileSize + 1) & 0xFFFFFFFE) != 0 )
    {
      *(_OWORD *)lpBuffer = 0LL;
      v10 = 0LL;
      v16 = 0LL;
      if ( FileSize )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)lpBuffer, FileSize);
        v10 = v16;
      }
      NumberOfBytesRead = 0;
      if ( ReadFile(FileW, lpBuffer[0], v9, &NumberOfBytesRead, 0LL) )
      {
        if ( NumberOfBytesRead == v9 )
        {
          std::vector<enum gsl::byte>::operator=(a2, lpBuffer);
          if ( lpBuffer[0] )
            std::_Deallocate<16,0>((char *)lpBuffer[0], v16 - (unsigned __int64)lpBuffer[0]);
          CloseHandle(FileW);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
            (const char *)0x8007000DLL);
          std::vector<unsigned char>::_Tidy(lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
          return 2147942413LL;
        }
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v11);
        if ( lpBuffer[0] )
          std::_Deallocate<16,0>((char *)lpBuffer[0], v10 - (unsigned __int64)lpBuffer[0]);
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
    v6 = wil::details::GetLastErrorFailHr(v5);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    return v6;
  }
}
