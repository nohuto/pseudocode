/*
 * XREFs of sub_180003548 @ 0x180003548
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_18015A440 @ 0x18015A440 (sub_18015A440.c)
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180003548(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 result; // rax

  v2 = a1[11];
  a1[11] = 0LL;
  if ( v2 )
    result = SRCache_Free();
  v3 = a1[10];
  a1[10] = 0LL;
  if ( v3 )
    result = SRCache_Free();
  v4 = a1[9];
  a1[9] = 0LL;
  if ( v4 )
    result = SRCache_Free();
  v5 = a1[8];
  a1[8] = 0LL;
  if ( v5 )
    result = SRCache_Free();
  v6 = a1[7];
  a1[7] = 0LL;
  if ( v6 )
    result = SRCache_Free();
  v7 = a1[6];
  a1[6] = 0LL;
  if ( v7 )
    result = SRCache_Free();
  v8 = a1[4];
  a1[4] = 0LL;
  if ( v8 )
    result = SRCache_Free();
  v9 = a1[3];
  a1[3] = 0LL;
  if ( v9 )
    return SRCache_Free();
  return result;
}
