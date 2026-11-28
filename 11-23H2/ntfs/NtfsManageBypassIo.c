/*
 * XREFs of NtfsManageBypassIo @ 0x1C020A2FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1C006148C (NtfsTelemetryBypassIoEnable.c)
 *     NtfsBypassIoDisable @ 0x1C0208944 (NtfsBypassIoDisable.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C0208BC8 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoGetInfo @ 0x1C0209254 (NtfsBypassIoGetInfo.c)
 *     NtfsBypassIoInit @ 0x1C02092EC (NtfsBypassIoInit.c)
 *     NtfsBypassIoStreamPause @ 0x1C02095A0 (NtfsBypassIoStreamPause.c)
 *     NtfsBypassIoStreamResume @ 0x1C02096A4 (NtfsBypassIoStreamResume.c)
 *     NtfsBypassIoVolumeStackPause @ 0x1C02099A0 (NtfsBypassIoVolumeStackPause.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1C0209A98 (NtfsBypassIoVolumeStackResume.c)
 */

__int64 __fastcall NtfsManageBypassIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int *v6; // r14
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int Info; // eax

  v4 = *((_QWORD *)a2 + 23);
  v6 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x480147u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 4718920;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL)
    || *v6 > 8
    || (v10 = 266, !_bittest(&v10, *v6))
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL)) )
  {
    if ( *v6 != 1 )
    {
      switch ( *v6 )
      {
        case 2u:
          if ( *(_DWORD *)(v4 + 8) < 0x18u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4718987;
            goto LABEL_24;
          }
          Info = NtfsBypassIoDisable(a1, a2);
          break;
        case 3u:
          if ( *(_DWORD *)(v4 + 8) < 0x160u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4718976;
            goto LABEL_24;
          }
          Info = NtfsBypassIoEnableAndQuery(a1, (__int64)a2, 0);
          break;
        case 4u:
          if ( *(_DWORD *)(v4 + 8) < 0x18u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4718998;
            goto LABEL_24;
          }
          Info = NtfsBypassIoVolumeStackPause(a1, a2);
          break;
        case 5u:
          if ( *(_DWORD *)(v4 + 8) < 0x160u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4719009;
            goto LABEL_24;
          }
          Info = NtfsBypassIoVolumeStackResume(a1, a2);
          break;
        case 6u:
          if ( *(_DWORD *)(v4 + 8) < 0x18u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4719020;
            goto LABEL_24;
          }
          Info = NtfsBypassIoStreamPause(a1, a2);
          break;
        case 7u:
          if ( *(_DWORD *)(v4 + 8) < 0x160u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4719031;
            goto LABEL_24;
          }
          Info = NtfsBypassIoStreamResume(a1, a2);
          break;
        case 8u:
          if ( *(_DWORD *)(v4 + 8) < 0x60u )
          {
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v11 = 4719042;
            goto LABEL_24;
          }
          Info = NtfsBypassIoGetInfo(a1, a2);
          break;
        default:
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v11 = 4719051;
LABEL_24:
            NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
            goto LABEL_59;
          }
          goto LABEL_59;
      }
      v8 = Info;
      goto LABEL_59;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x160u )
    {
      v8 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v11 = 4718955;
      goto LABEL_24;
    }
    v8 = NtfsBypassIoEnableAndQuery(a1, (__int64)a2, 1);
    if ( (v8 & 0x80000000) == 0 )
      NtfsTelemetryBypassIoEnable(a1, (__int64)a2);
LABEL_59:
    if ( NtfsStatusDebugFlags
      && v8 != 294
      && v8
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x4801D1u);
    }
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, a4, (v8 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags
      && v8 != 294
      && v8
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v9 = 4719058;
      goto LABEL_81;
    }
    return v8;
  }
  v8 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x48015Bu);
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 4718940;
    goto LABEL_81;
  }
  return v8;
}
