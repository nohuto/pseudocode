/*
 * XREFs of BasepSetProcessBackground @ 0x1800FA0A4
 * Callers:
 *     SetPriorityClass @ 0x1800F9D80 (SetPriorityClass.c)
 * Callees:
 *     BasepSetProcessPriorities @ 0x1800F9FA0 (BasepSetProcessPriorities.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetProcessBackground(char *a1)
{
  NTSTATUS InformationProcess; // ebx
  __int64 v3; // rax
  char v4; // al
  _DWORD ProcessInformation[4]; // [rsp+38h] [rbp-49h] BYREF
  int v7; // [rsp+48h] [rbp-39h] BYREF
  char v8; // [rsp+4Dh] [rbp-34h]
  int v9; // [rsp+50h] [rbp-31h] BYREF
  int v10; // [rsp+54h] [rbp-2Dh] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v12; // [rsp+68h] [rbp-19h]
  __int64 v13; // [rsp+70h] [rbp-11h]
  int v14; // [rsp+A8h] [rbp+27h]

  memset_0(&v7, 0, 0x68uLL);
  memset_0(a1, 0, 0x68uLL);
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u, 0LL);
  if ( InformationProcess < 0
    || (*(_DWORD *)a1 |= 1u,
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessPagePriority,
                               a1 + 8,
                               4u,
                               0LL),
        InformationProcess < 0)
    || (*(_DWORD *)a1 |= 2u,
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessIoPriority,
                               a1 + 12,
                               4u,
                               0LL),
        InformationProcess < 0)
    || (*(_DWORD *)a1 |= 4u,
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessQuotaLimits,
                               a1 + 16,
                               0x58u,
                               0LL),
        InformationProcess < 0) )
  {
    if ( !a1 )
      return (unsigned int)InformationProcess;
    goto LABEL_18;
  }
  v3 = *((_QWORD *)a1 + 4);
  ProcessInformation[0] = 0;
  *(_DWORD *)a1 |= 8u;
  v10 = 0;
  v7 |= 0xFu;
  v12 = v3;
  v8 = 1;
  v9 = 1;
  v13 = 0x2000000LL;
  v14 = 4;
  LOWORD(ProcessInformation[0]) = 2;
  InformationProcess = NtSetInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessPriorityClassEx,
                         ProcessInformation,
                         4u);
  if ( InformationProcess >= 0 )
  {
    v4 = v7;
    if ( (v7 & 2) != 0 )
    {
      InformationProcess = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, &v9, 4u);
      if ( InformationProcess < 0 )
        goto LABEL_18;
      v4 = v7;
    }
    if ( (v4 & 4) != 0 )
    {
      InformationProcess = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, &v10, 4u);
      if ( InformationProcess < 0 )
        goto LABEL_18;
      v4 = v7;
    }
    if ( (v4 & 8) == 0 )
      return 0;
    InformationProcess = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessQuotaLimits, v11, 0x58u);
    if ( InformationProcess >= 0 )
      return 0;
  }
LABEL_18:
  if ( (v7 & 0xF) != 0 )
    BasepSetProcessPriorities(a1, 1);
  memset_0(a1, 0, 0x68uLL);
  return (unsigned int)InformationProcess;
}
