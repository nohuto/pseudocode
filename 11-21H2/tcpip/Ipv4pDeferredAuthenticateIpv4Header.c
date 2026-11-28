/*
 * XREFs of Ipv4pDeferredAuthenticateIpv4Header @ 0x1C01A66D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IpSecAhProcessData @ 0x1C025B62C (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv4pDeferredAuthenticateIpv4Header(__int64 a1, __int128 *a2, char a3)
{
  __int128 v3; // xmm0
  __int64 v4; // r14
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int8 v8; // al
  unsigned int v9; // edi
  unsigned __int8 *v10; // r9
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // al
  int v13; // esi
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+30h] [rbp-38h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  v15 = *((_DWORD *)a2 + 4);
  v14 = v3;
  v6 = 20;
  WORD1(v14) = __ROR2__(__ROR2__(WORD1(v3), 8) - *(_WORD *)(a1 + 280), 8);
  BYTE9(v14) = a3;
  BYTE1(v14) = BYTE1(v3) & 3;
  WORD3(v14) = 0;
  BYTE8(v14) = 0;
  WORD5(v14) = 0;
  result = IpSecAhProcessData(v4, &v14, 20LL);
  if ( (int)result >= 0 )
  {
    v8 = 4 * (v14 & 0xF);
    if ( v8 == 20 )
      return 0LL;
    v9 = v8;
    if ( v8 <= 0x14u )
    {
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        v10 = (unsigned __int8 *)a2 + v6;
        v11 = *v10;
        if ( *v10 > 1u )
        {
          v12 = *((_BYTE *)a2 + v6 + 1);
          if ( v11 != 0x82 && (v11 <= 0x93u || v11 > 0x95u) )
          {
            v10 = (unsigned __int8 *)&Zero;
            v12 = *((_BYTE *)a2 + v6 + 1);
          }
        }
        else
        {
          v12 = 1;
        }
        v13 = v12;
        result = IpSecAhProcessData(v4, v10, v12);
        if ( (int)result < 0 )
          break;
        v6 += v13;
        if ( v6 >= v9 )
          return 0LL;
      }
    }
  }
  return result;
}
