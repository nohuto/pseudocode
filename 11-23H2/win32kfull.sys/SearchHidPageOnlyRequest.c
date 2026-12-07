/*
 * XREFs of ?SearchHidPageOnlyRequest@@YAPEAUtagHID_PAGEONLY_REQUEST@@G@Z
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 * Callees:
 *     <none>
 */

struct tagHID_PAGEONLY_REQUEST *__fastcall SearchHidPageOnlyRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // di
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *i; // rbx
  __int64 v7; // r8

  v3 = a1;
  for ( i = *(__int64 **)(SGDGetUserSessionState(a1, a2, a3) + 400); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(SGDGetUserSessionState(v5, v4, v7) + 400) )
    {
      return 0LL;
    }
    if ( *((_WORD *)i + 8) == v3 )
    {
      break;
    }
  }
  return (struct tagHID_PAGEONLY_REQUEST *)i;
}
