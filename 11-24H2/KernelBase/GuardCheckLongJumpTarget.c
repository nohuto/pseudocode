/*
 * XREFs of GuardCheckLongJumpTarget @ 0x1801933E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

__int64 __fastcall GuardCheckLongJumpTarget(void *a1, BOOL a2)
{
  unsigned __int8 v2; // bl
  int v4; // eax
  BOOL IsLongJumpTarget; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(IsLongJumpTarget) = 0;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    LOBYTE(a2) = a2;
    v4 = RtlGuardCheckLongJumpTarget(a1, a2, &IsLongJumpTarget);
    if ( v4 < 0 )
    {
      BaseSetLastNTError(v4);
    }
    else
    {
      RtlSetLastWin32Error(0);
      return IsLongJumpTarget;
    }
    return v2;
  }
}
