/*
 * XREFs of sub_18014D520 @ 0x18014D520
 * Callers:
 *     sub_18014D654 @ 0x18014D654 (sub_18014D654.c)
 *     PathRelativePathToA @ 0x18014E0F0 (PathRelativePathToA.c)
 * Callees:
 *     sub_1800FCD28 @ 0x1800FCD28 (sub_1800FCD28.c)
 */

__int64 __fastcall sub_18014D520(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r9
  _BYTE *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0x80070057 : 0;
    if ( v5 )
    {
      v8 = (a2 - v5) & -(__int64)(v5 != 0);
      return (unsigned int)sub_1800FCD28(&a1[v8], a2 - v8, 0LL, a3, 2147483646LL);
    }
  }
  return v7;
}
