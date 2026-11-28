/*
 * XREFs of sub_1801463A0 @ 0x1801463A0
 * Callers:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 *     sub_180146C50 @ 0x180146C50 (sub_180146C50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801463A0(unsigned __int16 *a1)
{
  int v1; // r8d
  unsigned __int16 *v2; // rdx
  __int64 result; // rax
  int v4; // ecx
  int v5; // eax

  v1 = *a1;
  v2 = a1 + 1;
  result = 0LL;
  if ( (unsigned int)v1 > 5 )
    return 3LL;
  if ( (_WORD)v1 )
  {
    do
    {
      if ( (unsigned int)result > 0x270F )
        break;
      v4 = 5 * result;
      --v1;
      v5 = *v2++;
      result = (unsigned int)(v5 + 2 * v4);
    }
    while ( v1 > 0 );
  }
  return result;
}
