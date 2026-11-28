/*
 * XREFs of UdpConnectRedirectCallback @ 0x1C005BD20
 * Callers:
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 * Callees:
 *     UdpConnectRedirectCallbackContinue @ 0x1C005BD9C (UdpConnectRedirectCallbackContinue.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A3B34 (IN6ADDR_SETV4MAPPED.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     INETADDR_ISEQUAL @ 0x1C0147638 (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall UdpConnectRedirectCallback(void **P, int a2, __int64 a3, __int64 a4, unsigned __int16 *a5)
{
  unsigned __int16 *v6; // rdx
  void **v7; // rbx
  _WORD *v9; // rsi
  _WORD *v10; // rdx
  __int16 v11; // r9
  size_t v12; // r8
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+38h] [rbp-20h]

  v6 = a5;
  v14 = 0LL;
  v7 = P;
  v15 = 0;
  v13 = 0LL;
  if ( a2 >= 0 )
  {
    if ( (_BYTE)a3 )
    {
      v9 = P[2];
      if ( (*((_DWORD *)P[3] + 5) & 0x20) != 0 && *a5 == 2 )
      {
        IN6ADDR_SETV4MAPPED(&v13, a5 + 2, 0LL, a5[1]);
        v6 = (unsigned __int16 *)&v13;
      }
      if ( !(unsigned __int8)INETADDR_ISEQUAL(v9, v6, a3, *v6, v13, *((_QWORD *)&v13 + 1), v14, v15) || v9[1] != v10[1] )
      {
        v12 = 28LL;
        if ( v11 != 23 )
          v12 = 16LL;
        memmove(v7[2], v10, v12);
      }
    }
    P = v7;
  }
  return UdpConnectRedirectCallbackContinue(P);
}
