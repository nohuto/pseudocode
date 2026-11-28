/*
 * XREFs of FsLibInitializeGenericTableAvl @ 0x1C0026E70
 * Callers:
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInitializeGenericTableAvl(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  *a1 = a1;
  return result;
}
