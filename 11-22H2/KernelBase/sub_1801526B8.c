/*
 * XREFs of sub_1801526B8 @ 0x1801526B8
 * Callers:
 *     sub_180087FBC @ 0x180087FBC (sub_180087FBC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801526B8(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    RtlReleaseSRWLockExclusive(&stru_180383CD0);
  }
}
