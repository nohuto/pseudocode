/*
 * XREFs of ?s_MatchSortByCandidate@@YAHPEBUCMCMatch@@0_J@Z @ 0x180507140
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z @ 0x180505978 (-Search@-$CDSA_Base@UCMCMatch@@@@QEBAHPEBUCMCMatch@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall s_MatchSortByCandidate(_QWORD *p1, _QWORD *p2, LPARAM lParam)
{
  return 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*p1 - *p2) >> 3);
}
