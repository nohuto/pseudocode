/*
 * XREFs of ReadCursorSuppressionConfig
 * Callers:
 *     TransitionCursorSuppressionState
 * Callees:
 *     <none>
 */

__int64 __fastcall ReadCursorSuppressionConfig(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0;
  if ( *(_DWORD *)SGDGetUserSessionState(a1, a2, a3) != gServiceSessionId && !gProtocolType )
  {
    FastGetProfileDword(0LL, 49LL, (__int64)L"EnableCursorSuppression", 0LL, (__int64)&v5);
  }
  LOBYTE(v3) = v5 != 0;
  return v3;
}
