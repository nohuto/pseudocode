/*
 * XREFs of UdpConnectRedirectCallback
 * Callers:
 *     UdpConnectRedirect
 * Callees:
 *     __security_check_cookie
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_ISEQUAL
 *     memmove
 *     UdpConnectRedirectCallbackContinue
 */

void __fastcall UdpConnectRedirectCallback(void **P, int a2, char a3, __int64 a4, const IN_ADDR *a5)
{
  SOCKADDR_IN6_LH *p_a6; // rdx
  void **v7; // rbx
  const SOCKADDR *v8; // rsi
  _WORD *v9; // rdx
  __int16 v10; // r9
  size_t v11; // r8
  SOCKADDR_IN6_LH a6; // [rsp+20h] [rbp-38h] BYREF

  p_a6 = (SOCKADDR_IN6_LH *)a5;
  v7 = P;
  memset(&a6, 0, sizeof(a6));
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v8 = (const SOCKADDR *)P[2];
      if ( (*((_DWORD *)P[3] + 5) & 0x20) != 0 && a5->S_un.S_un_w.s_w1 == 2 )
      {
        IN6ADDR_SETV4MAPPED(&a6, a5 + 1, 0, a5->S_un.S_un_w.s_w2);
        p_a6 = &a6;
      }
      if ( !INETADDR_ISEQUAL(v8, (const SOCKADDR *)p_a6) || *(_WORD *)v8->sa_data != v9[1] )
      {
        v11 = 28LL;
        if ( v10 != 23 )
        {
          v11 = 16LL;
        }
        memmove(v7[2], v9, v11);
      }
    }
    P = v7;
  }
  UdpConnectRedirectCallbackContinue(P, a2);
}
