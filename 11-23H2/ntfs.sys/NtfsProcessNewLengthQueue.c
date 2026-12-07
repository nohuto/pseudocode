/*
 * XREFs of NtfsProcessNewLengthQueue
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCleanupFailedTransaction
 * Callees:
 *     NtOfsPostNewLength
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 && !a2 )
  {
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
  }
  *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  return result;
}
