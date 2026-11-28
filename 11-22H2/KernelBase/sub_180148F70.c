/*
 * XREFs of sub_180148F70 @ 0x180148F70
 * Callers:
 *     sub_18004173C @ 0x18004173C (sub_18004173C.c)
 * Callees:
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     sub_180145B70 @ 0x180145B70 (sub_180145B70.c)
 */

char sub_180148F70()
{
  char result; // al

  RtlAcquireSRWLockExclusive(&stru_180383BD0);
  if ( hLibModule )
  {
    FreeLibrary(hLibModule);
    hLibModule = 0LL;
  }
  RtlReleaseSRWLockExclusive(&stru_180383BD0);
  result = sub_180145B70();
  if ( qword_180383BC0 )
  {
    result = NtClose(qword_180383BC0);
    qword_180383BC0 = 0LL;
  }
  if ( qword_180384FD0 )
  {
    result = NtClose(qword_180384FD0);
    qword_180384FD0 = 0LL;
  }
  if ( qword_180384FD8 )
  {
    result = NtClose(qword_180384FD8);
    qword_180384FD8 = 0LL;
  }
  if ( qword_180384FE0 )
  {
    result = NtClose(qword_180384FE0);
    qword_180384FE0 = 0LL;
  }
  if ( KeyHandle )
  {
    result = NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( qword_180383BE0 )
  {
    result = NtClose(qword_180383BE0);
    qword_180383BE0 = 0LL;
  }
  dword_1803836F4 = 0;
  return result;
}
