/*
 * XREFs of sub_1801585C0 @ 0x1801585C0
 * Callers:
 *     sub_18015A528 @ 0x18015A528 (sub_18015A528.c)
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801585C0(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = a1[8];
  a1[8] = 0LL;
  if ( v2 )
    result = SRCache_Free(v2);
  v4 = a1[7];
  a1[7] = 0LL;
  if ( v4 )
    result = SRCache_Free(v4);
  v5 = a1[6];
  a1[6] = 0LL;
  if ( v5 )
    result = SRCache_Free(v5);
  v6 = a1[5];
  a1[5] = 0LL;
  if ( v6 )
    result = SRCache_Free(v6);
  v7 = a1[3];
  a1[3] = 0LL;
  if ( v7 )
    return SRCache_Free(v7);
  return result;
}
