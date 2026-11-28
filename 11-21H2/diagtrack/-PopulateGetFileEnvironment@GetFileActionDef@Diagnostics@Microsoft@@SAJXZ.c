/*
 * XREFs of ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x1802D0EEC
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802275EC (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D0868 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileEnvironment(void)
{
  int SystemPartitionVolumeName; // eax
  unsigned int LastError; // ebx
  int *v2; // rdx
  const char *v3; // r9
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  unsigned __int64 v7; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0LL;
  v7 = 7LL;
  LOWORD(v5[0]) = 0;
  SystemPartitionVolumeName = Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName((char *)v5);
  LastError = SystemPartitionVolumeName;
  if ( SystemPartitionVolumeName >= 0 )
  {
    v2 = v5;
    if ( v7 >= 8 )
      v2 = *(int **)v5;
    if ( SetEnvironmentVariableW(L"DiagTrackSystemPartition", (LPCWSTR)v2 + 4) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x23B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                    v3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x235,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)(unsigned int)SystemPartitionVolumeName);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5);
  return LastError;
}
