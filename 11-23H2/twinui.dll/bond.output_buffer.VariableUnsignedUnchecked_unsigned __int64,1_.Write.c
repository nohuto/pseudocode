/*
 * XREFs of ?Write@?$VariableUnsignedUnchecked@_K$00@output_buffer@bond@@SAIPEAE_K@Z
 * Callers:
 *     ??$WriteVariableUnsigned@_K@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAX_K@Z
 * Callees:
 *     ?Write@?$VariableUnsignedUnchecked@_K$03@output_buffer@bond@@SAIPEAE_K@Z
 */

__int64 __fastcall bond::output_buffer::VariableUnsignedUnchecked<unsigned __int64,1>::Write(
        _BYTE *a1,
        unsigned __int64 a2)
{
  char v2; // al
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx

  v2 = a2;
  v3 = a2 >> 7;
  if ( v3 )
  {
    *a1 = v2 | 0x80;
    v4 = v3 >> 7;
    if ( v3 >> 7 )
    {
      a1[1] = v3 | 0x80;
      v5 = v3 >> 14;
      if ( v4 >> 7 )
      {
        a1[2] = v4 | 0x80;
        return bond::output_buffer::VariableUnsignedUnchecked<unsigned __int64,4>::Write(a1, v5);
      }
      else
      {
        a1[2] = v4;
        return 3LL;
      }
    }
    else
    {
      a1[1] = v3;
      return 2LL;
    }
  }
  else
  {
    *a1 = v2;
    return 1LL;
  }
}
