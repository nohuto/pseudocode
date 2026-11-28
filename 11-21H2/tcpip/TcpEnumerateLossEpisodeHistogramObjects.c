/*
 * XREFs of TcpEnumerateLossEpisodeHistogramObjects @ 0x1C01301E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEnumerateLossEpisodeHistogramObjects(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  int v4; // edx
  unsigned int v6; // ecx
  __int64 v7; // r11
  __int64 v8; // r10
  __int64 v9; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  v6 = *(_DWORD *)(a1 + 88);
  if ( !v6 )
  {
    *(_DWORD *)(a1 + 88) = (unsigned __int16)word_1C0219F84;
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 56);
  if ( v6 >= (unsigned __int16)word_1C0219F84 )
    v6 = (unsigned __int16)word_1C0219F84;
  *(_DWORD *)(a1 + 88) = v6;
  if ( v7 && v8 )
  {
    if ( v6 )
    {
      do
      {
        v9 = v2;
        *(_DWORD *)(v7 + 4LL * v2) = v2;
        ++v2;
        *(_DWORD *)(v8 + 4 * v9) = *((_DWORD *)qword_1C0219F90 + v9);
      }
      while ( v2 < *(_DWORD *)(a1 + 88) );
    }
  }
  else if ( v6 )
  {
    return 3221225485LL;
  }
  return (unsigned __int16)word_1C0219F84 != v2 ? 0x105 : 0;
}
