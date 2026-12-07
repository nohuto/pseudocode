/*
 * XREFs of EditionGetInputDelegate
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputDelegate@@YAPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 */

struct tagTHREADINFO *__fastcall EditionGetInputDelegate(__int64 a1)
{
  return GetInputDelegate(*(struct tagWND **)(a1 + 80), 4096);
}
