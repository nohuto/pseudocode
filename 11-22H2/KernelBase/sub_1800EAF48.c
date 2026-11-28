/*
 * XREFs of sub_1800EAF48 @ 0x1800EAF48
 * Callers:
 *     sub_1800F1A40 @ 0x1800F1A40 (sub_1800F1A40.c)
 * Callees:
 *     sub_1800F22E0 @ 0x1800F22E0 (sub_1800F22E0.c)
 */

unsigned __int64 *__fastcall sub_1800EAF48(unsigned __int64 **a1, const CHAR *a2, unsigned __int64 a3)
{
  const CHAR *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 *result; // rax

  v5 = pszBase;
  v6 = **a1;
  v7 = (*a1[1] - v6) & -(__int64)(v6 < *a1[1]);
  if ( a2 )
    v5 = a2;
  if ( a3 == -1LL )
  {
    do
      ++a3;
    while ( v5[a3] );
  }
  if ( a3 < v7 )
    sub_1800F22E0(v6, v7, v5, a3);
  result = *a1;
  **a1 += a3;
  return result;
}
