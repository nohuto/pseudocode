/*
 * XREFs of WPP_SF_llS @ 0x14008DBF0
 * Callers:
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14008D9F0 (-WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_llS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, const char *a6)
{
  const char *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+58h] [rbp-10h]
  __int64 v11; // [rsp+60h] [rbp-8h]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a6[2 * v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a6 )
    v6 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
           91LL,
           &v12,
           4LL,
           &a5,
           4LL,
           v6,
           v8,
           0LL,
           v10,
           v11);
}
