/*
 * XREFs of ResizePseudoConsole @ 0x18016B770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __cdecl ResizePseudoConsole(HPCON hPC, COORD size)
{
  if ( hPC )
    return ResizePseudoConsole(hPC, size);
  else
    return -2147024809;
}
