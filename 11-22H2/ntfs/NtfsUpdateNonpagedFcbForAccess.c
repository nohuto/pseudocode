/*
 * XREFs of NtfsUpdateNonpagedFcbForAccess @ 0x1C004A03C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C00558C0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 * Callees:
 *     SetFlagInterlocked16 @ 0x1C004A0D0 (SetFlagInterlocked16.c)
 */

__int64 __fastcall NtfsUpdateNonpagedFcbForAccess(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 result; // rax

  v3 = a1;
  if ( (a2 & 0x800) != 0 && a3 )
    result = SetFlagInterlocked16(a3 + 4, 1LL);
  *(_DWORD *)(v3 + 80) |= 0x80000u;
  return result;
}
