/*
 * XREFs of K32GetProcessMemoryInfo @ 0x1800C20E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetProcessMemoryInfo(HANDLE Process, PPROCESS_MEMORY_COUNTERS ppsmemCounters, DWORD cb)
{
  int InformationProcess; // eax
  DWORD v7; // eax
  ULONG v9; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-88h] BYREF
  DWORD v11; // [rsp+40h] [rbp-78h]
  SIZE_T v12; // [rsp+48h] [rbp-70h]
  SIZE_T v13; // [rsp+50h] [rbp-68h]
  SIZE_T v14; // [rsp+58h] [rbp-60h]
  SIZE_T v15; // [rsp+60h] [rbp-58h]
  SIZE_T v16; // [rsp+68h] [rbp-50h]
  SIZE_T v17; // [rsp+70h] [rbp-48h]
  SIZE_T v18; // [rsp+78h] [rbp-40h]
  SIZE_T v19; // [rsp+80h] [rbp-38h]
  __int64 v20; // [rsp+88h] [rbp-30h]
  SIZE_T v21; // [rsp+90h] [rbp-28h]
  SIZE_T v22; // [rsp+98h] [rbp-20h]

  memset_0(ProcessInformation, 0, 0x70uLL);
  if ( ppsmemCounters )
  {
    if ( cb < 0x48 )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    else
    {
      InformationProcess = NtQueryInformationProcess(Process, ProcessVmCounters, ProcessInformation, 0x70u, 0LL);
      if ( InformationProcess < 0 )
      {
        v9 = RtlNtStatusToDosError(InformationProcess);
        SetLastError_0(v9);
        return 0;
      }
      else
      {
        ppsmemCounters->PageFaultCount = v11;
        ppsmemCounters->PeakWorkingSetSize = v12;
        ppsmemCounters->WorkingSetSize = v13;
        ppsmemCounters->QuotaPeakPagedPoolUsage = v14;
        ppsmemCounters->QuotaPagedPoolUsage = v15;
        ppsmemCounters->QuotaPeakNonPagedPoolUsage = v16;
        ppsmemCounters->QuotaNonPagedPoolUsage = v17;
        ppsmemCounters->PagefileUsage = v18;
        ppsmemCounters->PeakPagefileUsage = v19;
        v7 = 72;
        if ( cb >= 0x50 )
        {
          *(_QWORD *)&ppsmemCounters[1].cb = v20;
          v7 = 80;
        }
        if ( cb >= 0x60 )
        {
          ppsmemCounters[1].PeakWorkingSetSize = v21;
          ppsmemCounters[1].WorkingSetSize = v22;
          v7 = 96;
        }
        ppsmemCounters->cb = v7;
        return 1;
      }
    }
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
}
