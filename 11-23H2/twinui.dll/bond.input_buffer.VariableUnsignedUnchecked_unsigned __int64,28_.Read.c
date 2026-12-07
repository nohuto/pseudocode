/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0BM@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0O@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CK@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 */

char *__fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,28>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v3; // r8
  char *result; // rax
  char v5; // r9
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v3 = *(char *)*a1;
  result = (char *)(*a1 + 1);
  v5 = *(_BYTE *)*a1;
  *a1 = (unsigned __int64)result;
  v6 = *a2 | ((unsigned __int64)(v5 & 0x7F) << 28);
  *a2 = v6;
  if ( v3 >= 0x80 )
  {
    v7 = *result;
    *a1 = (unsigned __int64)(result + 1);
    result = (char *)(v6 | ((v7 & 0x7F) << 35));
    *a2 = (unsigned __int64)result;
    if ( v7 >= 0x80 )
    {
      return (char *)bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,42>::Read(a1, a2);
    }
  }
  return result;
}
