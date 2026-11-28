/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C0031DDC
 * Callers:
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4488) & 0x10) != 0 )
    return NtfsFixupQuota(a1, a2);
  return result;
}
