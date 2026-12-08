/*
 * XREFs of GreStartTimers
 * Callers:
 *     RawInputThread
 * Callees:
 *     UserSetTimer
 */

__int64 GreStartTimers()
{
  __int64 v0; // rcx
  char v1; // bl
  __int64 result; // rax
  int v3; // ecx
  __int64 v4; // rdi

  if ( (unsigned int)UserIsUserCritSecIn() )
  {
    v1 = 0;
  }
  else
  {
    v1 = 1;
    UserEnterUserCritSec();
  }
  result = SGDGetSessionState(v0);
  v4 = *(_QWORD *)(result + 32);
  if ( *(_QWORD *)(v4 + 20256) != -1LL )
  {
    result = UserSetTimer(v3);
    *(_QWORD *)(v4 + 20256) = result;
  }
  if ( v1 )
  {
    return UserLeaveUserCritSec();
  }
  return result;
}
