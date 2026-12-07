/*
 * XREFs of IsCancelRotationDelayWindow
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsCancelRotationDelayWindow(__int64 a1)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 24) + 304LL) == a1;
}
