/*
 * XREFs of sub_1800B8914 @ 0x1800B8914
 * Callers:
 *     sub_1800B8AAC @ 0x1800B8AAC (sub_1800B8AAC.c)
 *     sub_1800B8B30 @ 0x1800B8B30 (sub_1800B8B30.c)
 * Callees:
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_1800B89F0 @ 0x1800B89F0 (sub_1800B89F0.c)
 */

signed __int32 *__fastcall sub_1800B8914(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // edi
  signed __int32 i; // ecx
  bool v7; // zf
  signed __int32 v8; // edx
  signed __int32 v9; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v5 = dword_180383924;
    if ( !dword_180383924 )
      v5 = sub_18007FC34((__int64)&byte_180383908);
    sub_1800B89F0(a1, &v12, &v11);
    for ( i = *a2; ; i = v9 )
    {
      v7 = v11 == 0;
      v8 = i;
      *a2 = i;
      if ( !v7 && (i & 2) == 0 )
      {
        v8 = i ^ ((unsigned __int16)v12 ^ (unsigned __int16)i) & 0x9C1 | 2;
        *a2 = v8;
      }
      if ( (i & 4) == 0 )
      {
        v8 = ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
        *a2 = v8;
      }
      v9 = _InterlockedCompareExchange(a1, v8, i);
      if ( i == v9 )
        break;
    }
    if ( (i & 4) == 0 )
      sub_18007FD58((__int64)&byte_180383908, a1, 3, v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
