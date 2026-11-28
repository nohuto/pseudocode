/*
 * XREFs of ClosePseudoConsole @ 0x180172B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180172DD8 @ 0x180172DD8 (sub_180172DD8.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    sub_180172DD8(hPC);
}
