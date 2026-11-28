/*
 * XREFs of Ipv4pDeferredAuthenticateIpv4Header @ 0x1C01B3C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IpSecAhProcessData @ 0x1C0266C78 (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv4pDeferredAuthenticateIpv4Header(__int64 a1, __int128 *a2, char a3)
{
  __int128 v3; // xmm0
  __int64 v4; // r14
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int8 v8; // al
  unsigned int v9; // esi
  _BYTE *v10; // r9
  unsigned int v11; // edx
  unsigned __int8 v12; // cl
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // edi
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+30h] [rbp-38h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  v17 = *((_DWORD *)a2 + 4);
  v16 = v3;
  v6 = 20;
  WORD1(v16) = __ROR2__(__ROR2__(WORD1(v3), 8) - *(_WORD *)(a1 + 280), 8);
  BYTE9(v16) = a3;
  BYTE1(v16) = BYTE1(v3) & 3;
  WORD3(v16) = 0;
  BYTE8(v16) = 0;
  WORD5(v16) = 0;
  result = IpSecAhProcessData(v4, &v16, 20LL);
  if ( (int)result >= 0 )
  {
    v8 = 4 * (v16 & 0xF);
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
        v10 = (char *)a2 + v6;
        v11 = (unsigned __int8)*v10;
        v12 = v11 > 1 ? *((_BYTE *)a2 + v6 + 1) : 1;
        if ( *v10 )
        {
          v13 = v11 - 1;
          if ( v13 )
          {
            v14 = v13 - 129;
            if ( v14 )
            {
              if ( v14 - 18 >= 2 )
                v10 = &Zero;
            }
          }
        }
        v15 = v12;
        result = IpSecAhProcessData(v4, v10, v12);
        if ( (int)result < 0 )
          break;
        v6 += v15;
        if ( v6 >= v9 )
          return 0LL;
      }
    }
  }
  return result;
}
