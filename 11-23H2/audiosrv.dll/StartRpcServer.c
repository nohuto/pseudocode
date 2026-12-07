/*
 * XREFs of ?StartRpcServer@@YAJPEAG0PEAX1@Z
 * Callers:
 *     ?EndInitialization@CAudioSrv@@UEAAJJ@Z
 * Callees:
 *     ?ServerEndpointIsStarted@@YA_NPEBG@Z
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

__int64 __fastcall StartRpcServer(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, void *a4)
{
  RPC_STATUS v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids, a2);
  }
  if ( ServerEndpointIsStarted(a2) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids);
    }
    goto LABEL_7;
  }
  v7 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, a2, a4);
  v8 = v7;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids, v7);
  }
  if ( !v8 )
  {
LABEL_7:
    LODWORD(v12) = 0;
    LODWORD(v11) = 1234;
    v9 = RpcServerRegisterIf3(a3, 0LL, 0LL, 33LL, v11, v12, (__int64)AudioSrvRpcIfCallback, (__int64)a4);
    v8 = v9;
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids,
        v9);
    }
  }
  return v8;
}
