/*
 * XREFs of GetProcessLuid
 * Callers:
 *     ?InitPreviousUserString@@YAXXZ
 *     xxxInitProcessInfo
 *     xxxODI_ColorInit
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessLuid(PETHREAD Thread, PLUID AuthenticationId)
{
  _KTHREAD *CurrentThread; // rbx
  PACCESS_TOKEN v4; // rdi
  _KPROCESS *ThreadProcess; // rax
  unsigned __int32 AuthenticationIdToken; // ebx
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp+8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+50h] [rbp+18h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+58h] [rbp+20h] BYREF

  ImpersonationLevel = SecurityAnonymous;
  CopyOnOpen = 0;
  CurrentThread = Thread;
  EffectiveOnly = 0;
  if ( !Thread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  v4 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  if ( v4 && ImpersonationLevel >= SecurityImpersonation
    || (ThreadProcess = PsGetThreadProcess(CurrentThread), (v4 = PsReferencePrimaryToken(ThreadProcess)) != 0LL) )
  {
    AuthenticationIdToken = SeQueryAuthenticationIdToken(v4, AuthenticationId);
    ObfDereferenceObject(v4);
  }
  else
  {
    return (unsigned __int32)-1073741700;
  }
  return AuthenticationIdToken;
}
