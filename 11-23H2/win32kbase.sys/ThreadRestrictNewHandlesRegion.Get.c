/*
 * XREFs of ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 * Callers:
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     GdiThreadCallout
 * Callees:
 *     W32GetCurrentThread
 */

struct ThreadRestrictNewHandlesRegion *ThreadRestrictNewHandlesRegion::Get(void)
{
  __int64 CurrentThread; // rcx
  struct ThreadRestrictNewHandlesRegion *result; // rax

  CurrentThread = W32GetCurrentThread();
  result = 0LL;
  if ( CurrentThread )
  {
    return *(struct ThreadRestrictNewHandlesRegion **)(CurrentThread + 392);
  }
  return result;
}
