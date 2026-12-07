/*
 * XREFs of ExIsSafeWorkItem
 * Callers:
 *     EtwTraceThreadWorkItem
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ExIsSafeWorkItem(__int64 (__fastcall *a1)())
{
  return a1 == sub_1403E76A0;
}
