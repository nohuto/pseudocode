/*
 * XREFs of GetSortHashValue @ 0x180011A48
 * Callers:
 *     InsertSortHashNode @ 0x1800118D4 (InsertSortHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortHashValue(__int16 *a1, unsigned int a2)
{
  __int16 v2; // ax
  int v3; // r8d
  __int16 *v4; // r10
  int i; // r9d
  int v6; // r8d
  int v7; // ecx

  v2 = *a1;
  v3 = 12;
  v4 = a1;
  for ( i = 10; v2 && i; --i )
  {
    v6 = 2 * v3;
    if ( v2 == 45 || v2 == 95 )
      v7 = i;
    else
      v7 = v2 & 0xDF;
    ++v4;
    v3 = v7 ^ v6;
    v2 = *v4;
  }
  return ((BYTE1(a2) ^ (unsigned __int8)v3) + ((unsigned __int16)((a2 >> 8) ^ v3) >> 8)) & 0x7F;
}
