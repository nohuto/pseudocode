/*
 * XREFs of sub_18016FCD0 @ 0x18016FCD0
 * Callers:
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 *     sub_180170B20 @ 0x180170B20 (sub_180170B20.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 sub_18016FCD0()
{
  NTSTATUS InformationProcess; // eax
  _QWORD ProcessInformation[9]; // [rsp+30h] [rbp-48h] BYREF

  memset(ProcessInformation, 0, 0x40uLL);
  ProcessInformation[0] = 64LL;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessBasicInformation,
                         ProcessInformation,
                         0x40u,
                         0LL);
  if ( InformationProcess >= 0 )
    return ProcessInformation[7] & 1;
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed with status: 0x%x\n",
    4216,
    InformationProcess);
  return 0LL;
}
