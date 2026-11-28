/*
 * XREFs of sub_1C002C6E0 @ 0x1C002C6E0
 * Callers:
 *     sub_1C001971C @ 0x1C001971C (sub_1C001971C.c)
 * Callees:
 *     sub_1C002BA1C @ 0x1C002BA1C (sub_1C002BA1C.c)
 */

__int64 __fastcall sub_1C002C6E0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rdx

  sub_1C002BA1C(a3 + 16, a4, a5, 32);
  result = *a4;
  LODWORD(v7) = 0;
  if ( *a4 )
  {
    v8 = a4;
    do
    {
      v7 = (unsigned int)(v7 + 1);
      *v8 = *(_QWORD *)(result - 8);
      v8 = &a4[v7];
      result = *v8;
    }
    while ( *v8 );
  }
  *a5 = v7;
  return result;
}
