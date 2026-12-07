/*
 * XREFs of MiDeletePageFileSectionNodes
 * Callers:
 *     MiSegmentDelete
 * Callees:
 *     ExFreePoolWithTag
 *     MiAweControlArea
 *     MiDeleteSectionAwe
 *     MiUpdateSystemProtoPtesTree
 */

void __fastcall MiDeletePageFileSectionNodes(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  v2 = a1 + 128;
  do
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      MiUpdateSystemProtoPtesTree((unsigned __int64 *)(v2 + 56), 0);
      ExFreePoolWithTag(*(PVOID *)(v2 + 8), 0);
    }
    v2 = *(_QWORD *)(v2 + 16);
  }
  while ( v2 );
  if ( (unsigned int)MiAweControlArea(a1) )
  {
    MiDeleteSectionAwe(v3);
  }
}
