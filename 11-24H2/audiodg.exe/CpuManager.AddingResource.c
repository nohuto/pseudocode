/*
 * XREFs of ?AddingResource@CpuManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IdentifyCpuSets@@YAJPEAU_CpuSet@@PEAUCpuGroupMask@@PEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CpuManager::AddingResource(CpuManager *this)
{
  unsigned int v1; // edi
  NTSTATUS v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HANDLE CurrentProcess; // rax
  int Buffer[4]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-138h] BYREF
  _QWORD ProcessInformation[33]; // [rsp+48h] [rbp-130h] BYREF

  v1 = 0;
  v3 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 68) != 1 )
  {
LABEL_9:
    _InterlockedIncrement((volatile signed __int32 *)this + 68);
    goto LABEL_10;
  }
  memset_0(&v10, 0, 0x108uLL);
  v3 = IdentifyCpuSets(
         (CpuManager *)((char *)this + 280),
         (CpuManager *)((char *)this + 544),
         (unsigned int *)this + 140);
  if ( v3 >= 0 )
  {
    v3 = NtSetSystemInformation(SystemAllowedCpuSetsInformation, (char *)this + 288, 8 * *((_DWORD *)this + 70));
    if ( v3 >= 0 )
    {
      v4 = *((unsigned __int16 *)this + 272);
      ProcessInformation[v4] |= *((_QWORD *)this + 69);
      v5 = v10;
      v6 = v4 + 1;
      if ( v10 <= v6 )
      {
        v5 = v6;
      }
      v10 = v5;
      CurrentProcess = GetCurrentProcess();
      v3 = NtSetInformationProcess(CurrentProcess, ProcessAllowedCpuSetsInformation, ProcessInformation, 8 * v5);
      if ( v3 < 0 || (v3 = RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, (char *)this + 560, 4u, 0LL), v3 < 0) )
      {
        NtSetSystemInformation(SystemAllowedCpuSetsInformation, 0LL, 0);
        Buffer[0] = -1;
        RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, Buffer, 4u, 0LL);
        goto LABEL_10;
      }
      goto LABEL_9;
    }
  }
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)this + 68);
  if ( v3 < 0 )
  {
    return v3 | 0x10000000u;
  }
  return v1;
}
