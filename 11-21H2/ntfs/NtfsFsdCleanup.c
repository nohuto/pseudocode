/*
 * XREFs of NtfsFsdCleanup @ 0x1C00F4790
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00CB688 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0157688 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  int v4; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v6; // rdi
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-338h]
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-318h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-308h] BYREF
  _OWORD v17[2]; // [rsp+68h] [rbp-2F0h] BYREF
  __int64 v18; // [rsp+88h] [rbp-2D0h]
  int v19[160]; // [rsp+90h] [rbp-2C8h] BYREF
  _OWORD v20[2]; // [rsp+310h] [rbp-48h] BYREF

  LowLimit[1] = a2;
  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v6 = NtfsInitializeTopLevelIrp((__int64)v17, 0, VcbFromIrp);
    HighLimit = (unsigned __int64)v19;
    v7 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, &HighLimit);
    if ( !v7 )
      *(_WORD *)(HighLimit + 2) = 640;
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v7, 0x70176u);
      }
      LOBYTE(v8) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v7, v8, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v19, v6);
      if ( *(_BYTE *)(*(_QWORD *)&v19[24] + 10368LL) )
      {
        *(LARGE_INTEGER *)&v19[120] = KeQueryPerformanceCounter(0LL);
        v19[122] = 25;
      }
      memset(v20, 0, sizeof(v20));
      *(_QWORD *)&v19[8] = v20;
      HIWORD(v19[7]) = 4;
      *(_QWORD *)&v19[52] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v7 )
          v19[105] |= 0x100u;
        if ( v7 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v19);
          if ( (unsigned int)++v4 >= 2 )
            v19[1] |= 0x10u;
        }
        else if ( v7 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          NtfsWaitForOplockCompletionEvent(v9, (_IRP *)a2, v10, *(struct _KEVENT **)&v19[52], v13, 0);
          v7 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v19, v7);
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3C00 )
          v11 = NtfsCommonCleanupOnNewStack(v19, a2);
        else
          v11 = NtfsCommonCleanup((int)v19);
        v7 = v11;
      }
      while ( v11 == -1073741608 || v11 == -1073741432 || v11 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v7;
  }
}
