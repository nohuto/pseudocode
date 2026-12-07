/*
 * XREFs of NtfsManageBypassIo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsBypassIoDisable
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoGetInfo
 *     NtfsBypassIoInit
 *     NtfsBypassIoStreamPause
 *     NtfsBypassIoStreamResume
 *     NtfsBypassIoVolumeStackPause
 *     NtfsBypassIoVolumeStackResume
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBypassIoEnable
 */

__int64 __fastcall NtfsManageBypassIo(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int *MasterIrp; // r14
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  int v8; // ecx
  unsigned int v9; // r8d
  unsigned int Info; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x480147u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 4718920;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  if ( a1[6].Flink[741].Blink
    || *MasterIrp > 8
    || (v8 = 266, !_bittest(&v8, *MasterIrp))
    || (NtfsBypassIoInit((__int64)a1), a1[6].Flink[741].Blink) )
  {
    if ( *MasterIrp != 1 )
    {
      switch ( *MasterIrp )
      {
        case 2u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x18 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4718987;
            goto LABEL_24;
          }
          Info = NtfsBypassIoDisable((__int64)a1, a2);
          break;
        case 3u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x160 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4718976;
            goto LABEL_24;
          }
          Info = NtfsBypassIoEnableAndQuery((__int64)a1, (__int64)a2, 0);
          break;
        case 4u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x18 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4718998;
            goto LABEL_24;
          }
          Info = NtfsBypassIoVolumeStackPause((__int64)a1, a2);
          break;
        case 5u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x160 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4719009;
            goto LABEL_24;
          }
          Info = NtfsBypassIoVolumeStackResume((__int64)a1, a2);
          break;
        case 6u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x18 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4719020;
            goto LABEL_24;
          }
          Info = NtfsBypassIoStreamPause((__int64)a1, a2);
          break;
        case 7u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x160 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4719031;
            goto LABEL_24;
          }
          Info = NtfsBypassIoStreamResume((__int64)a1, a2);
          break;
        case 8u:
          if ( CurrentStackLocation->Parameters.Read.Length < 0x60 )
          {
            v6 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v9 = 4719042;
            goto LABEL_24;
          }
          Info = NtfsBypassIoGetInfo((__int64)a1, a2);
          break;
        default:
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v9 = 4719051;
LABEL_24:
            NtfsStatusTraceAndDebugInternal(0LL, v6, v9);
            goto LABEL_59;
          }
          goto LABEL_59;
      }
      v6 = Info;
      goto LABEL_59;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0x160 )
    {
      v6 = -1073741789;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_59;
      }
      v9 = 4718955;
      goto LABEL_24;
    }
    v6 = NtfsBypassIoEnableAndQuery((__int64)a1, (__int64)a2, 1);
    if ( (v6 & 0x80000000) == 0 )
    {
      NtfsTelemetryBypassIoEnable((__int64)a1, (__int64)a2);
    }
LABEL_59:
    if ( NtfsStatusDebugFlags
      && v6 != 294
      && v6
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x4801D1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v6, a2 != 0LL, (v6 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v6 != 294
      && v6
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741608
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != 259 )
    {
      v7 = 4719058;
      goto LABEL_81;
    }
    return v6;
  }
  v6 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x48015Bu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 4718940;
    goto LABEL_81;
  }
  return v6;
}
