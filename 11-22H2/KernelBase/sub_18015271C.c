/*
 * XREFs of sub_18015271C @ 0x18015271C
 * Callers:
 *     sub_18007AAD4 @ 0x18007AAD4 (sub_18007AAD4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18015271C(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    qword_180383708 = 0LL;
    RtlReleaseSRWLockExclusive(&stru_180383CD0);
  }
}
