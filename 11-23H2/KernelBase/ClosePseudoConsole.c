/*
 * XREFs of ClosePseudoConsole @ 0x18016B520
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x18016B788 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
