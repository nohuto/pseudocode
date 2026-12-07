/*
 * XREFs of ??$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$value_common@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z
 */

char *__fastcall bond::Skip<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        unsigned __int64 a2)
{
  char *result; // rax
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
