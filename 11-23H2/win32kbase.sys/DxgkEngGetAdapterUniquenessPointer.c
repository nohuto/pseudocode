/*
 * XREFs of DxgkEngGetAdapterUniquenessPointer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkEngGetAdapterUniquenessPointer(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1928LL) + 1573024LL;
}
