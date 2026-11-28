/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C026F174
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D580 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 && !a2 )
    result = NtOfsPostNewLength(a1, *(struct _KEVENT **)(*(_QWORD *)(a1 + 96) + 40LL));
  *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  return result;
}
