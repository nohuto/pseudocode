/*
 * XREFs of NtfsUpdateNonpagedFcbForModification @ 0x1C004A070
 * Callers:
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B00 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 * Callees:
 *     SetFlagInterlocked16 @ 0x1C004A0D0 (SetFlagInterlocked16.c)
 */

__int64 __fastcall NtfsUpdateNonpagedFcbForModification(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 v3; // r11
  __int64 v4; // r10
  __int64 v5; // rcx
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  __int64 result; // rax

  v3 = a2;
  v4 = a1;
  if ( a3 )
  {
    v5 = a3 + 4;
    v6 = (a2 >> 11) & 1 | 2;
    if ( (a2 & 0x200) == 0 )
      v6 = (a2 >> 11) & 1;
    v7 = v6;
    LOWORD(v7) = v6 | 4;
    if ( (v3 & 0x400) == 0 )
      LOWORD(v7) = v6;
    result = SetFlagInterlocked16(v5, v7);
  }
  *(_DWORD *)(v4 + 80) |= 0x1000u;
  return result;
}
