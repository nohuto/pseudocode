/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C000A240
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008000 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdqqdI @ 0x1C000A4D0 (WPP_RECORDER_SF_qdqqdI.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r15
  KIRQL v10; // r12
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // rbx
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
  v5 = *(_DWORD *)(v4 + 48);
  v6 = *(_QWORD *)(a3 + 64) + 32LL;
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
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 384));
  v11 = *(_DWORD *)(v6 + 1860);
  if ( v11 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount");
    v11 = *(_DWORD *)(v6 + 1860);
  }
  v12 = v11 - 1;
  *(_DWORD *)(v6 + 1860) = v12;
  if ( v12 || !*(_BYTE *)(v6 + 1724) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 384), v10);
  }
  else
  {
    *(_BYTE *)(v6 + 1724) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 384), v10);
    HIDSM_AddEvent((PVOID)(v6 + 704));
  }
  HidpFdoReleasePoFxPowerReferenceWithTag(v6, 8, v4);
  if ( v5 >= 0 )
  {
    v16 = *(_QWORD *)(v6 + 160);
    v14 = *(_DWORD *)(a3 + 8);
    if ( !v16 )
      goto LABEL_18;
    v15 = *(_DWORD *)(v6 + 168);
    v13 = 0;
    if ( !v15 )
      goto LABEL_18;
    while ( 1 )
    {
      v17 = v16 + 40LL * v13;
      if ( *(unsigned __int8 *)(v17 + 4) == v14 )
        break;
      if ( ++v13 >= v15 )
        goto LABEL_18;
    }
    if ( v17 )
      v9 = *(unsigned __int16 *)(v17 + 22);
    else
LABEL_18:
      TraceLoggingGetCollectionDescFailed(v6, v14);
    *(_QWORD *)(v4 + 56) = v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdqqdI(
      *(_QWORD *)(v6 + 672),
      *(_QWORD *)(a3 + 64),
      v14,
      v15,
      v19,
      *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
      *(_DWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 48),
      v4,
      v5,
      *(_QWORD *)(v4 + 56));
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      6,
      12,
      (__int64)&WPP_437d2f2c2c5033295bb0ff33621d4759_Traceguids);
  }
  return (unsigned int)v5;
}
