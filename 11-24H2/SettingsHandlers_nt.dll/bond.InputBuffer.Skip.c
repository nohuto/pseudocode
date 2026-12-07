/*
 * XREFs of ?Skip@InputBuffer@bond@@QEAAXI@Z
 * Callers:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$06@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$07@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

void __fastcall bond::InputBuffer::Skip(bond::InputBuffer *this, unsigned int a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 6);
  if ( a2 > *((_DWORD *)this + 4) - v2 )
  {
    bond::InputBuffer::EofException(this, a2);
  }
  *((_DWORD *)this + 6) = v2 + a2;
}
