/*
 * XREFs of IPSecInitializePacketQueue @ 0x1C01984CC
 * Callers:
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0196DFC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     LwInitializeQueueEx @ 0x1C00BE408 (LwInitializeQueueEx.c)
 *     LwAllocQueue @ 0x1C0151BF4 (LwAllocQueue.c)
 */

__int64 __fastcall IPSecInitializePacketQueue(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]
  _PROCESSOR_NUMBER ProcNumbera; // [rsp+40h] [rbp-18h]

  v2 = 0LL;
  v3 = LwAllocQueue((__int64 *)(a1 + 8));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  LOBYTE(ProcNumber.Group) = 1;
  v3 = LwInitializeQueueEx(gIPSec, *(char **)(a1 + 8), (__int64)IPsecPacketQueueWorkerV4, 0LL, 1, 0, 0, 128, ProcNumber);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  v3 = LwAllocQueue((__int64 *)(a1 + 16));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  LOBYTE(ProcNumbera.Group) = 1;
  v3 = LwInitializeQueueEx(
         gIPSec,
         *(char **)(a1 + 16),
         (__int64)IPsecPacketQueueWorkerV6,
         0LL,
         1,
         0,
         0,
         128,
         ProcNumbera);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  *(_DWORD *)a1 = 1;
  return v2;
}
