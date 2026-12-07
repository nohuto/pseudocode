/*
 * XREFs of ??B?$SGDgSessionId@K@@QEBAKXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     <none>
 */

__int64 __fastcall SGDgSessionId<unsigned long>::operator unsigned long(__int64 a1, __int64 a2, __int64 a3)
{
  return *(unsigned int *)SGDGetUserSessionState(a1, a2, a3);
}
