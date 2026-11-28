/*
 * XREFs of Ipv6pDeferredAuthenticateOptions @ 0x1C01AE3E0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData @ 0x1C025B62C (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv6pDeferredAuthenticateOptions(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  int v5; // r14d
  __int64 result; // rax
  unsigned __int8 *v7; // r9
  unsigned __int8 *v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // al
  int v11; // ebp
  int v12; // ecx
  unsigned __int32 v13; // [rsp+40h] [rbp+8h] BYREF
  char v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned __int16 *)(a1 + 280);
  v13 = 0;
  result = IpSecAhProcessData(v3, &v14, 1LL);
  if ( (int)result < 0 )
    return result;
  v7 = (unsigned __int8 *)(a2 + 1);
  v8 = (unsigned __int8 *)(a2 + 2);
  v9 = 8 * *v7 + 6;
  do
  {
    v10 = *v8;
    if ( !*v8 )
    {
      ++v8;
      --v9;
      continue;
    }
    if ( v10 == 0xC2 )
    {
      if ( v5 )
      {
        result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7 + 2));
        if ( (int)result < 0 )
          return result;
        v13 = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(v8 + 2)) - v5);
        result = IpSecAhProcessData(v3, &v13, 4LL);
        if ( (int)result < 0 )
          return result;
        v9 -= 6;
        v7 = v8 + 6;
LABEL_14:
        v8 = v7;
        continue;
      }
    }
    else if ( (v10 & 0x20) != 0 )
    {
      result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7 + 2));
      if ( (int)result < 0 )
        return result;
      v11 = v8[1];
      result = IpSecAhProcessData(v3, &Zero, v8[1]);
      if ( (int)result < 0 )
        return result;
      v9 += -2 - v11;
      v7 = &v8[v11 + 1 + 1];
      goto LABEL_14;
    }
    v12 = v8[1];
    v9 += -2 - v12;
    v8 += (unsigned int)(v12 + 1) + 1;
  }
  while ( v9 );
  if ( v7 == v8 )
    return 0LL;
  result = IpSecAhProcessData(v3, v7, (unsigned int)((_DWORD)v8 - (_DWORD)v7));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
