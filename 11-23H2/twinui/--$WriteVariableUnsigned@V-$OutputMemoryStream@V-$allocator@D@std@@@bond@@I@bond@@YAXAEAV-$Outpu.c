/*
 * XREFs of ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1803E4EF0
 * Callers:
 *     ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1803E3BC8 (--$GenericWriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(a1, a2);
}
