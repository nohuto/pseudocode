/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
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
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_s
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  char v3; // r15
  bool v4; // bl
  PVOID v5; // rcx
  DWORD LastError; // eax
  __int64 v7; // r13
  CUser *v8; // rdi
  char *v9; // rbx
  const char *v10; // r9
  HANDLE v11; // rcx
  DWORD v12; // eax
  unsigned __int16 v13; // dx
  int IsCandidateUser; // eax
  PVOID v15; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-89h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-81h] BYREF
  int v19; // [rsp+3Ch] [rbp-7Dh] BYREF
  PVOID pMemory; // [rsp+40h] [rbp-79h] BYREF
  int v21; // [rsp+48h] [rbp-71h]
  int v22; // [rsp+4Ch] [rbp-6Dh]
  DWORD ReturnLength; // [rsp+50h] [rbp-69h] BYREF
  PVOID *p_pMemory; // [rsp+58h] [rbp-61h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+60h] [rbp-59h] BYREF
  char v26; // [rsp+68h] [rbp-51h]
  PSID Sid2; // [rsp+70h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  v22 = a3;
  v21 = a2;
  Sid2 = a1;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    goto LABEL_59;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v3 = 1;
  v26 = 1;
  v4 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  if ( v26 )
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
        0x6Fu,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        LastError);
    }
    goto LABEL_59;
  }
  v7 = 0LL;
  if ( !pCount )
  {
LABEL_59:
    v3 = 0;
    goto LABEL_60;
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
      goto LABEL_51;
    }
    if ( v21 == *((_DWORD *)pMemory + 6 * v7) && (unsigned int)(v22 - 1) <= 1 )
    {
      if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        v10 = "NeverHostedWebContent";
        if ( v22 != 1 )
        {
          v10 = "HasHostedWebContent";
        }
        WPP_SF_s(*((_QWORD *)v8 + 2), 0x70u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v10);
        v9 = (char *)phToken;
        v8 = WPP_GLOBAL_Control;
      }
      if ( (unsigned __int64)(v9 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        goto LABEL_51;
      }
      v11 = v9;
LABEL_49:
      CloseHandle(v11);
LABEL_50:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_51;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &phToken,
      0LL);
    if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v7), &phToken) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x71u,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          v12);
LABEL_47:
        v8 = WPP_GLOBAL_Control;
        goto LABEL_48;
      }
      goto LABEL_48;
    }
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
    {
      v11 = phToken;
      if ( (char *)phToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        goto LABEL_50;
      }
      goto LABEL_49;
    }
    if ( RtlEqualSid(TokenInformation[0], Sid2) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_48;
      }
      v13 = 114;
LABEL_46:
      WPP_SF_(*((_QWORD *)v8 + 2), v13, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      goto LABEL_47;
    }
    if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
    {
      break;
    }
    v19 = 0;
    IsCandidateUser = CamIsCandidateUser((__int64)TokenInformation[0], (__int64)&v19);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
    {
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    }
    if ( IsCandidateUser || !v19 )
    {
      break;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v13 = 115;
      goto LABEL_46;
    }
LABEL_48:
    v11 = phToken;
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      goto LABEL_49;
    }
LABEL_51:
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= pCount )
    {
      goto LABEL_59;
    }
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(phToken);
  }
LABEL_60:
  v15 = pMemory;
  pMemory = 0LL;
  if ( v15 )
  {
    WTSFreeMemory(v15);
  }
  return v3;
}
