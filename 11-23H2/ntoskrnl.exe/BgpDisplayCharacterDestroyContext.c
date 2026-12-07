/*
 * XREFs of BgpDisplayCharacterDestroyContext
 * Callers:
 *     BgConsoleDestroyInterface
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     BgpFwFreeMemory
 *     BgpTxtDestroyRegion
 */

void __fastcall BgpDisplayCharacterDestroyContext(_QWORD **p3)
{
  if ( p3 )
  {
    BgpTxtDestroyRegion(p3[3]);
    BgpFwFreeMemory(p3);
  }
}
