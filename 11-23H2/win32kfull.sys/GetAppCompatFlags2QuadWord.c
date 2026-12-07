/*
 * XREFs of GetAppCompatFlags2QuadWord
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetAppCompatFlags2QuadWord(struct tagTHREADINFO *a1)
{
  if ( !a1 )
  {
    a1 = PtiCurrentShared();
  }
  return *((_QWORD *)a1 + 82);
}
