/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@I$0O@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x18029A280
 * Callers:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180292358 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned int,14>::Read(
        unsigned __int64 *a1,
        int *a2)
{
  unsigned __int64 result; // rax
  unsigned int v5; // r8d
  char *v6; // rdx
  char v7; // r9
  int v8; // r9d
  char *v9; // rdx
  int v10; // ecx

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  v7 = *(_BYTE *)*a1;
  *a1 = (unsigned __int64)v6;
  v8 = *a2 | ((v7 & 0x7F) << 14);
  *a2 = v8;
  if ( v5 >= 0x80 )
  {
    result = (unsigned int)*v6;
    v9 = v6 + 1;
    *a1 = (unsigned __int64)v9;
    v10 = v8 | ((result & 0x7F) << 21);
    *a2 = v10;
    if ( (unsigned int)result >= 0x80 )
    {
      *a1 = (unsigned __int64)(v9 + 1);
      result = v10 | (unsigned int)(*v9 << 28);
      *a2 = result;
    }
  }
  return result;
}
