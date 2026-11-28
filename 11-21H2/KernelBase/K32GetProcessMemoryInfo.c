/*
 * XREFs of K32GetProcessMemoryInfo @ 0x180062C90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall K32GetProcessMemoryInfo(HANDLE Process, PPROCESS_MEMORY_COUNTERS ppsmemCounters, DWORD cb)
{
  NTSTATUS InformationProcess; // eax
  NTSTATUS v7; // ecx
  ULONG v8; // ecx
  _BYTE ProcessInformation[16]; // [rsp+30h] [rbp-78h] BYREF
  DWORD v10; // [rsp+40h] [rbp-68h]
  SIZE_T v11; // [rsp+48h] [rbp-60h]
  SIZE_T v12; // [rsp+50h] [rbp-58h]
  SIZE_T v13; // [rsp+58h] [rbp-50h]
  SIZE_T v14; // [rsp+60h] [rbp-48h]
  SIZE_T v15; // [rsp+68h] [rbp-40h]
  SIZE_T v16; // [rsp+70h] [rbp-38h]
  SIZE_T v17; // [rsp+78h] [rbp-30h]
  SIZE_T v18; // [rsp+80h] [rbp-28h]
  __int64 v19; // [rsp+88h] [rbp-20h]

  if ( !ppsmemCounters )
  {
    v7 = -1073741811;
LABEL_9:
    v8 = RtlNtStatusToDosError(v7);
LABEL_11:
    SetLastError_0(v8);
    return 0;
  }
  if ( cb < 0x48 )
  {
    v8 = 122;
    goto LABEL_11;
  }
  InformationProcess = NtQueryInformationProcess(Process, ProcessVmCounters, ProcessInformation, 0x60u, 0LL);
  if ( InformationProcess < 0 )
  {
    v7 = InformationProcess;
    goto LABEL_9;
  }
  ppsmemCounters->cb = cb < 0x50 ? 72 : 80;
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
    *(_QWORD *)&ppsmemCounters[1].cb = v19;
  return 1;
}
