/*
 * XREFs of StartWMsgKServer
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     StopWMsgServer
 *     StringCchPrintfW
 *     WPP_SF_d
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  int LocallyUniqueId; // eax
  unsigned int v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  wchar_t pszDest[152]; // [rsp+40h] [rbp-148h] BYREF

  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v3 = RtlNtStatusToDosError(LocallyUniqueId);
  }
  else if ( StringCchPrintfW(
              pszDest,
              0x91uLL,
              L"WMsgKRpc%X%X%X",
              (unsigned int)a1->HighPart,
              a1->LowPart,
              NtCurrentPeb()->SessionId) < 0 )
  {
    v3 = 13;
  }
  else
  {
    v3 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, pszDest, 0LL);
    if ( v3 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v5 = 18;
        goto LABEL_12;
      }
    }
    else
    {
      v3 = RpcServerRegisterIfEx(&unk_1400B4370, 0LL, 0LL, 0x28u, 0x4D2u, WmsgkRpcSecurityCallback);
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v5 = 19;
          goto LABEL_12;
        }
      }
      else
      {
        dword_1400E3670 = 1;
        v3 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v3 == 1713 )
        {
          v3 = 0;
        }
        if ( v3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v5 = 20;
LABEL_12:
            WPP_SF_d(v4->Logger, v5, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v3);
          }
        }
      }
    }
  }
  if ( v3 )
  {
    StopWMsgServer();
  }
  return v3;
}
