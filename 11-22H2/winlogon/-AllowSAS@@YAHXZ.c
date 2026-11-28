/*
 * XREFs of ?AllowSAS@@YAHXZ @ 0x1400A38F0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     WPP_SF_L @ 0x1400900DC (WPP_SF_L_ea_1400900DC.c)
 */

__int64 AllowSAS(void)
{
  unsigned int v0; // ebx
  char v1; // r9
  CUser *v2; // rcx
  __int64 v3; // rdx
  int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
    return 1;
  if ( I_RpcBindingInqLocalClientPID(0LL, &Pid) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    }
    return v0;
  }
  if ( Pid == GetCurrentProcessId() )
    return 1;
  ReturnLength = 4;
  Pid = CMachine::GetMachinePolicy(qword_1400E34C8, (const WCHAR *)L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    if ( NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      goto LABEL_41;
    }
    if ( NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
      goto LABEL_36;
    }
    v1 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
        goto LABEL_18;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_14:
        if ( (v1 & 2) != 0 )
        {
          if ( TokenInformation == NtCurrentPeb()->SessionId )
          {
            TokenInformation = 0;
            ReturnLength = 4;
            if ( NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength) < 0 )
            {
LABEL_36:
              CloseHandle(TokenHandle);
LABEL_41:
              RpcRevertToSelf();
              return v0;
            }
            if ( !TokenInformation )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  11LL,
                  (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
              }
              goto LABEL_36;
            }
LABEL_18:
            v0 = 1;
            goto LABEL_36;
          }
          v2 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v3 = 12LL;
        }
        else
        {
          if ( v2 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v2 + 28) & 1) == 0 || *((_BYTE *)v2 + 25) < 4u )
            goto LABEL_36;
          v3 = 13LL;
        }
        WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        goto LABEL_36;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      v1 = Pid;
    }
    v2 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  return v0;
}
