/*
 * XREFs of sub_18013861C @ 0x18013861C
 * Callers:
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

char __fastcall sub_18013861C(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v1 )
    LOBYTE(v1) = sub_18008A718(v1);
  return (char)v1;
}
