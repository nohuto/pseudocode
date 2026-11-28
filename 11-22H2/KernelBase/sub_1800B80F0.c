/*
 * XREFs of sub_1800B80F0 @ 0x1800B80F0
 * Callers:
 *     sub_1800B80CC @ 0x1800B80CC (sub_1800B80CC.c)
 * Callees:
 *     sub_1800B4398 @ 0x1800B4398 (sub_1800B4398.c)
 *     sub_1800B4404 @ 0x1800B4404 (sub_1800B4404.c)
 *     sub_1800B6D74 @ 0x1800B6D74 (sub_1800B6D74.c)
 */

char sub_1800B80F0()
{
  if ( dword_180384020 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    sub_1800B4404(&dword_180384020);
    if ( dword_180384020 == -1 )
    {
      byte_180383784 = sub_1800B6D74();
      sub_1800B4398(&dword_180384020);
    }
  }
  return byte_180383784;
}
