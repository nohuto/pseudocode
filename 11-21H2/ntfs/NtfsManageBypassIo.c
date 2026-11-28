/*
 * XREFs of NtfsManageBypassIo @ 0x1C0200FE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsBypassIoDisable @ 0x1C01FF2E0 (NtfsBypassIoDisable.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1C01FF5C0 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsBypassIoGetInfo @ 0x1C01FFC30 (NtfsBypassIoGetInfo.c)
 *     NtfsBypassIoInit @ 0x1C01FFCC8 (NtfsBypassIoInit.c)
 *     NtfsBypassIoStreamPause @ 0x1C01FFF90 (NtfsBypassIoStreamPause.c)
 *     NtfsBypassIoStreamResume @ 0x1C0200094 (NtfsBypassIoStreamResume.c)
 *     NtfsBypassIoVolumeStackPause @ 0x1C0200390 (NtfsBypassIoVolumeStackPause.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1C0200488 (NtfsBypassIoVolumeStackResume.c)
 */

__int64 __fastcall NtfsManageBypassIo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int *v6; // r14
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int Info; // eax
  char v13; // r8

  v4 = a2[23];
  v6 = (unsigned int *)a2[3];
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x480136u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 4718903;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11608LL)
    || *v6 > 8
    || (v10 = 266, !_bittest(&v10, *v6))
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 96) + 11608LL)) )
  {
    switch ( *v6 )
    {
      case 1u:
        if ( *(_DWORD *)(v4 + 8) < 0x160u )
        {
          v8 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v11 = 4718938;
            goto LABEL_55;
          }
          goto LABEL_59;
        }
        v13 = 1;
        break;
      case 2u:
        if ( *(_DWORD *)(v4 + 8) < 0x18u )
        {
          v8 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v11 = 4718960;
            goto LABEL_55;
          }
          goto LABEL_59;
        }
        Info = NtfsBypassIoDisable(a1, a2);
        goto LABEL_58;
      case 3u:
        if ( *(_DWORD *)(v4 + 8) < 0x160u )
        {
          v8 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v11 = 4718949;
            goto LABEL_55;
          }
          goto LABEL_59;
        }
        v13 = 0;
        break;
      default:
        switch ( *v6 )
        {
          case 4u:
            if ( *(_DWORD *)(v4 + 8) < 0x18u )
            {
              v8 = -1073741789;
              if ( NtfsStatusDebugFlags )
              {
                v11 = 4718971;
                goto LABEL_55;
              }
              goto LABEL_59;
            }
            Info = NtfsBypassIoVolumeStackPause(a1, a2);
            break;
          case 5u:
            if ( *(_DWORD *)(v4 + 8) < 0x160u )
            {
              v8 = -1073741789;
              if ( NtfsStatusDebugFlags )
              {
                v11 = 4718982;
                goto LABEL_55;
              }
              goto LABEL_59;
            }
            Info = NtfsBypassIoVolumeStackResume(a1, a2);
            break;
          case 6u:
            if ( *(_DWORD *)(v4 + 8) < 0x18u )
            {
              v8 = -1073741789;
              if ( NtfsStatusDebugFlags )
              {
                v11 = 4718993;
                goto LABEL_55;
              }
              goto LABEL_59;
            }
            Info = NtfsBypassIoStreamPause(a1, a2);
            break;
          case 7u:
            if ( *(_DWORD *)(v4 + 8) < 0x160u )
            {
              v8 = -1073741789;
              if ( NtfsStatusDebugFlags )
              {
                v11 = 4719004;
                goto LABEL_55;
              }
              goto LABEL_59;
            }
            Info = NtfsBypassIoStreamResume(a1, a2);
            break;
          case 8u:
            if ( *(_DWORD *)(v4 + 8) < 0x60u )
            {
              v8 = -1073741789;
              if ( NtfsStatusDebugFlags )
              {
                v11 = 4719015;
                goto LABEL_55;
              }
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
                NtfsStatusTraceAndDebugInternal(a1, v8, 0x4801B6u);
              }
              LOBYTE(a4) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, a4, (v8 & 0x80000000) == 0);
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
                v9 = 4719031;
                goto LABEL_81;
              }
              return v8;
            }
            Info = NtfsBypassIoGetInfo(a1, a2);
            break;
          default:
            v8 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v11 = 4719024;
LABEL_55:
              NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
              goto LABEL_59;
            }
            goto LABEL_59;
        }
LABEL_58:
        v8 = Info;
        goto LABEL_59;
    }
    Info = NtfsBypassIoEnableAndQuery(a1, (__int64)a2, v13);
    goto LABEL_58;
  }
  v8 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x48014Au);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 4718923;
    goto LABEL_81;
  }
  return v8;
}
