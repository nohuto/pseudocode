/*
 * XREFs of ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 */

__int64 __fastcall bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = *((unsigned int *)this + 6);
  if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v2 + 9) )
  {
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, &v6);
  }
  v3 = *(char *)(v2 + *(_QWORD *)this);
  v4 = *(_QWORD *)this + 1LL + v2;
  result = v3 & 0x7F;
  v7 = v4;
  v6 = result;
  if ( v3 >= 0x80 )
  {
    result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v7, (unsigned __int64 *)&v6);
    LODWORD(v4) = v7;
  }
  *((_DWORD *)this + 6) = v4 - *(_DWORD *)this;
  return result;
}
