/*
 * XREFs of ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 * Callers:
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$PolicyEnabled@AEAY0N@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0N@$$CBG@Z
 */

__int64 CandidateAccountManagerPolicy::IsSharedPCMode(void)
{
  __int64 v0; // rcx
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+58h] [rbp+10h] BYREF

  v2 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"SharedPCMode",
    0x20010010u,
    0LL,
    &v3,
    &v2);
  if ( v3 != 1 )
  {
    return 0LL;
  }
  CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[13]>(v0);
  return 1LL;
}
