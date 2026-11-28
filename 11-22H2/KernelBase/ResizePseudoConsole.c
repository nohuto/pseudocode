/*
 * XREFs of ResizePseudoConsole @ 0x180172DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __cdecl ResizePseudoConsole(HPCON hPC, COORD size)
{
  if ( hPC )
    return sub_180173304(hPC, size);
  else
    return -2147024809;
}
