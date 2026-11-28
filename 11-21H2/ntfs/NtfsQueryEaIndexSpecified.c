/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C021B214
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0156C00 (NtfsQueryEaSimpleScan.c)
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
  size_t Size; // [rsp+38h] [rbp-20h]
  int v18[6]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v11 = 1;
  *(_OWORD *)v18 = 0LL;
  if ( !a7 || (v12 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 919517;
      goto LABEL_18;
    }
LABEL_19:
    v18[0] = -1073741743;
LABEL_20:
    v15 = *(_OWORD *)v18;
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
    goto LABEL_13;
  }
LABEL_8:
  if ( (unsigned int)v8 >= v12 )
  {
    if ( v11 == a7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000012, 0xE07F9u);
      v18[0] = -2147483630;
      goto LABEL_20;
    }
LABEL_13:
    if ( NtfsStatusDebugFlags )
    {
      v14 = 919553;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000051, v14);
      goto LABEL_19;
    }
    goto LABEL_19;
  }
  LODWORD(Size) = v8;
  v15 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)v18, a2, a3, a4, a5, a6, a8, Size);
LABEL_21:
  result = a1;
  *a1 = v15;
  return result;
}
