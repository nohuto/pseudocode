/*
 * XREFs of ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18006EBC0
 * Callers:
 *     ?QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180166590 (-QueryData@IdleCPUResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Micr.c)
 * Callees:
 *     ?QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x18006ECA8 (-QueryCPUAvailableTime@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEA_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUIdleSample@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18006EE08 (--$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@-$vector@UIdleSample@Diagnostics@Micr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUData(
        Microsoft::Diagnostics::IdleCPUResource *a1,
        __int64 a2)
{
  int CPUAvailableTime; // eax
  unsigned int v4; // edi
  NTSTATUS v5; // eax
  const char *v6; // r9
  _OWORD *v7; // rdx
  __int64 result; // rax
  LARGE_INTEGER SystemTime; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&v10 = 0LL;
  SystemTime.QuadPart = 0LL;
  CPUAvailableTime = Microsoft::Diagnostics::IdleCPUResource::QueryCPUAvailableTime(a1, (unsigned __int64 *)&v10);
  try
  {
    v4 = CPUAvailableTime;
    if ( CPUAvailableTime < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
        (const char *)(unsigned int)CPUAvailableTime,
        SystemTime.LowPart);
      result = v4;
    }
    else
    {
      v5 = NtQuerySystemTime(&SystemTime);
      if ( v5 < 0 )
      {
        result = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x8B,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
                   (const char *)(unsigned int)v5,
                   SystemTime.LowPart);
      }
      else
      {
        *((LARGE_INTEGER *)&v10 + 1) = SystemTime;
        v7 = *(_OWORD **)(a2 + 8);
        if ( v7 == *(_OWORD **)(a2 + 16) )
        {
          std::vector<Microsoft::Diagnostics::IdleSample>::_Emplace_reallocate<Microsoft::Diagnostics::IdleSample>(
            a2,
            v7,
            &v10);
        }
        else
        {
          *v7 = v10;
          *(_QWORD *)(a2 + 8) += 16LL;
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x91,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
                           v6);
  }
  return result;
}
