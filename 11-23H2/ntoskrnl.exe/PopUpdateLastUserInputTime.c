/*
 * XREFs of PopUpdateLastUserInputTime
 * Callers:
 *     PopSystemIdleWorker
 *     PopUpdateConsoleDisplayState
 * Callees:
 *     PopPulseSystemIdleEvent
 */

__int64 PopUpdateLastUserInputTime()
{
  unsigned int v0; // ecx
  __int64 result; // rax
  int v2; // edx
  int *v3; // r8

  v0 = 0;
  result = SharedUserData.LastSystemRITEventTickCount;
  if ( dword_140C09810 )
  {
    v2 = dword_140C0980C;
    v3 = &dword_140C0980C;
    v0 = 1;
  }
  else
  {
    v2 = dword_140C09808;
    v3 = &dword_140C09808;
  }
  if ( v2 != SharedUserData.LastSystemRITEventTickCount )
  {
    *v3 = SharedUserData.LastSystemRITEventTickCount;
    return PopPulseSystemIdleEvent(v0);
  }
  return result;
}
