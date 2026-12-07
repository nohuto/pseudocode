/*
 * XREFs of PfHardFaultRecord
 * Callers:
 *     MiIssueHardFault
 * Callees:
 *     EtwGetKernelTraceTimestampSilo
 */

unsigned __int64 __fastcall PfHardFaultRecord(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  volatile unsigned __int64 result; // rax

  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a5 + 24);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a6 + 1232);
  *(_DWORD *)(a1 + 60) = a3;
  if ( (PerfGlobalGroupMask[0] & 0x2000) != 0 )
  {
    EtwGetKernelTraceTimestampSilo(a1, 0x2000LL, *(_QWORD *)(*(_QWORD *)(a6 + 544) + 2160LL));
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
  }
  result = (unsigned int)dword_140D0C394;
  if ( (dword_140D0C394 & 1) != 0 )
  {
    result = SharedUserData.TickCountQuad;
    *(_QWORD *)(a1 + 64) = SharedUserData.TickCountQuad;
  }
  else
  {
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
