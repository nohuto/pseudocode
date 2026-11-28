/*
 * XREFs of NtfsFsdCleanup @ 0x1C00D8AF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C016B124 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0189FFC (NtfsCommonCleanupOnNewStack.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  int v4; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v6; // rdi
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v17; // [rsp+88h] [rbp-2E0h]
  int v18[164]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v19[2]; // [rsp+320h] [rbp-48h] BYREF

  LowLimit[1] = a2;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v18, 0, 0x288uLL);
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
    v6 = NtfsInitializeTopLevelIrp((__int64)v16, 0, VcbFromIrp);
    HighLimit = (unsigned __int64)v18;
    v7 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&HighLimit);
    if ( !v7 )
      *(_WORD *)(HighLimit + 2) = 648;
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
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v7, v8, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v18, v6);
      if ( *(_BYTE *)(*(_QWORD *)&v18[24] + 10560LL) )
      {
        *(LARGE_INTEGER *)&v18[122] = KeQueryPerformanceCounter(0LL);
        v18[124] = 25;
      }
      memset(v19, 0, sizeof(v19));
      *(_QWORD *)&v18[8] = v19;
      HIWORD(v18[7]) = 4;
      *(_QWORD *)&v18[52] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v7 )
          v18[107] |= 0x100u;
        if ( v7 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v18);
          if ( (unsigned int)++v4 >= 2 )
            v18[1] |= 0x10u;
        }
        else if ( v7 == 871 )
        {
          v11 = *(_QWORD *)(a2 + 184);
          *(_BYTE *)(v11 + 3) &= ~1u;
          NtfsWaitForOplockCompletionEvent(v11, a2, v9, *(_QWORD *)&v18[52]);
          v7 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v18, v7);
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3C00 )
          v10 = NtfsCommonCleanupOnNewStack(v18, a2);
        else
          v10 = NtfsCommonCleanup((int)v18);
        v7 = v10;
      }
      while ( v10 == -1073741608 || v10 == -1073741432 || v10 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v7;
  }
}
