/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x1400A0478
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002E80 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023250 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140084354 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090600 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x1400145F4 (WPP_SF_s.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400451E0 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x1400458A0 (IsWTSEnumerateSessionsWPresent.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140056178 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     WPP_SF_dD @ 0x1400A4930 (WPP_SF_dD_ea_1400A4930.c)
 *     WmsgpConnect @ 0x1400B2B88 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x1400B2CDC (WmsgpDisconnect.c)
 *     WmsgpPostMessage @ 0x1400B2EC0 (WmsgpPostMessage.c)
 */

void __fastcall ForceLogoffOtherUsers(void *a1, int a2, int a3, _DWORD *a4)
{
  bool v4; // bl
  PVOID v5; // rcx
  unsigned int v6; // r13d
  CUser *v7; // rdi
  char *v8; // rbx
  const char *v9; // r9
  HANDLE v10; // rcx
  __int64 v11; // rdx
  int IsCandidateUser; // eax
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  PVOID v16; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-99h] BYREF
  PVOID pMemory; // [rsp+38h] [rbp-91h] BYREF
  DWORD pCount; // [rsp+40h] [rbp-89h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-81h] BYREF
  int v21; // [rsp+50h] [rbp-79h]
  int v22; // [rsp+54h] [rbp-75h]
  DWORD ReturnLength; // [rsp+58h] [rbp-71h] BYREF
  PVOID *p_pMemory; // [rsp+60h] [rbp-69h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+68h] [rbp-61h] BYREF
  char v26; // [rsp+70h] [rbp-59h]
  PSID Sid2; // [rsp+78h] [rbp-51h]
  _DWORD *v28; // [rsp+80h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+90h] [rbp-39h] BYREF

  v28 = a4;
  pMemory = 0LL;
  pCount = 0;
  v22 = a3;
  v21 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v26 = 1;
    v4 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
    if ( v26 )
    {
      v5 = *p_pMemory;
      *p_pMemory = ppSessionInfo;
      if ( v5 )
        WTSFreeMemory(v5);
    }
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
      goto LABEL_75;
    }
    v6 = 0;
    if ( !pCount )
      goto LABEL_75;
    v7 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v8 = 0LL;
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( !*((_DWORD *)pMemory + 6 * v6) )
        goto LABEL_69;
      if ( v21 == *((_DWORD *)pMemory + 6 * v6) && (unsigned int)(v22 - 1) <= 1 )
      {
        if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
        {
          v9 = "NeverHostedWebContent";
          if ( v22 != 1 )
            v9 = "HasHostedWebContent";
          WPP_SF_s(*((_QWORD *)v7 + 2), 118LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, (__int64)v9);
          v8 = (char *)phToken;
          v7 = WPP_GLOBAL_Control;
        }
        if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          goto LABEL_69;
        v10 = v8;
LABEL_67:
        CloseHandle(v10);
LABEL_68:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_69;
      }
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &phToken,
        0LL);
      if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v6), &phToken) )
      {
        if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
        {
          v10 = phToken;
          if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            goto LABEL_67;
          goto LABEL_68;
        }
        if ( RtlEqualSid(TokenInformation[0], Sid2) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v11 = 120LL;
            goto LABEL_37;
          }
        }
        else
        {
          if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
            goto LABEL_47;
          LODWORD(Binding) = 0;
          IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &Binding);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          if ( !IsCandidateUser && (_DWORD)Binding )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v11 = 121LL;
              goto LABEL_37;
            }
          }
          else
          {
LABEL_47:
            if ( *((_DWORD *)pMemory + 6 * v6) == v21 )
            {
              if ( v28 )
                *v28 = 1;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v11 = 122LL;
LABEL_37:
                WPP_SF_(*((_QWORD *)v7 + 2), v11, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
LABEL_65:
                v7 = WPP_GLOBAL_Control;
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
                  123LL,
                  (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
              }
              Binding = 0LL;
              v14 = WmsgpConnect(*((unsigned int *)pMemory + 6 * v6), &Binding);
              if ( !v14 )
              {
                v14 = WmsgpPostMessage(Binding);
                WmsgpDisconnect(&Binding);
              }
              if ( !v14 )
                goto LABEL_65;
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v15, *((unsigned int *)pMemory + 6 * v6), v14);
                goto LABEL_65;
              }
            }
          }
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            119LL,
            (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          goto LABEL_65;
        }
      }
      v10 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_67;
LABEL_69:
      if ( ++v6 >= pCount )
        goto LABEL_75;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
LABEL_75:
  v16 = pMemory;
  pMemory = 0LL;
  if ( v16 )
    WTSFreeMemory(v16);
}
