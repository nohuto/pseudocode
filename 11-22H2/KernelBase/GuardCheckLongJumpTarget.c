/*
 * XREFs of GuardCheckLongJumpTarget @ 0x180181400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall GuardCheckLongJumpTarget(void *a1, BOOL a2)
{
  int v3; // eax
  unsigned __int8 v4; // bl
  BOOL IsLongJumpTarget; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    LOBYTE(a2) = a2;
    v3 = RtlGuardCheckLongJumpTarget(a1, a2, &IsLongJumpTarget);
    v4 = 0;
    if ( v3 < 0 )
    {
      sub_18002BF60(v3);
    }
    else
    {
      RtlSetLastWin32Error(0);
      return IsLongJumpTarget;
    }
    return v4;
  }
}
