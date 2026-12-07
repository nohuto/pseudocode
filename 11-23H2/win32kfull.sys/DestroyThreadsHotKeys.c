/*
 * XREFs of DestroyThreadsHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?HKRemoveHotkeyIfEmptyPlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     Feature_1628156217__private_IsEnabledDeviceUsage
 */

struct tagHOTKEY *__fastcall DestroyThreadsHotKeys(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  struct tagHOTKEY **v5; // rbx
  struct tagHOTKEY *result; // rax
  struct tagHOTKEY *v7; // rcx

  v3 = 12744LL;
  v4 = 128LL;
  do
  {
    v5 = (struct tagHOTKEY **)(v3 + SGDGetUserSessionState(a1, a2, a3));
    for ( result = *v5; *v5; result = *v5 )
    {
      if ( *(_QWORD *)result == gptiCurrent )
      {
        if ( HKRemoveHotkeyOrMakePlaceholder(v5) )
        {
          continue;
        }
        if ( !(unsigned int)Feature_1628156217__private_IsEnabledDeviceUsage() )
        {
          goto LABEL_9;
        }
        v7 = *v5;
      }
      else
      {
        v7 = result;
      }
      HKRemoveMatchingChildHotkeys((__int64)v7, gptiCurrent, 0LL, 0, 0);
      if ( !HKRemoveHotkeyIfEmptyPlaceholder(v5) )
      {
LABEL_9:
        v5 = (struct tagHOTKEY **)((char *)*v5 + 48);
      }
    }
    v3 += 8LL;
    --v4;
  }
  while ( v4 );
  return result;
}
