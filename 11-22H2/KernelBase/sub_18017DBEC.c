/*
 * XREFs of sub_18017DBEC @ 0x18017DBEC
 * Callers:
 *     SetThreadSelectedCpuSetMasks @ 0x18017CFE0 (SetThreadSelectedCpuSetMasks.c)
 *     SetProcessDefaultCpuSetMasks @ 0x18017E6F0 (SetProcessDefaultCpuSetMasks.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18017DBEC(__int64 a1, unsigned __int16 a2, void *a3, unsigned __int16 a4)
{
  unsigned __int16 v8; // r10
  unsigned __int16 epi16; // ax
  __int128 v11; // [rsp+20h] [rbp-18h]

  memset(a3, 0, 8LL * a4);
  v8 = 0;
  if ( !a2 )
    return 1LL;
  while ( 1 )
  {
    epi16 = _mm_extract_epi16(*(__m128i *)(a1 + 16LL * v8), 4);
    v11 = *(_OWORD *)(a1 + 16LL * v8);
    if ( epi16 >= a4 || *((_QWORD *)a3 + epi16) )
      break;
    ++v8;
    *((_QWORD *)a3 + epi16) = v11;
    if ( v8 >= a2 )
      return 1LL;
  }
  RtlSetLastWin32Error(0x32Du);
  return 0LL;
}
