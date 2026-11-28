/*
 * XREFs of HidpSetMaxReportSize @ 0x1C000DD00
 * Callers:
 *     HidpPdoStartDevice @ 0x1C00338E4 (HidpPdoStartDevice.c)
 *     HidpAllocatePingPongIrps @ 0x1C0036D2C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001C544 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  char *v3; // r9
  __int64 v4; // r11
  unsigned int v5; // r8d
  int v6; // eax
  char *v7; // rcx
  unsigned int v9; // eax

  v1 = 0LL;
  for ( *(_DWORD *)(a1 + 228) = 0; (unsigned int)v1 < *(_DWORD *)(a1 + 184); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(char **)(a1 + 152);
    v4 = *(_QWORD *)(a1 + 176) + 8 * v1;
    if ( !v3 )
      goto LABEL_7;
    if ( v3 == MmBadPointer )
      goto LABEL_7;
    v5 = *(_DWORD *)(a1 + 168);
    v6 = 0;
    if ( !v5 )
      goto LABEL_7;
    while ( 1 )
    {
      v7 = &v3[424 * v6];
      if ( *(_DWORD *)v7 == *(unsigned __int8 *)(v4 + 1) )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_7;
    }
    if ( v7 )
    {
      v9 = *(unsigned __int16 *)(v4 + 2);
      if ( v9 > *(_DWORD *)(a1 + 228) )
        *(_DWORD *)(a1 + 228) = v9;
    }
    else
    {
LABEL_7:
      TraceLoggingGetClassCollectionFailed(a1, *(unsigned __int8 *)(v4 + 1));
    }
  }
  if ( !*(_DWORD *)(a1 + 228) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      2,
      5,
      10,
      (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
      *(_QWORD *)a1);
  return *(unsigned int *)(a1 + 228);
}
