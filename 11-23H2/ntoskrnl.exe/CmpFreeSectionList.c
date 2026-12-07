/*
 * XREFs of CmpFreeSectionList
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpFreeLineList
 *     ExFreePoolWithTag
 */

void __fastcall CmpFreeSectionList(_QWORD *P)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  void *v3; // rcx

  if ( P )
  {
    v1 = P;
    do
    {
      v2 = (_QWORD *)*v1;
      if ( *((_BYTE *)v1 + 24) )
      {
        v3 = (void *)v1[1];
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 0);
        }
      }
      CmpFreeLineList((_QWORD *)v1[2]);
      ExFreePoolWithTag(v1, 0);
      v1 = v2;
    }
    while ( v2 );
  }
}
