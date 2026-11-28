/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x1C02300E8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1C0267DAC (NtfsTelemetryQueryVolumeNumaInfo.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  char v12; // [rsp+40h] [rbp-28h]
  _QWORD v13[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v12 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v15, v13, (__int64)&v16, (__int64)&v14, 1) == 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12ADA6u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12ADA7u);
    return v7;
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12ADB6u);
    LODWORD(v14) = -1073741789;
    goto LABEL_36;
  }
  v9 = v15;
  v5 = *(unsigned int *)(v15 + 4);
  if ( (*(_DWORD *)(v15 + 4) & 0x8000021) == 1 )
    goto LABEL_23;
  if ( (v5 & 0x20) == 0 )
  {
    if ( (v5 & 1) == 0 || (v5 & 0x8000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1224141;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v11);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
LABEL_23:
    NtfsAcquireSharedVcb(a1, v15, 1);
    v12 = 1;
    v5 = *(unsigned int *)(v9 + 4);
    if ( (*(_DWORD *)(v9 + 4) & 0x8000021) == 1 )
      goto LABEL_31;
    if ( (v5 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v10 = 1224164;
      goto LABEL_15;
    }
    if ( (v5 & 1) != 0 && (v5 & 0x8000000) == 0 )
    {
LABEL_31:
      v5 = *(unsigned int *)(v9 + 11600);
      if ( (_DWORD)v5 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 0x12ADF2u);
        LODWORD(v14) = -1073739509;
      }
      else
      {
        **(_DWORD **)(a2 + 24) = v5;
        *(_QWORD *)(a2 + 56) = 4LL;
        LODWORD(v14) = 0;
      }
      goto LABEL_36;
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1224171;
      goto LABEL_21;
    }
LABEL_22:
    LODWORD(v14) = -1073741202;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1224134;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v10);
  }
LABEL_16:
  LODWORD(v14) = -1073741431;
LABEL_36:
  if ( v12 )
    NtfsReleaseVcb(v5, v15);
  if ( NtfsStatusDebugFlags && (_DWORD)v14 )
    NtfsStatusTraceAndDebugInternal(a1, v14, 0x12AE0Du);
  v7 = v14;
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v14, v6, (int)v14 >= 0);
  return v7;
}
