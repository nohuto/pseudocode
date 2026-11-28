/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x1400A2394
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002E80 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023250 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140084354 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090600 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x1400145F4 (WPP_SF_s.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400451E0 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x1400458A0 (IsWTSEnumerateSessionsWPresent.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140056178 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  char v3; // r15
  bool v4; // bl
  PVOID v5; // rcx
  __int64 v6; // r13
  CUser *v7; // rdi
  char *v8; // rbx
  const char *v9; // r9
  HANDLE v10; // rcx
  __int64 v11; // rdx
  int IsCandidateUser; // eax
  PVOID v13; // rcx
  HANDLE phToken; // [rsp+30h] [rbp-89h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-81h] BYREF
  int v17; // [rsp+3Ch] [rbp-7Dh] BYREF
  PVOID pMemory; // [rsp+40h] [rbp-79h] BYREF
  int v19; // [rsp+48h] [rbp-71h]
  int v20; // [rsp+4Ch] [rbp-6Dh]
  DWORD ReturnLength; // [rsp+50h] [rbp-69h] BYREF
  PVOID *p_pMemory; // [rsp+58h] [rbp-61h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+60h] [rbp-59h] BYREF
  char v24; // [rsp+68h] [rbp-51h]
  PSID Sid2; // [rsp+70h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  v20 = a3;
  v19 = a2;
  Sid2 = a1;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    goto LABEL_59;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v3 = 1;
  v24 = 1;
  v4 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  if ( v24 )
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
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    goto LABEL_59;
  }
  v6 = 0LL;
  if ( !pCount )
  {
LABEL_59:
    v3 = 0;
    goto LABEL_60;
  }
  v7 = WPP_GLOBAL_Control;
  while ( 1 )
  {
    v8 = 0LL;
    phToken = 0LL;
    memset_0(TokenInformation, 0, 0x54uLL);
    ReturnLength = 0;
    if ( !*((_DWORD *)pMemory + 6 * v6) )
      goto LABEL_51;
    if ( v19 == *((_DWORD *)pMemory + 6 * v6) && (unsigned int)(v20 - 1) <= 1 )
    {
      if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      {
        v9 = "NeverHostedWebContent";
        if ( v20 != 1 )
          v9 = "HasHostedWebContent";
        WPP_SF_s(*((_QWORD *)v7 + 2), 112LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, (__int64)v9);
        v8 = (char *)phToken;
        v7 = WPP_GLOBAL_Control;
      }
      if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        goto LABEL_51;
      v10 = v8;
LABEL_49:
      CloseHandle(v10);
LABEL_50:
      v7 = WPP_GLOBAL_Control;
      goto LABEL_51;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &phToken,
      0LL);
    if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v6), &phToken) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
LABEL_47:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_48;
      }
      goto LABEL_48;
    }
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
    {
      v10 = phToken;
      if ( (char *)phToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_50;
      goto LABEL_49;
    }
    if ( RtlEqualSid(TokenInformation[0], Sid2) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_48;
      }
      v11 = 114LL;
LABEL_46:
      WPP_SF_(*((_QWORD *)v7 + 2), v11, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      goto LABEL_47;
    }
    if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
      break;
    v17 = 0;
    IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &v17);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    if ( IsCandidateUser || !v17 )
      break;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v11 = 115LL;
      goto LABEL_46;
    }
LABEL_48:
    v10 = phToken;
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      goto LABEL_49;
LABEL_51:
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= pCount )
      goto LABEL_59;
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
LABEL_60:
  v13 = pMemory;
  pMemory = 0LL;
  if ( v13 )
    WTSFreeMemory(v13);
  return v3;
}
