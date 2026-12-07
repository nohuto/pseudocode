/*
 * XREFs of NtfsConditionallyFixupQuota
 * Callers:
 *     TxfShutdownRm
 * Callees:
 *     NtfsFixupQuota
 */

void __fastcall NtfsConditionallyFixupQuota(_LIST_ENTRY *a1, __int64 a2)
{
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4504LL) & 0x10) != 0 )
  {
    NtfsFixupQuota(a1, a2);
  }
}
