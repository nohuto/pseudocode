/*
 * XREFs of ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800A20A4
 * Callers:
 *     ?QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011B690 (-QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Micr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1800A218C (-QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ??$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUIdleSample@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800F0720 (--$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@-$vector@UIdleSample@Diagnostics@Micr.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801468A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUData(
        Microsoft::Diagnostics::IdleCPUResource *a1,
        __int64 a2)
{
  int CPUAvailableTime; // eax
  unsigned int v4; // edi
  NTSTATUS v5; // eax
  _OWORD *v6; // rdx
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&v9 = 0LL;
  SystemTime.QuadPart = 0LL;
  CPUAvailableTime = Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(a1, (unsigned __int64 *)&v9);
  v4 = CPUAvailableTime;
  if ( CPUAvailableTime < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
      (const char *)(unsigned int)CPUAvailableTime);
    return v4;
  }
  else
  {
    v5 = NtQuerySystemTime(&SystemTime);
    if ( v5 < 0 )
    {
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x8B,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
               (const char *)(unsigned int)v5,
               SystemTime.LowPart);
    }
    else
    {
      *((LARGE_INTEGER *)&v9 + 1) = SystemTime;
      v6 = *(_OWORD **)(a2 + 8);
      if ( v6 == *(_OWORD **)(a2 + 16) )
      {
        std::vector<Microsoft::Diagnostics::IdleSample>::_Emplace_reallocate<Microsoft::Diagnostics::IdleSample>(
          a2,
          v6,
          &v9);
      }
      else
      {
        *v6 = v9;
        *(_QWORD *)(a2 + 8) += 16LL;
      }
      return 0LL;
    }
  }
}
