/*
 * XREFs of ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18009F8BC
 * Callers:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800A488C (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x1800A1748 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z @ 0x1800A88E8 (-Skip@InputBuffer@bond@@QEAAXI@Z.c)
 */

void __fastcall bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *this)
{
  unsigned int v2; // eax

  try
  {
    v2 = bond::detail::checked_multiply<unsigned int>();
    bond::InputBuffer::Skip(this, v2);
  }
  catch ( ... )
  {
  }
}
