/*
 * XREFs of ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z
 *     IsCloudDomainJoined
 *     IsPolicyManager_GetPolicyPresent
 */

// Hidden C++ exception states: #wind=1
__int64 CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(void)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  if ( !IsPolicyManager_GetPolicyPresent() || !IsCloudDomainJoined() )
  {
    return 0LL;
  }
  v1 = 1;
  v6 = 1;
  v7 = 2;
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"Authentication",
              (__int64)L"EnableFastFirstSignIn",
              (__int64)&v6,
              (__int64)&v5) >= 0 )
  {
    v2 = v5;
    v3 = *(_DWORD *)(v5 + 16);
    if ( !v3 || (v4 = (unsigned int)(v3 - 1), (_DWORD)v4) )
    {
      v1 = 0;
      goto LABEL_11;
    }
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(v5, v4);
  }
  else
  {
    v1 = 0;
  }
  v2 = v5;
LABEL_11:
  if ( v2 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return v1;
}
