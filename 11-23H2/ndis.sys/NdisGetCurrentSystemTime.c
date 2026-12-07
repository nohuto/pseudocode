/*
 * XREFs of NdisGetCurrentSystemTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisGetCurrentSystemTime(_QWORD *a1)
{
  __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  return result;
}
