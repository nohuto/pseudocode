/*
 * XREFs of sub_18007FF74 @ 0x18007FF74
 * Callers:
 *     sub_18007FF2C @ 0x18007FF2C (sub_18007FF2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007FF74(__int64 a1, _WORD *a2)
{
  _BYTE *v2; // r8
  unsigned int i; // r9d
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = &unk_1802CDC40;
  for ( i = 0; i < 0x14; ++i )
  {
    if ( *v2 == 45 )
    {
      *a2++ = 45;
    }
    else
    {
      v5 = (unsigned __int8)*v2;
      *a2 = a0123456789abcd[(unsigned __int64)*(unsigned __int8 *)(v5 + a1) >> 4];
      a2[1] = a0123456789abcd[*(_BYTE *)(v5 + a1) & 0xF];
      a2 += 2;
    }
    ++v2;
  }
  result = 0LL;
  *a2 = 0;
  return result;
}
