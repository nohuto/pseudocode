/*
 * XREFs of EditionTouchResizeAction
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncNotifyIsInMoveSizeChange
 */

__int64 __fastcall EditionTouchResizeAction(__int64 a1, int a2, int a3)
{
  BOOL v5; // ebx
  void *v6; // rax

  v5 = a3 == 0;
  v6 = (void *)ReferenceDwmApiPort(a1);
  return DwmAsyncNotifyIsInMoveSizeChange(v6, a1, 4, v5, a2);
}
