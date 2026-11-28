/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804F304C
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_09521b6f2c143e24f0d0a4974b600fb4___ @ 0x1804EC444 (CSafeElementProxy--InvokeAsync__lambda_09521b6f2c143e24f0d0a4974b600fb4___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ab484b0e9d8fe166fe07eda10290fdb6___ @ 0x1804EC59C (CSafeElementProxy--InvokeAsync__lambda_ab484b0e9d8fe166fe07eda10290fdb6___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ae492113950eb1012bd3ec5557614424___ @ 0x1804EC6D4 (CSafeElementProxy--InvokeAsync__lambda_ae492113950eb1012bd3ec5557614424___.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
