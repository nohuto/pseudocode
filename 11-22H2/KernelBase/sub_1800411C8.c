/*
 * XREFs of sub_1800411C8 @ 0x1800411C8
 * Callers:
 *     sub_18004173C @ 0x18004173C (sub_18004173C.c)
 * Callees:
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 *     sub_180041294 @ 0x180041294 (sub_180041294.c)
 *     sub_180041328 @ 0x180041328 (sub_180041328.c)
 *     sub_1800417AC @ 0x1800417AC (sub_1800417AC.c)
 *     sub_180145B70 @ 0x180145B70 (sub_180145B70.c)
 */

__int64 sub_1800411C8()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !dword_1803836F4 )
  {
    v0 = sub_180041294();
    if ( !v0 )
    {
      DefaultUILanguageId = 0;
      v0 = sub_1800417AC();
      if ( !v0 )
      {
        sub_180041328();
        if ( !byte_180381F88 )
        {
          RtlAcquireSRWLockExclusive(&SRWLock);
          qword_1803836E0 = sub_1800410BC(127LL);
          if ( !qword_1803836E0 )
          {
            RtlReleaseSRWLockExclusive(&SRWLock);
            sub_180145B70();
            return 87;
          }
          RtlReleaseSRWLockExclusive(&SRWLock);
        }
        qword_180382D40 = 0LL;
        qword_180382D50 = 0LL;
        word_1803833D4 = 0;
        word_1803833D6 = 1;
        Event = 0LL;
        dword_1803836F4 = 1;
      }
    }
  }
  return v0;
}
