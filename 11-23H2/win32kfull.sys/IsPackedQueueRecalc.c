/*
 * XREFs of ?IsPackedQueueRecalc@@YAHXZ
 * Callers:
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 IsPackedQueueRecalc(void)
{
  __int64 v0; // rax

  v0 = SGDGetUserSessionState();
  return *(_QWORD *)(v0 + 16888) != v0 + 16888;
}
