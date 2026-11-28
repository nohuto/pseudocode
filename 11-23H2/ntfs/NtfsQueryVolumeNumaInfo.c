/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1C0238F84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0274E50 (NtfsTelemetryQueryVolumeNumaInfo.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v8; // rbx
  int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  int v12; // ecx
  int v13; // ecx
  char v14; // [rsp+40h] [rbp-28h]
  _QWORD v15[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v14 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v17, v15, (__int64)&v18, (__int64)&v16, 1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AD59u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AD5Au);
    return v6;
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12AD69u);
    LODWORD(v16) = -1073741789;
    goto LABEL_34;
  }
  v8 = v17;
  v9 = *(_DWORD *)(v17 + 4);
  if ( (v9 & 0x8000021) == 1 )
    goto LABEL_22;
  if ( (v9 & 0x20) == 0 )
  {
    if ( (v9 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1224064;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v11);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
LABEL_22:
    NtfsAcquireSharedVcb(a1, v17, 1);
    v14 = 1;
    v12 = *(_DWORD *)(v8 + 4);
    if ( (v12 & 0x8000021) == 1 )
      goto LABEL_29;
    if ( (v12 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v10 = 1224087;
      goto LABEL_15;
    }
    if ( (v12 & 0x8000001) == 1 )
    {
LABEL_29:
      v13 = *(_DWORD *)(v8 + 11856);
      if ( v13 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 0x12ADA5u);
        LODWORD(v16) = -1073739509;
      }
      else
      {
        **(_DWORD **)(a2 + 24) = v13;
        *(_QWORD *)(a2 + 56) = 4LL;
        LODWORD(v16) = 0;
      }
      goto LABEL_34;
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1224094;
      goto LABEL_20;
    }
LABEL_21:
    LODWORD(v16) = -1073741202;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1224057;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v10);
  }
LABEL_16:
  LODWORD(v16) = -1073741431;
LABEL_34:
  if ( v14 )
    NtfsReleaseVcb(a1, v17);
  if ( NtfsStatusDebugFlags && (_DWORD)v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 0x12ADC0u);
  v6 = v16;
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, v5, (int)v16 >= 0);
  return v6;
}
