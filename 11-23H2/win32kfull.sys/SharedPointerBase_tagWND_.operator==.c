/*
 * XREFs of ??8?$SharedPointerBase@UtagWND@@@@QEBAEH@Z
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

bool __fastcall SharedPointerBase<tagWND>::operator==(_QWORD *a1)
{
  return *a1 == 0LL;
}
