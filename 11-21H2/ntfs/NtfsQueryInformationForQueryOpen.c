/*
 * XREFs of NtfsQueryInformationForQueryOpen @ 0x1C021C130
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0025050 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0154ECC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C021C338 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForQueryOpen(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  int v5; // r8d
  __int64 v6; // rdi
  int StatLxInfo; // esi
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  _DWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_DWORD **)(a3 + 144);
  v5 = *(_DWORD *)(a3 + 152);
  v6 = 0LL;
  StatLxInfo = 0;
  LODWORD(v15) = *v3;
  v9 = v5 - 34;
  if ( !v9 )
  {
    NtfsFillNetworkOpenInfo(a1, a3, 0LL, *(_QWORD *)(a3 + 136), *(_QWORD **)(a3 + 104), 0LL);
    v13 = 56LL;
    goto LABEL_15;
  }
  v10 = v9 - 34;
  if ( !v10 )
  {
    NtfsQueryStatInfo(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL,
      0LL,
      *(_QWORD *)(a3 + 104),
      *(_QWORD **)(a3 + 136),
      &v15,
      0LL,
      1);
    v13 = 72LL;
    goto LABEL_15;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    StatLxInfo = NtfsQueryStatLxInfo(
                   a1,
                   (unsigned int)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   *(_QWORD *)(a3 + 136),
                   (__int64)&v15,
                   0LL);
    if ( StatLxInfo < 0 )
      return (unsigned int)StatLxInfo;
    v13 = 96LL;
LABEL_15:
    *(_QWORD *)(a2 + 56) = v13;
    **(_DWORD **)(a3 + 144) = v13;
    return (unsigned int)StatLxInfo;
  }
  if ( v11 == 1 )
  {
    StatLxInfo = NtfsQueryCaseSensitiveInfo(a1, a2, *(_QWORD *)(a3 + 104), a3, 0LL, *(_DWORD **)(a3 + 136), &v15);
    v12 = *(_DWORD **)(a3 + 144);
    if ( StatLxInfo < 0 )
    {
      *v12 = 0;
    }
    else
    {
      *v12 -= v15;
      v6 = **(unsigned int **)(a3 + 144);
    }
    *(_QWORD *)(a2 + 56) = v6;
  }
  else
  {
    StatLxInfo = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0913u);
  }
  return (unsigned int)StatLxInfo;
}
