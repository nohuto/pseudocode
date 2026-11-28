/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x14001AF98
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14001A344 (WlSecureDesktopiStartup.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x14001AEDC (WlSecureDesktoppRpcServerUninit.c)
 *     StringCchPrintfW @ 0x14001B3B0 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  RPC_STATUS v3; // eax
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0 )
    goto LABEL_12;
  v0 = RpcServerRegisterIfEx(&unk_14009E180, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback);
  if ( v0 )
    goto LABEL_12;
  dword_1400CB6B4 = 1;
  v0 = RpcServerInqBindings(&BindingVector);
  if ( v0 )
    goto LABEL_12;
  v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId);
  if ( v1 < 0 )
  {
    v0 = (unsigned __int16)v1;
    if ( (_WORD)v1 )
      goto LABEL_12;
  }
  v0 = UuidFromStringW(pszDest, &Uuid);
  if ( v0 )
    goto LABEL_12;
  UuidVector.Uuid[0] = &Uuid;
  v2 = 100;
  UuidVector.Count = 1;
  while ( 1 )
  {
    v0 = RpcEpRegisterW(&unk_14009E180, BindingVector, &UuidVector, (RPC_WSTR)L"Secure Desktop LRPC interface");
    if ( !v0 )
      break;
    if ( !--v2 )
      goto LABEL_12;
    Sleep(0x12Cu);
  }
  dword_1400CB6B0 = 1;
  v3 = RpcServerListen(1u, 0x4D2u, 1u);
  v0 = v3;
  if ( v3 != 1713 && v3 )
LABEL_12:
    WlSecureDesktoppRpcServerUninit();
  else
    return 0;
  return v0;
}
