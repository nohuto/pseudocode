/*
 * XREFs of NtfsFsdCleanup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, _IRP *a2)
{
  int v4; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v6; // rdi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  __int64 CurrentStackLocation; // rcx
  __int64 v12; // [rsp+20h] [rbp-348h]
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v17; // [rsp+88h] [rbp-2E0h]
  _LIST_ENTRY v18[41]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v19[2]; // [rsp+320h] [rbp-48h] BYREF

  LowLimit[1] = (unsigned __int64)a2;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v18, 0, 0x288uLL);
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v6 = NtfsInitializeTopLevelIrp((__int64)v16, 0, VcbFromIrp);
    HighLimit = (unsigned __int64)v18;
    v7 = NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&HighLimit);
    if ( !v7 )
    {
      *(_WORD *)(HighLimit + 2) = 648;
    }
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
      NtfsExtendedCompleteRequestInternal(0LL, a2, v7, a2 != 0LL, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v18, v6);
      if ( LOBYTE(v18[6].Flink[660].Flink) )
      {
        v18[30].Blink = (_LIST_ENTRY *)KeQueryPerformanceCounter(0LL).QuadPart;
        LODWORD(v18[31].Flink) = 25;
      }
      memset(v19, 0, sizeof(v19));
      v18[2].Flink = (_LIST_ENTRY *)v19;
      HIWORD(v18[1].Blink) = 4;
      v18[13].Flink = (_LIST_ENTRY *)&Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v7 )
        {
          HIDWORD(v18[26].Blink) |= 0x100u;
        }
        if ( v7 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v18);
          if ( (unsigned int)++v4 >= 2 )
          {
            HIDWORD(v18[0].Flink) |= 0x10u;
          }
        }
        else if ( v7 == 871 )
        {
          CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
          *(_BYTE *)(CurrentStackLocation + 3) &= ~1u;
          NtfsWaitForOplockCompletionEvent(CurrentStackLocation, a2, v8, (_KEVENT *)v18[13].Flink, v12, 0);
          v7 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v18, v7);
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3C00 )
        {
          v9 = NtfsCommonCleanupOnNewStack((__int64)v18, a2);
        }
        else
        {
          v9 = NtfsCommonCleanup((__int64)v18, a2);
        }
        v7 = v9;
      }
      while ( v9 == -1073741608 || v9 == -1073741432 || v9 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v7;
  }
}
