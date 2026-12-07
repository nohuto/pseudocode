/*
 * XREFs of sub_1407F2958
 * Callers:
 *     WbFreeWarbirdProcess
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall sub_1407F2958(__int64 a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = *(void **)(a1 + 16);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
