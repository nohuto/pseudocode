/*
 * XREFs of rijndaelKeyEncToDec @ 0x1C0070FAC
 * Callers:
 *     aeskey @ 0x1C0070A10 (aeskey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall rijndaelKeyEncToDec(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned __int8 *v3; // r8
  __int64 v4; // r9
  int v5; // edx
  __int64 v6; // rax

  result = a2;
  if ( a2 > 1LL )
  {
    v3 = (unsigned __int8 *)(a1 + 22);
    v4 = a2 - 1LL;
    do
    {
      *(_DWORD *)(v3 - 6) = U1[*(v3 - 6)] ^ U2[*(v3 - 5)] ^ U3[*(v3 - 4)] ^ U4[*(v3 - 3)];
      v5 = U1[*(v3 - 2)] ^ U2[*(v3 - 1)] ^ U4[v3[1]];
      v6 = *v3;
      v3 += 16;
      *(_DWORD *)(v3 - 18) = U3[v6] ^ v5;
      *(_DWORD *)(v3 - 14) = U1[*(v3 - 14)] ^ U2[*(v3 - 13)] ^ U3[*(v3 - 12)] ^ U4[*(v3 - 11)];
      result = *(v3 - 10);
      *(_DWORD *)(v3 - 10) = U1[result] ^ U2[*(v3 - 9)] ^ U3[*(v3 - 8)] ^ U4[*(v3 - 7)];
      --v4;
    }
    while ( v4 );
  }
  return result;
}
