/*
 * XREFs of sub_18007FA74 @ 0x18007FA74
 * Callers:
 *     sub_18001C8A0 @ 0x18001C8A0 (sub_18001C8A0.c)
 * Callees:
 *     sub_18007FB54 @ 0x18007FB54 (sub_18007FB54.c)
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 */

signed __int32 *__fastcall sub_18007FA74(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  unsigned int v6; // edi
  signed __int32 v7; // edx
  int v8; // eax
  signed __int32 v9; // ecx
  signed __int32 v10; // eax
  int i; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) != 6 )
  {
    v6 = dword_180383924;
    if ( !dword_180383924 )
      v6 = sub_18007FC34(&byte_180383908);
    sub_18007FB54(a1, &v12, &i);
    v7 = *a2;
    v8 = v6 != 0 ? i : 0;
    for ( i = v8; ; v8 = i )
    {
      *a2 = v7;
      v9 = v7;
      if ( v8 && (v7 & 2) == 0 )
      {
        v9 = v7 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v7) & 0x9C1 | 2;
        *a2 = v9;
      }
      if ( (v7 & 4) == 0 )
      {
        v9 = ((unsigned __int16)v12 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
        *a2 = v9;
      }
      v10 = _InterlockedCompareExchange(a1, v9, v7);
      if ( v7 == v10 )
        break;
      v7 = v10;
    }
    if ( (v7 & 4) == 0 )
      sub_18007FD58(&byte_180383908, a1, 0LL, v6);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
