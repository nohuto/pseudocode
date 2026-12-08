/*
 * XREFs of IsImmersiveBandOrShellManaged
 * Callers:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     NtUserDisableImmersiveOwner
 * Callees:
 *     IsNonImmersiveBand
 */

__int64 __fastcall IsImmersiveBandOrShellManaged(__int64 a1)
{
  BOOL v1; // eax
  __int64 v2; // r8
  unsigned int v3; // edx

  v1 = IsNonImmersiveBand(a1);
  v3 = 0;
  if ( !v1 || (*(_BYTE *)(*(_QWORD *)(v2 + 40) + 232LL) & 0x40) != 0 )
  {
    return 1;
  }
  return v3;
}
