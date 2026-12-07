/*
 * XREFs of ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z
 * Callers:
 *     ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z
 *     ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@_K@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@_K@Z
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z
 * Callees:
 *     ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@_K@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@_K@Z
 *     ?Write@?$VariableUnsignedUnchecked@_K$00@output_buffer@bond@@SAIPEAE_K@Z
 */

char __fastcall bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r9

  v3 = *(unsigned int *)(a1 + 28);
  if ( v3 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 9 >= *(unsigned int *)(a1 + 24) )
  {
    LOBYTE(v4) = bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned __int64>(
                   a1,
                   a2);
  }
  else
  {
    v4 = bond::output_buffer::VariableUnsignedUnchecked<unsigned __int64,1>::Write(
           (_BYTE *)(*(_QWORD *)(a1 + 48) + v3),
           a2);
    *(_DWORD *)(v5 + 28) += v4;
  }
  return v4;
}
