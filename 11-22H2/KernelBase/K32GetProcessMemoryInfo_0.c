/*
 * XREFs of K32GetProcessMemoryInfo_0 @ 0x1800B6BB4
 * Callers:
 *     K32GetProcessMemoryInfo @ 0x18007A840 (K32GetProcessMemoryInfo.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetProcessMemoryInfo_0(HANDLE Process, PPROCESS_MEMORY_COUNTERS ppsmemCounters, DWORD cb)
{
  ULONG v5; // ecx
  DWORD v7; // edi
  int InformationProcess; // eax
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-39h] BYREF
  DWORD v10; // [rsp+40h] [rbp-29h]
  SIZE_T v11; // [rsp+48h] [rbp-21h]
  SIZE_T v12; // [rsp+50h] [rbp-19h]
  SIZE_T v13; // [rsp+58h] [rbp-11h]
  SIZE_T v14; // [rsp+60h] [rbp-9h]
  SIZE_T v15; // [rsp+68h] [rbp-1h]
  SIZE_T v16; // [rsp+70h] [rbp+7h]
  SIZE_T v17; // [rsp+78h] [rbp+Fh]
  SIZE_T v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  SIZE_T v20; // [rsp+90h] [rbp+27h]
  SIZE_T v21; // [rsp+98h] [rbp+2Fh]

  if ( !ppsmemCounters )
  {
    v5 = 87;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0;
  }
  v7 = 72;
  if ( cb < 0x48 )
  {
    v5 = 122;
    goto LABEL_3;
  }
  InformationProcess = NtQueryInformationProcess(Process, ProcessVmCounters, ProcessInformation, 0x70u, 0LL);
  if ( InformationProcess < 0 )
  {
    v5 = RtlNtStatusToDosError(InformationProcess);
    goto LABEL_3;
  }
  ppsmemCounters->PageFaultCount = v10;
  ppsmemCounters->PeakWorkingSetSize = v11;
  ppsmemCounters->WorkingSetSize = v12;
  ppsmemCounters->QuotaPeakPagedPoolUsage = v13;
  ppsmemCounters->QuotaPagedPoolUsage = v14;
  ppsmemCounters->QuotaPeakNonPagedPoolUsage = v15;
  ppsmemCounters->QuotaNonPagedPoolUsage = v16;
  ppsmemCounters->PagefileUsage = v17;
  ppsmemCounters->PeakPagefileUsage = v18;
  if ( cb >= 0x50 )
  {
    v7 = 80;
    *(_QWORD *)&ppsmemCounters[1].cb = v19;
  }
  if ( cb >= 0x60 )
  {
    v7 = 96;
    ppsmemCounters[1].PeakWorkingSetSize = v20;
    ppsmemCounters[1].WorkingSetSize = v21;
  }
  ppsmemCounters->cb = v7;
  return 1;
}
