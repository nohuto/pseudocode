/*
 * XREFs of HandleInputThreadActivated
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 */

__int64 __fastcall HandleInputThreadActivated(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdi

  result = SGDGetUserSessionState(a1);
  v2 = result + 3280;
  v3 = result + 3424;
  while ( v2 != v3 )
  {
    result = CBaseInput::HandleInputThreadStateChange(*(_QWORD *)(v2 + 24), 0);
    v2 += 48LL;
  }
  return result;
}
