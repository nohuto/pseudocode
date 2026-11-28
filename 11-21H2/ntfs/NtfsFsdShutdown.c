/*
 * XREFs of NtfsFsdShutdown @ 0x1C0262CE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C005C5EC (McGenEventUnregister_EtwUnregister.c)
 *     TlgAggregateFlush @ 0x1C006F9D4 (TlgAggregateFlush.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02A48F8 (TlgUnregisterAggregateProvider.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  _BYTE *v10; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v11[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h]
  _BYTE v13[640]; // [rsp+70h] [rbp-90h] BYREF

  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(&v13[536], 0, 0x68uLL);
  KeEnterCriticalRegion();
  v10 = v13;
  memset(v13, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v10) )
    *((_WORD *)v10 + 1) = 640;
  v3 = NtfsInitializeTopLevelIrp((__int64)v11, 0, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C00A41D0 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C00A4590 )
  {
    NtfsForEachVcb(
      (__int64)v13,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVirtualVolumeWorker,
      0LL,
      0,
      1);
    NtfsForEachVcb(
      (__int64)v13,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsNotifyVirtualDiskOfShutdownWorker,
      0LL,
      0,
      1);
  }
  NtfsForEachVcb(
    (__int64)v13,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVolumeWorker,
    0LL,
    0,
    1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C00A4308 )
  {
    v4 = EtwUnregister(qword_1C00A4308);
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && v4 + 2147483643 > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v4, 0x2100CEu);
    }
    qword_1C00A4308 = 0LL;
  }
  TlgAggregateFlush();
  TlgUnregisterAggregateProvider(&dword_1C00A30C8);
  v5 = McGenEventUnregister_EtwUnregister();
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x2100D9u);
  }
  if ( qword_1C00A4300 )
  {
    v6 = EtwUnregister(qword_1C00A4300);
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
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x2100DFu);
    }
    qword_1C00A4300 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v13, (__int64)a2, 0, v7, 1);
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v8, &shutdown_c232);
  KeLeaveCriticalRegion();
  return 0LL;
}
