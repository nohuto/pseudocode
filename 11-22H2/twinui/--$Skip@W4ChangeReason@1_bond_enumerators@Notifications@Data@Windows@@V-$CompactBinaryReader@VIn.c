/*
 * XREFs of ??$Skip@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800C8AD8
 * Callers:
 *     ??1?$value_common@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800CE9E8 (--1-$value_common@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@AEAV-$CompactBina.c)
 * Callees:
 *     ??$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z @ 0x1802923E8 (--$ReadVariableUnsigned@_K@InputBuffer@bond@@QEAAXAEA_K@Z.c)
 */

__int64 __fastcall bond::Skip<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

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
