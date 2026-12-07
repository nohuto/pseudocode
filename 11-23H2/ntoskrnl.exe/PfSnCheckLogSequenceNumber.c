/*
 * XREFs of PfSnCheckLogSequenceNumber
 * Callers:
 *     PfSnLogPageFaultCommon
 * Callees:
 *     PfSnTraceGetLogEntry
 */

__int64 __fastcall PfSnCheckLogSequenceNumber(__int64 a1)
{
  int v1; // edi
  __int64 result; // rax
  unsigned __int64 *v4; // rcx
  unsigned __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = dword_140D0C390;
  v5 = 0LL;
  if ( dword_140D0C390 == *(_DWORD *)(a1 + 404) )
  {
    return 1075380276LL;
  }
  result = PfSnTraceGetLogEntry(a1, 1u, &v5);
  if ( (int)result >= 0 )
  {
    v4 = v5;
    *v5 = *v5 & 0xFFFFFFFFFFFFFFF8uLL | 2;
    *((_DWORD *)v4 + 2) = v1;
    *(_DWORD *)(a1 + 404) = v1;
    *(_QWORD *)(a1 + 408) = a1 + 416;
    return 0LL;
  }
  return result;
}
