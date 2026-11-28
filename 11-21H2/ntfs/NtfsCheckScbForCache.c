/*
 * XREFs of NtfsCheckScbForCache @ 0x1C01A1E4C
 * Callers:
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCheckScbForCache(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 248);
  if ( (_DWORD)result == 160
    || (_DWORD)result == 128 && !*(_WORD *)(a1 + 256) && (result = *(_QWORD *)(a1 + 176), *(_DWORD *)(result + 8) <= 2u) )
  {
    *(_DWORD *)(a1 + 496) |= 8u;
  }
  return result;
}
