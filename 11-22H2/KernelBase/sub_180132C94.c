/*
 * XREFs of sub_180132C94 @ 0x180132C94
 * Callers:
 *     StrCatBuffA @ 0x1801323F0 (StrCatBuffA.c)
 * Callees:
 *     sub_1800FBD0C @ 0x1800FBD0C (sub_1800FBD0C.c)
 */

__int64 __fastcall sub_180132C94(_BYTE *a1, __int64 a2, __int64 a3)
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
      return (unsigned int)sub_1800FBD0C(&a1[v8], a2 - v8, v8, a3);
    }
  }
  return v7;
}
