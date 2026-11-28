/*
 * XREFs of GlobalMemoryStatusEx @ 0x1800BC0A0
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x1800BBC20 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GlobalMemoryStatusEx(LPMEMORYSTATUSEX lpBuffer)
{
  bool v2; // zf
  int InformationProcess; // eax
  DWORDLONG v4; // r8
  DWORDLONG v5; // r9
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  DWORDLONG v9; // rcx
  BOOL result; // eax
  DWORDLONG v11; // rcx
  unsigned __int64 v12; // rax
  DWORDLONG v13; // r8
  __int128 SystemInformation; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v15; // [rsp+40h] [rbp-D8h]
  __int128 v16; // [rsp+50h] [rbp-C8h]
  __int64 v17; // [rsp+60h] [rbp-B8h]
  _OWORD ProcessInformation[2]; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+88h] [rbp-90h]
  _BYTE v20[8]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v22; // [rsp+E8h] [rbp-30h]

  v17 = 0LL;
  SystemInformation = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset_0(v20, 0, 0x58uLL);
  v2 = lpBuffer->dwLength == 64;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  v19 = 0LL;
  if ( v2 )
  {
    InformationProcess = NtQuerySystemInformation(SystemMemoryUsageInformation, &SystemInformation, 0x38u, 0LL);
    if ( InformationProcess < 0 )
      goto LABEL_12;
    v4 = *((_QWORD *)&SystemInformation + 1);
    v5 = SystemInformation;
    if ( *((_QWORD *)&SystemInformation + 1) < (unsigned __int64)(unsigned int)(100 * PageSize) )
      LODWORD(v6) = 100;
    else
      v6 = 100LL
         * ((_QWORD)SystemInformation - *((_QWORD *)&SystemInformation + 1))
         / (unsigned __int64)SystemInformation;
    lpBuffer->dwMemoryLoad = v6;
    lpBuffer->ullTotalPhys = v5;
    lpBuffer->ullAvailPhys = v4;
    InformationProcess = NtQueryInformationProcess(
                           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                           ProcessQuotaLimits,
                           ProcessInformation,
                           0x30u,
                           0LL);
    if ( InformationProcess < 0
      || (InformationProcess = NtQueryInformationProcess(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 ProcessVmCounters,
                                 v20,
                                 0x58u,
                                 0LL),
          InformationProcess < 0) )
    {
LABEL_12:
      BaseSetLastNTError(InformationProcess);
      return 0;
    }
    else
    {
      v7 = v19;
      v8 = *((_QWORD *)&v16 + 1);
      lpBuffer->ullTotalPageFile = *((_QWORD *)&v16 + 1);
      if ( v7 != -1LL && v7 < v8 / (unsigned int)PageSize )
        lpBuffer->ullTotalPageFile = v7 * (unsigned int)PageSize;
      v9 = v8 - *((_QWORD *)&v15 + 1);
      lpBuffer->ullAvailPageFile = v9;
      if ( v7 != -1LL )
      {
        v12 = v22 / (unsigned int)PageSize;
        if ( v7 <= v12 )
          v13 = 0LL;
        else
          v13 = (unsigned int)PageSize * (v7 - v12);
        if ( v9 > v13 )
          lpBuffer->ullAvailPageFile = v13;
      }
      result = 1;
      v11 = qword_1803B41A8 - qword_1803B41A0 + 1;
      lpBuffer->ullAvailExtendedVirtual = 0LL;
      lpBuffer->ullTotalVirtual = v11;
      lpBuffer->ullAvailVirtual = v11 - v21;
    }
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return result;
}
