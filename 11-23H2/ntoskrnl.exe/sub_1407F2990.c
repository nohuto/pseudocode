/*
 * XREFs of sub_1407F2990
 * Callers:
 *     sub_1407E26B0
 *     WbFreeWarbirdProcess
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 __fastcall sub_1407F2990(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( P )
  {
    v2 = (void *)P[5];
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    v3 = (void *)P[7];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
