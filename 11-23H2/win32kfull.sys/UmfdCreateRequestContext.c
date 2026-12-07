/*
 * XREFs of ?UmfdCreateRequestContext@@YAPEAXXZ
 * Callers:
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     UmfdQueryFontData
 * Callees:
 *     <none>
 */

_QWORD *UmfdCreateRequestContext(void)
{
  _QWORD *result; // rax

  result = EngAllocMem(0, 8u, 0x71724446u);
  if ( result )
  {
    *result = 0LL;
  }
  return result;
}
