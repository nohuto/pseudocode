/*
 * XREFs of WlSecureDesktoppRpcSecurityCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WlSecureDesktoppRpcSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  int v2; // edi
  unsigned __int32 IsClientLocal; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-18h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+18h] BYREF
  int TokenInformation; // [rsp+68h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  v2 = 0;
  v7 = 0;
  IsClientLocal = I_RpcBindingIsClientLocal(0LL, &v7);
  if ( !IsClientLocal )
  {
    if ( v7 )
    {
      IsClientLocal = RpcImpersonateClient(0LL);
      if ( !IsClientLocal )
      {
        v2 = 1;
        IsClientLocal = 5;
        if ( NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle) >= 0
          && NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) >= 0 )
        {
          RevertToSelf();
          v2 = 0;
          if ( NtCurrentPeb()->SessionId == TokenInformation )
          {
            IsClientLocal = 0;
          }
        }
      }
    }
    else
    {
      IsClientLocal = 5;
    }
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  if ( v2 )
  {
    RevertToSelf();
  }
  return IsClientLocal;
}
