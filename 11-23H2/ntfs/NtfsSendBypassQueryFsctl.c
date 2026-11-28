/*
 * XREFs of NtfsSendBypassQueryFsctl @ 0x1C020A89C
 * Callers:
 *     NtfsBypassIoStreamResume @ 0x1C02096A4 (NtfsBypassIoStreamResume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00D0C74 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsSetBypassFailure @ 0x1C020AB64 (NtfsSetBypassFailure.c)
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, _WORD *a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  PIRP v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  PIRP Irp; // [rsp+40h] [rbp-C0h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v19[88]; // [rsp+70h] [rbp-90h] BYREF

  Irp = 0LL;
  memset(&Event, 0, sizeof(Event));
  v18 = 0LL;
  memset(&v19[2], 0, 0x158uLL);
  v19[0] = 3;
  v19[1] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  v7 = NtfsBuildBufferedDeviceControlIrp((__int64)RelatedDeviceObject, 590920, v19, 0x18u, 0x160u, 1, &Irp);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = Irp;
    v11 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v11 - 72) = 13;
    *(_QWORD *)(v11 - 24) = a2;
    *((_QWORD *)v10 + 9) = &v18;
    v12 = *((_QWORD *)v10 + 23);
    *(_QWORD *)(v12 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Event;
    *(_BYTE *)(v12 - 69) = -32;
    --*((_BYTE *)v10 + 67);
    *((_QWORD *)v10 + 23) -= 72LL;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v8 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, PIRP))(*((_QWORD *)RelatedDeviceObject + 1) + 216LL))(
           RelatedDeviceObject,
           v10);
    if ( v8 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v8 = *((_DWORD *)v10 + 12);
    }
    IoFreeIrp(v10);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (v8 & 0x80000000) == 0 )
    {
      if ( v19[6] < 0 )
      {
        v13 = LOWORD(v19[7]);
        a3[2] = v19[7];
        memmove(a3 + 3, (char *)&v19[7] + 2, 2 * v13);
        v14 = HIWORD(v19[23]);
        a3[35] = HIWORD(v19[23]);
        memmove(a3 + 36, &v19[24], 2 * v14);
      }
    }
    else
    {
      NtfsSetBypassFailure(a3, v8, &NtfsDriverName, L"VX");
    }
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
      v9 = 4721101;
      goto LABEL_26;
    }
  }
  else
  {
    NtfsSetBypassFailure(a3, (unsigned int)v7, &NtfsDriverName, L"VX");
    if ( NtfsStatusDebugFlags
      && v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != -1073741608 )
    {
      v9 = 4721015;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
