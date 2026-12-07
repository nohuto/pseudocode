/*
 * XREFs of xxxSetForegroundThread
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 */

void __fastcall xxxSetForegroundThread(struct tagTHREADINFO *a1)
{
  xxxSetForegroundThreadWithWindowHint(a1, 0LL);
}
