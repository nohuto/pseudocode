/*
 * XREFs of RtlConstructCrossVmMutexPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlpConstructCrossVmObjectPath
 */

// attributes: thunk
__int64 __fastcall RtlConstructCrossVmMutexPath(_UNICODE_STRING *a1, GUID *a2, GUID *a3)
{
  return RtlpConstructCrossVmObjectPath(a1, a2, a3);
}
