/*
 * XREFs of RtlQuerySystemTime
 * Callers:
 *     ZwQuerySystemTime
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlQuerySystemTime(_QWORD *a1)
{
  *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return 0LL;
}
