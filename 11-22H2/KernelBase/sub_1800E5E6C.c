/*
 * XREFs of sub_1800E5E6C @ 0x1800E5E6C
 * Callers:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     atexit @ 0x18006B680 (atexit.c)
 *     sub_1800B4398 @ 0x1800B4398 (sub_1800B4398.c)
 *     sub_1800B4404 @ 0x1800B4404 (sub_1800B4404.c)
 */

__int128 *__fastcall sub_1800E5E6C(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    return (__int128 *)(a1 + 16);
  if ( dword_1803845F8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    sub_1800B4404(&dword_1803845F8);
    if ( dword_1803845F8 == -1 )
    {
      qword_1803845C8 = 0LL;
      xmmword_1803845B8 = 0LL;
      atexit(sub_1800F6AC0);
      sub_1800B4398(&dword_1803845F8);
    }
  }
  return &xmmword_1803845B8;
}
