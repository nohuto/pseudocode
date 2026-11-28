/*
 * XREFs of WPP_SF_llq @ 0x14008DC9C
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_llq(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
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
           &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
           a2,
           &v7,
           4LL,
           (__int64 *)va,
           4LL,
           va1,
           8LL,
           0LL,
           v5,
           v6);
}
