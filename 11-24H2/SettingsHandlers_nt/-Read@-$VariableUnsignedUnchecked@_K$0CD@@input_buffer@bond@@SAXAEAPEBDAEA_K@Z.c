/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800A7D8C
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800A7CE0 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,35>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rcx
  unsigned __int64 v7; // r10
  char *v8; // r8
  char v9; // cl
  unsigned __int64 v10; // rcx
  char *v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // r8

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  *a1 = (unsigned __int64)v6;
  v7 = *a2 | ((v5 & 0x7F) << 35);
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    v8 = v6 + 1;
    v9 = *v6;
    result = v9;
    *a1 = (unsigned __int64)v8;
    v10 = v7 | ((unsigned __int64)(v9 & 0x7F) << 42);
    *a2 = v10;
    if ( result >= 0x80 )
    {
      result = *v8;
      v11 = v8 + 1;
      *a1 = (unsigned __int64)v11;
      v12 = v10 | ((result & 0x7F) << 49);
      *a2 = v12;
      if ( result >= 0x80 )
      {
        v13 = *v11;
        v14 = v11 + 1;
        *a1 = (unsigned __int64)v14;
        result = v12 | (v13 << 56);
        *a2 = result;
        if ( v13 >= 0x80 )
        {
          result = (unsigned __int64)(v14 + 1);
          *a1 = (unsigned __int64)(v14 + 1);
        }
      }
    }
  }
  return result;
}
