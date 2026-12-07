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
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // rdi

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
  v5 = *(_QWORD *)(result + 32);
  if ( *(_QWORD *)(v5 + 20256) != -1LL )
  {
    result = UserSetTimer(v4, v3);
    *(_QWORD *)(v5 + 20256) = result;
  }
  if ( v1 )
  {
    return UserLeaveUserCritSec();
  }
  return result;
}
