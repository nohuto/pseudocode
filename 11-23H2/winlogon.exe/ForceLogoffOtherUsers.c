/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 * Callers:
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsWTSEnumerateSessionsWPresent
 *     memset_0
 *     WmsgpConnect
 *     WmsgpDisconnect
 *     WmsgpPostMessage
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_dD
 *     WPP_SF_s
 */

void __fastcall ForceLogoffOtherUsers(void *a1, int a2, int a3, _DWORD *a4)
{
  bool v4; // bl
  PVOID v5; // rcx
  DWORD LastError; // eax
  unsigned int v7; // r13d
  CUser *v8; // rdi
  char *v9; // rbx
  const char *v10; // r9
  HANDLE v11; // rcx
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  int IsCandidateUser; // eax
  int v15; // r9d
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // r8
  PVOID v19; // rcx
  DWORD *pCount; // [rsp+20h] [rbp-A9h]
  HANDLE phToken; // [rsp+30h] [rbp-99h] BYREF
  PVOID pMemory; // [rsp+38h] [rbp-91h] BYREF
  DWORD v23; // [rsp+40h] [rbp-89h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-81h] BYREF
  int v25; // [rsp+50h] [rbp-79h]
  int v26; // [rsp+54h] [rbp-75h]
  DWORD ReturnLength; // [rsp+58h] [rbp-71h] BYREF
  PVOID *p_pMemory; // [rsp+60h] [rbp-69h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+68h] [rbp-61h] BYREF
  char v30; // [rsp+70h] [rbp-59h]
  PSID Sid2; // [rsp+78h] [rbp-51h]
  _DWORD *v32; // [rsp+80h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+90h] [rbp-39h] BYREF

  v32 = a4;
  pMemory = 0LL;
  v23 = 0;
  v26 = a3;
  v25 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v30 = 1;
    v4 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v23);
    if ( v30 )
    {
      v5 = *p_pMemory;
      *p_pMemory = ppSessionInfo;
      if ( v5 )
      {
        WTSFreeMemory(v5);
      }
    }
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x75u,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          LastError);
      }
      goto LABEL_75;
    }
    v7 = 0;
    if ( !v23 )
    {
      goto LABEL_75;
    }
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v9 = 0LL;
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( !*((_DWORD *)pMemory + 6 * v7) )
      {
        goto LABEL_69;
      }
      if ( v25 == *((_DWORD *)pMemory + 6 * v7) && (unsigned int)(v26 - 1) <= 1 )
      {
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        {
          v10 = "NeverHostedWebContent";
          if ( v26 != 1 )
          {
            v10 = "HasHostedWebContent";
          }
          WPP_SF_s(*((_QWORD *)v8 + 2), 0x76u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v10);
          v9 = (char *)phToken;
          v8 = WPP_GLOBAL_Control;
        }
        if ( (unsigned __int64)(v9 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          goto LABEL_69;
        }
        v11 = v9;
LABEL_67:
        CloseHandle(v11);
LABEL_68:
        v8 = WPP_GLOBAL_Control;
        goto LABEL_69;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &phToken,
        0LL);
      if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v7), &phToken) )
      {
        if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
        {
          v11 = phToken;
          if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            goto LABEL_67;
          }
          goto LABEL_68;
        }
        if ( RtlEqualSid(TokenInformation[0], Sid2) )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v13 = 120;
            goto LABEL_37;
          }
        }
        else
        {
          if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
          {
            goto LABEL_47;
          }
          LODWORD(Binding) = 0;
          IsCandidateUser = CamIsCandidateUser((__int64)TokenInformation[0], (__int64)&Binding);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
          {
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          }
          if ( !IsCandidateUser && (_DWORD)Binding )
          {
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v13 = 121;
              goto LABEL_37;
            }
          }
          else
          {
LABEL_47:
            v15 = *((_DWORD *)pMemory + 6 * v7);
            if ( v15 == v25 )
            {
              if ( v32 )
              {
                *v32 = 1;
              }
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v13 = 122;
LABEL_37:
                WPP_SF_(*((_QWORD *)v8 + 2), v13, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
LABEL_65:
                v8 = WPP_GLOBAL_Control;
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x7Bu,
                  (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
                  v15);
              }
              Binding = 0LL;
              v17 = WmsgpConnect(*((_DWORD *)pMemory + 6 * v7), &Binding);
              if ( !v17 )
              {
                v17 = WmsgpPostMessage(Binding);
                WmsgpDisconnect(&Binding);
              }
              if ( !v17 )
              {
                goto LABEL_65;
              }
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                LODWORD(pCount) = v17;
                WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v18, *((_DWORD *)pMemory + 6 * v7), pCount);
                goto LABEL_65;
              }
            }
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v12 = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x77u,
            (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
            v12);
          goto LABEL_65;
        }
      }
      v11 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        goto LABEL_67;
      }
LABEL_69:
      if ( ++v7 >= v23 )
      {
        goto LABEL_75;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x74u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
LABEL_75:
  v19 = pMemory;
  pMemory = 0LL;
  if ( v19 )
  {
    WTSFreeMemory(v19);
  }
}
