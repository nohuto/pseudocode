/*
 * XREFs of NtfsFsdShutdown @ 0x1C026AD90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C005E82C (McGenEventUnregister_EtwUnregister.c)
 *     TlgAggregateFlush @ 0x1C0072784 (TlgAggregateFlush.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02B2F78 (TlgUnregisterAggregateProvider.c)
 */

__int64 __fastcall NtfsFsdShutdown(__int64 a1, _IRP *a2)
{
  ULONG_PTR v3; // rax
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  _BYTE v10[40]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _BYTE v12[656]; // [rsp+68h] [rbp-A0h] BYREF

  v11 = 0LL;
  memset(&v10[8], 0, 32);
  memset(&v12[544], 0, 0x68uLL);
  KeEnterCriticalRegion();
  *(_QWORD *)v10 = v12;
  memset(v12, 0, 0x220uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)v10) )
    *(_WORD *)(*(_QWORD *)v10 + 2LL) = 648;
  v3 = NtfsInitializeTopLevelIrp((__int64)&v10[8], 0, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v3);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  dword_1C00A81B8 |= 0x1000u;
  ExReleaseResourceLite(&Resource);
  if ( dword_1C00A8578 )
  {
    NtfsForEachVcb(
      (__int64)v12,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVirtualVolumeWorker,
      0LL,
      6);
    NtfsForEachVcb(
      (__int64)v12,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsNotifyVirtualDiskOfShutdownWorker,
      0LL,
      6);
  }
  NtfsForEachVcb(
    (__int64)v12,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsShutdownVolumeWorker,
    0LL,
    6);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( qword_1C00A82F0 )
  {
    v4 = EtwUnregister(qword_1C00A82F0);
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
      NtfsStatusTraceAndDebugInternal(0LL, v4, 0x2100D9u);
    }
    qword_1C00A82F0 = 0LL;
  }
  TlgAggregateFlush();
  TlgUnregisterAggregateProvider(&dword_1C00A70B8);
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
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x2100E4u);
  }
  if ( qword_1C00A82E8 )
  {
    v6 = EtwUnregister(qword_1C00A82E8);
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
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x2100EAu);
    }
    qword_1C00A82E8 = 0LL;
  }
  ExReleaseResourceLite(&Resource);
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)v12, a2, 0, v7, 1);
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 1) != 0 )
    McTemplateU0_EtwWriteTransfer(v8, &shutdown_c243);
  KeLeaveCriticalRegion();
  return 0LL;
}
