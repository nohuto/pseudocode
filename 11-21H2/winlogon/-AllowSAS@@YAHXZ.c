/*
 * XREFs of ?AllowSAS@@YAHXZ @ 0x14008D0A4
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400099AC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_L @ 0x1400795D0 (WPP_SF_L_ea_1400795D0.c)
 */

__int64 AllowSAS(void)
{
  unsigned int v0; // ebx
  unsigned __int32 v1; // eax
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  __int64 v4; // r9
  CUser *v5; // rcx
  __int64 v6; // rdx
  unsigned int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
    return 1;
  v1 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v1);
    }
    return v0;
  }
  if ( Pid == GetCurrentProcessId() )
    return 1;
  ReturnLength = 4;
  Pid = CMachine::GetMachinePolicy(qword_1400CBED8, (const WCHAR *)L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_L(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15LL,
          &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
          (unsigned int)v2);
      }
      goto LABEL_41;
    }
    v3 = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_L(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          14LL,
          &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
          (unsigned int)v3);
      }
      goto LABEL_36;
    }
    v4 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
        goto LABEL_18;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_14:
        if ( (v4 & 2) != 0 )
        {
          v4 = TokenInformation;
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
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
              }
              goto LABEL_36;
            }
LABEL_18:
            v0 = 1;
            goto LABEL_36;
          }
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v6 = 12LL;
        }
        else
        {
          if ( v5 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 1) == 0 || *((_BYTE *)v5 + 25) < 4u )
            goto LABEL_36;
          v6 = 13LL;
        }
        WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, v4);
        goto LABEL_36;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10LL,
        &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
        TokenInformation);
      v4 = Pid;
    }
    v5 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
  }
  return v0;
}
