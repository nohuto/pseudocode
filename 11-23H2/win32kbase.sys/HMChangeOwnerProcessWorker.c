/*
 * XREFs of HMChangeOwnerProcessWorker
 * Callers:
 *     <none>
 * Callees:
 *     HMChangeOwnerPheProcessWorker
 */

__int64 __fastcall HMChangeOwnerProcessWorker(_DWORD *a1, __int64 a2)
{
  return HMChangeOwnerPheProcessWorker(
           (__int64)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1,
           a2);
}
