/*
 * XREFs of ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

struct tagTHREADINFO *PtiCurrent(void)
{
  return (struct tagTHREADINFO *)gptiCurrent;
}
