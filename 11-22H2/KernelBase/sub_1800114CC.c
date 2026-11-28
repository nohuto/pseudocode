/*
 * XREFs of sub_1800114CC @ 0x1800114CC
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x1800112B0 (GetSystemWow64DirectoryW.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x180011470 (Wow64SetThreadDefaultGuestMachine.c)
 *     sub_1800114CC @ 0x1800114CC (sub_1800114CC.c)
 *     sub_180030E30 @ 0x180030E30 (sub_180030E30.c)
 *     GetSystemWow64DirectoryA @ 0x1800FF400 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     sub_180011534 @ 0x180011534 (sub_180011534.c)
 */

__int64 sub_1800114CC()
{
  unsigned __int16 WOW32Reserved; // cx

  do
  {
    sub_180011534();
    if ( dword_180383704 == 1 )
      return 332LL;
    if ( dword_180383704 != 2 )
    {
      if ( (unsigned int)(dword_180383704 - 3) < 2 )
        return (unsigned __int16)word_180385014;
      else
        return 0LL;
    }
    sub_180011534();
  }
  while ( dword_180383704 != 2 );
  WOW32Reserved = (unsigned __int16)NtCurrentTeb()->WOW32Reserved;
  if ( !WOW32Reserved )
    return (unsigned __int16)word_180381428;
  return WOW32Reserved;
}
