/*
 * XREFs of sub_1800EB6B8 @ 0x1800EB6B8
 * Callers:
 *     sub_1800EC370 @ 0x1800EC370 (sub_1800EC370.c)
 *     sub_1800ED928 @ 0x1800ED928 (sub_1800ED928.c)
 * Callees:
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_1800EBA8C @ 0x1800EBA8C (sub_1800EBA8C.c)
 */

signed __int32 *__fastcall sub_1800EB6B8(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // edi
  signed __int32 v6; // edx
  int v7; // eax
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
  int i; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v5 = dword_180383924;
    if ( !dword_180383924 )
      v5 = sub_18007FC34((__int64)&byte_180383908);
    sub_1800EBA8C(a1, &v12, &i);
    v6 = *a2;
    v7 = v5 != 0 ? i : 0;
    for ( i = v7; ; v7 = i )
    {
      *a2 = v6;
      v8 = v6;
      if ( v7 && (v6 & 2) == 0 )
      {
        v8 = v6 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v6) & 0x9C1 | 2;
        *a2 = v8;
      }
      if ( (v6 & 4) == 0 )
      {
        v8 = ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
        *a2 = v8;
      }
      v9 = _InterlockedCompareExchange(a1, v8, v6);
      if ( v6 == v9 )
        break;
      v6 = v9;
    }
    if ( (v6 & 4) == 0 )
      sub_18007FD58((__int64)&byte_180383908, a1, 0, v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
