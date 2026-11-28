/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C002FEFC
 * Callers:
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4504) & 0x10) != 0 )
    return NtfsFixupQuota(a1);
  return result;
}
