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
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+3Ch] [rbp+14h]

  if ( !IsPolicyManager_GetPolicyPresent() || !IsCloudDomainJoined() )
  {
    return 0LL;
  }
  v1 = 1;
  v4 = 1;
  v5 = 2;
  v3 = 0LL;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"Authentication",
              (__int64)L"EnableFastFirstSignIn",
              (__int64)&v4,
              (__int64)&v3) >= 0 )
  {
    v2 = v3;
    if ( *(_DWORD *)(v3 + 16) != 1 )
    {
      v1 = 0;
      goto LABEL_10;
    }
    CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(v3);
  }
  else
  {
    v1 = 0;
  }
  v2 = v3;
LABEL_10:
  if ( v2 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return v1;
}
