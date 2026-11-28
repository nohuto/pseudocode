/*
 * XREFs of IPSecFillAuthInfoV1 @ 0x1C027139C
 * Callers:
 *     IPSecFillSecAssocAndKeyV1 @ 0x1C0271600 (IPSecFillSecAssocAndKeyV1.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall IPSecFillAuthInfoV1(int a1, __int64 a2, _DWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v6; // eax
  unsigned int v7; // edi

  *a3 = a1;
  if ( *(_BYTE *)a2 )
  {
    if ( *(_BYTE *)a2 == 1 )
      v6 = 2;
    else
      v6 = 3;
  }
  else
  {
    v6 = 1;
  }
  a3[4] = 0;
  a3[2] = v6;
  v7 = *(unsigned __int16 *)(a2 + 8);
  a3[3] = v7;
  memmove((void *)(a6 + a5), *(const void **)(a2 + 16), v7);
  return v7 + a5;
}
