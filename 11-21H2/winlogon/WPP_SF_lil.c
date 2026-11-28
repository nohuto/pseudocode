/*
 * XREFs of WPP_SF_lil @ 0x140086D6C
 * Callers:
 *     UserPresenceWNFCallback @ 0x1400864A0 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_lil(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  __int64 v5; // [rsp+58h] [rbp-10h]
  __int64 v6; // [rsp+60h] [rbp-8h]
  int v7; // [rsp+88h] [rbp+20h] BYREF
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  v7 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
           213LL,
           &v7,
           4LL,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL,
           v5,
           v6);
}
