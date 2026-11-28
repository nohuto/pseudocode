/*
 * XREFs of UdpConnectRedirectCallback @ 0x1C0046480
 * Callers:
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1C00464FC (UdpConnectRedirectCallbackContinue.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     INETADDR_ISEQUAL @ 0x1C013481C (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall UdpConnectRedirectCallback(void **P, int a2, char a3, __int64 a4, const IN_ADDR *a5)
{
  const IN_ADDR *v5; // r9
  void **v6; // rbx
  _WORD *v8; // rsi
  const void *v9; // rdx
  __int64 v10; // r9
  __int16 v11; // r10
  size_t v12; // r8
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-20h]

  v5 = a5;
  v14 = 0LL;
  v15 = 0;
  v6 = P;
  v13 = 0LL;
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v8 = P[2];
      if ( (*((_DWORD *)P[3] + 5) & 0x20) != 0 && a5->S_un.S_un_w.s_w1 == 2 )
      {
        IN6ADDR_SETV4MAPPED((__int64)&v13, a5 + 1, 0, a5->S_un.S_un_w.s_w2);
        v5 = (const IN_ADDR *)&v13;
      }
      if ( !(unsigned __int8)INETADDR_ISEQUAL(v8, v5) || v8[1] != *(_WORD *)(v10 + 2) )
      {
        v12 = 28LL;
        if ( v11 != 23 )
          v12 = 16LL;
        memmove(v6[2], v9, v12);
      }
    }
    P = v6;
  }
  return UdpConnectRedirectCallbackContinue(P);
}
