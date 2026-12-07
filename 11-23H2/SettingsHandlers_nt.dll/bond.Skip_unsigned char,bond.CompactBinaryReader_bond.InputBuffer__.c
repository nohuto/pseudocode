/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 32);
  result = (unsigned int)(*(_DWORD *)(a1 + 24) - v1);
  if ( *(_DWORD *)(a1 + 24) != v1 )
  {
    result = (unsigned int)(v1 + 1);
    *(_DWORD *)(a1 + 32) = result;
  }
  return result;
}
