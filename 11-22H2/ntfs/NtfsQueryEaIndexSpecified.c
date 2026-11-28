/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C0224B58
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016863C (NtfsQueryEaSimpleScan.c)
 */

_OWORD *__fastcall NtfsQueryEaIndexSpecified(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  __int64 v8; // r10
  int v11; // r11d
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  __int128 v15; // xmm0
  _OWORD *result; // rax
  __int128 v17; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v11 = 1;
  v17 = 0LL;
  if ( !a7 || (v12 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 919529;
      goto LABEL_18;
    }
LABEL_19:
    LODWORD(v17) = -1073741743;
LABEL_20:
    v15 = v17;
    goto LABEL_21;
  }
  if ( a7 > 1 )
  {
    while ( (unsigned int)v8 < v12 )
    {
      v13 = *(_DWORD *)(v8 + a3);
      if ( !v13 )
        v13 = (*(unsigned __int8 *)(v8 + a3 + 5) + *(unsigned __int16 *)(v8 + a3 + 6) + 12) & 0xFFFFFFFC;
      v8 = v13 + (unsigned int)v8;
      if ( ++v11 >= a7 )
        goto LABEL_8;
    }
LABEL_9:
    if ( v11 == a7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000012, 0xE0805u);
      LODWORD(v17) = -2147483630;
      goto LABEL_20;
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 919565;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000051, v14);
      goto LABEL_19;
    }
    goto LABEL_19;
  }
LABEL_8:
  if ( (unsigned int)v8 >= v12 )
    goto LABEL_9;
  v15 = *(_OWORD *)NtfsQueryEaSimpleScan(&v17, a2, a3, a4, a5, a6, a8, v8);
LABEL_21:
  result = a1;
  *a1 = v15;
  return result;
}
