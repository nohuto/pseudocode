/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@_K@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@_K@Z
 * Callers:
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z
 */

unsigned __int8 __fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 >> 7;
  if ( a2 >> 7 )
  {
    v5 = a2 | 0x80;
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
    return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned __int64>(a1, v2);
  }
  else
  {
    v5 = a2;
    return bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(a1, &v5);
  }
}
