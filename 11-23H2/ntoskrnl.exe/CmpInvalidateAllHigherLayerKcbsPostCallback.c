/*
 * XREFs of CmpInvalidateAllHigherLayerKcbsPostCallback
 * Callers:
 *     <none>
 * Callees:
 *     CmpDiscardKcb
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpInvalidateSubtree
 *     CmpMarkKeyUnbacked
 */

__int64 __fastcall CmpInvalidateAllHigherLayerKcbsPostCallback(
        ULONG_PTR BugCheckParameter4,
        __int64 a2,
        unsigned int *a3)
{
  CmpInvalidateSubtree(BugCheckParameter4, *a3, a3[1], a2, 0LL);
  if ( (a3[1] & 2) != 0 )
  {
    CmpMarkKeyUnbacked(BugCheckParameter4, a2);
    CmpFlushNotifiesOnKeyBodyList(BugCheckParameter4, *a3, a2, 1);
    CmpDiscardKcb(BugCheckParameter4);
  }
  return 0LL;
}
