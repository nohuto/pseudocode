/*
 * XREFs of UseVelocityToEnableIV
 * Callers:
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 * Callees:
 *     isRootPartition
 *     RIMIsRunningOnDesktop
 */

char __fastcall UseVelocityToEnableIV(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( isRootPartition(a1) || RIMIsRunningOnDesktop(v1) )
  {
    return 1;
  }
  return v2;
}
