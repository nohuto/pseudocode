/*
 * XREFs of ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005AFE0
 * Callers:
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005F6C8 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x18005AA68 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  try
  {
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned __int64>(a1, &v3);
  }
  catch ( ... )
  {
  }
  return result;
}
