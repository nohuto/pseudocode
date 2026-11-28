/*
 * XREFs of NtfsFlushDiskCache @ 0x1C0027900
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C020F08C (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsFlushDiskCache(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rbx
  PIRP v3; // rax
  PIRP v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  signed int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  struct _KEVENT Event; // [rsp+38h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) + 608LL);
  v3 = IoBuildAsynchronousFsdRequest(9u, v2, 0LL, 0, 0LL, 0LL);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 24) = a1;
    v5 = *((_QWORD *)v3 + 23);
    *(_QWORD *)(v5 - 24) = a1;
    *(_QWORD *)(v5 - 32) = v2;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v6 = *((_QWORD *)v4 + 23);
    *(_QWORD *)(v6 - 16) = &NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v6 - 8) = &Event;
    *(_BYTE *)(v6 - 69) = -32;
    --*((_BYTE *)v4 + 67);
    *((_QWORD *)v4 + 23) -= 72LL;
    v7 = (*(__int64 (__fastcall **)(_DEVICE_OBJECT *, PIRP))(*((_QWORD *)v2 + 1) + 184LL))(v2, v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v7, 0x1A0234u);
      }
    }
    else if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = *((_DWORD *)v4 + 12);
      if ( NtfsStatusDebugFlags
        && v9
        && v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1A0241u);
      }
      v8 = *((_DWORD *)v4 + 12);
    }
    else
    {
      KeClearEvent(&Event);
    }
    IoFreeIrp(v4);
    return v8;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1A0215u);
    return 3221225626LL;
  }
}
