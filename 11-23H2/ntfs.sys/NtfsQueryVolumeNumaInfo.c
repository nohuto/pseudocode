/*
 * XREFs of NtfsQueryVolumeNumaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryQueryVolumeNumaInfo
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v5; // ebx
  __int64 v7; // rbx
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  int v11; // ecx
  int v12; // ecx
  char v13; // [rsp+40h] [rbp-28h]
  _QWORD v14[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v13 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       CurrentStackLocation->FileObject,
                       (__int64)&v16,
                       v14,
                       (__int64)&v17,
                       (__int64)&v15,
                       1) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AD59u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AD5Au);
    }
    return v5;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12AD69u);
    }
    LODWORD(v15) = -1073741789;
    goto LABEL_34;
  }
  v7 = v16;
  v8 = *(_DWORD *)(v16 + 4);
  if ( (v8 & 0x8000021) == 1 )
  {
    goto LABEL_22;
  }
  if ( (v8 & 0x20) == 0 )
  {
    if ( (v8 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1224064;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v10);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
LABEL_22:
    NtfsAcquireSharedVcb((__int64)a1, v16, 1);
    v13 = 1;
    v11 = *(_DWORD *)(v7 + 4);
    if ( (v11 & 0x8000021) == 1 )
    {
      goto LABEL_29;
    }
    if ( (v11 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_16;
      }
      v9 = 1224087;
      goto LABEL_15;
    }
    if ( (v11 & 0x8000001) == 1 )
    {
LABEL_29:
      v12 = *(_DWORD *)(v7 + 11856);
      if ( v12 == -1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000090B, 0x12ADA5u);
        }
        LODWORD(v15) = -1073739509;
      }
      else
      {
        *(_DWORD *)a2->AssociatedIrp.MasterIrp = v12;
        a2->IoStatus.Information = 4LL;
        LODWORD(v15) = 0;
      }
      goto LABEL_34;
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1224094;
      goto LABEL_20;
    }
LABEL_21:
    LODWORD(v15) = -1073741202;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1224057;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v9);
  }
LABEL_16:
  LODWORD(v15) = -1073741431;
LABEL_34:
  if ( v13 )
  {
    NtfsReleaseVcb((__int64)a1, v16);
  }
  if ( NtfsStatusDebugFlags && (_DWORD)v15 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v15, 0x12ADC0u);
  }
  v5 = v15;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v15, a2 != 0LL, (int)v15 >= 0);
  return v5;
}
