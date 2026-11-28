/*
 * XREFs of ClosePseudoConsole @ 0x18013CAB0
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x18013CD08 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
