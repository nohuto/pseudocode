/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18058BF18
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_1091fb78800392c6403b7a591d69e0a8___ @ 0x1801382C8 (CSafeElementProxy--InvokeAsync__lambda_1091fb78800392c6403b7a591d69e0a8___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___ @ 0x18013842C (CSafeElementProxy--InvokeAsync__lambda_8d387e0ec68f045b4e664b0c3106804d___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___ @ 0x180138568 (CSafeElementProxy--InvokeAsync__lambda_af908c1681e7d7cae4033a3e7add4183___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
