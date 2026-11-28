/*
 * XREFs of sub_180166AB8 @ 0x180166AB8
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180166AB8(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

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
  v7 = a1[4];
  a1[4] = 0LL;
  if ( v7 )
    result = SRCache_Free(v7);
  v8 = a1[3];
  a1[3] = 0LL;
  if ( v8 )
    result = SRCache_Free(v8);
  v9 = a1[1];
  a1[1] = 0LL;
  if ( v9 )
    return SRCache_Free(v9);
  return result;
}
