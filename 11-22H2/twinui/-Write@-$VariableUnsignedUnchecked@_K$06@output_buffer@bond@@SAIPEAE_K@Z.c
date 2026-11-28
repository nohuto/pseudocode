/*
 * XREFs of ?Write@?$VariableUnsignedUnchecked@_K$06@output_buffer@bond@@SAIPEAE_K@Z @ 0x1800D12D0
 * Callers:
 *     ?Write@?$VariableUnsignedUnchecked@_K$03@output_buffer@bond@@SAIPEAE_K@Z @ 0x1800D126C (-Write@-$VariableUnsignedUnchecked@_K$03@output_buffer@bond@@SAIPEAE_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::output_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Write(
        _BYTE *a1,
        unsigned __int64 a2)
{
  char v2; // al
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned int v6; // edx

  v2 = a2;
  v3 = a2 >> 7;
  if ( v3 )
  {
    a1[6] = v2 | 0x80;
    v4 = v3 >> 7;
    if ( v3 >> 7 )
    {
      a1[7] = v3 | 0x80;
      v5 = v3 >> 14;
      if ( v4 >> 7 )
      {
        a1[9] = v5;
        LOBYTE(v4) = v4 | 0x80;
        v6 = 10;
      }
      else
      {
        v6 = 9;
      }
      a1[8] = v4;
    }
    else
    {
      a1[7] = v3;
      return 8;
    }
    return v6;
  }
  else
  {
    a1[6] = v2;
    return 7LL;
  }
}
