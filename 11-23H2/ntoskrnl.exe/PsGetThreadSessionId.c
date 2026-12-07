/*
 * XREFs of PsGetThreadSessionId
 * Callers:
 *     <none>
 * Callees:
 *     MmGetSessionId
 */

__int64 __fastcall PsGetThreadSessionId(__int64 a1)
{
  return MmGetSessionId(*(_QWORD *)(a1 + 544));
}
