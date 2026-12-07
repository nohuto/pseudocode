/*
 * XREFs of SshpSetBlockerActive
 * Callers:
 *     SleepstudyHelper_ComponentActiveLocked
 *     SleepstudyHelper_ComponentInactive
 *     SleepstudyHelperBlockerActiveReference
 *     SshpBlockerActiveDereference
 * Callees:
 *     SshpStopBlockerAccounting
 */

__int64 __fastcall SshpSetBlockerActive(__int64 a1, char a2)
{
  int v3; // ecx
  BOOL v4; // edi
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2 != 0;
  if ( v4 != (v3 & 1) && (v3 & 2) != 0 )
  {
    SshpStopBlockerAccounting(a1, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0);
  }
  result = v4 | *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
