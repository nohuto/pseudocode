/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C000B980
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdqqdI @ 0x1C000BC00 (WPP_RECORDER_SF_qdqqdI.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001C628 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r14
  KIRQL v10; // r15
  bool v11; // zf
  unsigned int v12; // edx
  __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rsi
  unsigned int v17; // r11d
  int v19; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      10,
      (__int64)&WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids);
  }
  v5 = *(_QWORD *)(a3 + 64);
  v6 = *(_DWORD *)(v4 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_QWORD *)(v8 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v8 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v4 + 112), 0);
  v9 = 0LL;
  *(_QWORD *)(v4 + 112) = 0LL;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 416));
  if ( *(int *)(v5 + 1892) <= 0 )
    HidpDbgBreak("Invalid InFlightIoCount");
  v11 = (*(_DWORD *)(v5 + 1892))-- == 1;
  if ( v11 && *(_BYTE *)(v5 + 1756) )
  {
    *(_BYTE *)(v5 + 1756) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 416), v10);
    HIDSM_AddEvent((char *)(v5 + 736), 2022);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 416), v10);
  }
  HidpFdoReleasePoFxPowerReferenceWithTag(v5 + 32, 8, v4);
  if ( v6 >= 0 )
  {
    v15 = *(_QWORD *)(v5 + 192);
    v16 = 0LL;
    v17 = *(_DWORD *)(a3 + 8);
    if ( !v15 )
      goto LABEL_20;
    v14 = *(_DWORD *)(v5 + 200);
    v12 = 0;
    if ( !v14 )
      goto LABEL_20;
    while ( 1 )
    {
      v13 = v15 + 40LL * v12;
      if ( *(unsigned __int8 *)(v13 + 4) == v17 )
        break;
      if ( ++v12 >= v14 )
        goto LABEL_20;
    }
    v16 = v15 + 40LL * v12;
    if ( !v13 )
LABEL_20:
      TraceLoggingGetCollectionDescFailed(v5 + 32, v17);
    if ( v16 )
      v9 = *(unsigned __int16 *)(v16 + 22);
    *(_QWORD *)(v4 + 56) = v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqqdI(
      *(_QWORD *)(v5 + 704),
      *(_QWORD *)(a3 + 64),
      v13,
      v14,
      v19,
      *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
      *(_DWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 48),
      v4,
      v6,
      *(_QWORD *)(v4 + 56));
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      6,
      12,
      (__int64)&WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids);
  }
  return (unsigned int)v6;
}
