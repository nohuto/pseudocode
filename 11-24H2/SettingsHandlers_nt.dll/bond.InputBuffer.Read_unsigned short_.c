/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

__int64 __fastcall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *a1, _WORD *a2)
{
  __int64 result; // rax

  if ( (unsigned int)(*((_DWORD *)a1 + 4) - *((_DWORD *)a1 + 6)) < 2 )
  {
    bond::InputBuffer::EofException(a1, 2u);
  }
  result = *(_QWORD *)a1;
  *a2 = *(_WORD *)(*((unsigned int *)a1 + 6) + *(_QWORD *)a1);
  *((_DWORD *)a1 + 6) += 2;
  return result;
}
