/*
 * XREFs of StartWMsgKServer @ 0x1400344E0
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000FC88 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     StopWMsgServer @ 0x1400340DC (StopWMsgServer.c)
 *     StringCchPrintfW @ 0x140034940 (StringCchPrintfW.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  int LocallyUniqueId; // eax
  ULONG v3; // ebx
  CUser *v4; // rcx
  __int64 v5; // rdx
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
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 18LL;
        goto LABEL_12;
      }
    }
    else
    {
      v3 = RpcServerRegisterIfEx(&unk_1400B3370, 0LL, 0LL, 0x28u, 0x4D2u, WmsgkRpcSecurityCallback);
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 19LL;
          goto LABEL_12;
        }
      }
      else
      {
        dword_1400E2670 = 1;
        v3 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v3 == 1713 )
          v3 = 0;
        if ( v3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 20LL;
LABEL_12:
            WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v3);
          }
        }
      }
    }
  }
  if ( v3 )
    StopWMsgServer();
  return v3;
}
