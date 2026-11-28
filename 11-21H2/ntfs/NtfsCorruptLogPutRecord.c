/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C0204704
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C020CF74 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C020E450 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01599B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0189B98 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C020525C (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C0205948 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // ecx
  unsigned int updated; // ebx
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // eax
  unsigned int v20; // [rsp+34h] [rbp-44h]
  _QWORD v21[3]; // [rsp+38h] [rbp-40h] BYREF

  v21[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x4314ACu);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  v21[1] = v11;
  v12 = 7128LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7200LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6864), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 176), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      updated = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4314D1u);
      goto LABEL_48;
    }
    v16 = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v21);
    v20 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073739767 )
      {
        if ( a2 == *(_QWORD *)(v11 + 176) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Verify size overflow\"");
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Corrupt size overflow\"");
      }
      if ( NtfsStatusDebugFlags )
      {
        updated = v20;
        if ( v20 >= 0xFFFFFFED
          || v20 == -1073741802
          || v20 == -1073741807
          || v20 + 2147483643 <= 1
          || v20 == -1073741608 )
        {
          goto LABEL_48;
        }
        v17 = 4396272;
        goto LABEL_27;
      }
      goto LABEL_36;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v21, *(_DWORD *)(v13 + 32) + 1);
    v20 = updated;
    if ( (updated & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        if ( updated >= 0xFFFFFFED
          || updated == -1073741802
          || updated == -1073741807
          || updated + 2147483643 <= 1
          || updated == -1073741608 )
        {
          goto LABEL_48;
        }
        v17 = 4396289;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, updated, v17);
LABEL_48:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
        ExReleaseResourceLite((PERESOURCE)(v11 + 6864));
        return updated;
      }
LABEL_36:
      updated = v20;
      goto LABEL_48;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 7112);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 176));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_48;
    v18 = *(_DWORD *)(v11 + 6972);
    if ( a2 == *(_QWORD *)(v11 + 176) )
    {
      v19 = v18 | 8;
      *(_DWORD *)(v11 + 6972) = v19;
      if ( (v19 & 7) == 0 )
      {
LABEL_47:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_48;
      }
    }
    else
    {
      v19 = v18 | 2;
      *(_DWORD *)(v11 + 6972) = v19;
    }
    *(_DWORD *)(v11 + 6972) = v19 | 0x10;
    goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4314BAu);
  return 3221225634LL;
}
