/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C002CD10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  int v4; // r8d
  int v5; // r9d
  __int32 v6; // eax
  LONG result; // eax
  _QWORD *v8; // [rsp+30h] [rbp-2E8h] BYREF
  __int32 v9; // [rsp+38h] [rbp-2E0h]
  _QWORD v10[2]; // [rsp+40h] [rbp-2D8h] BYREF
  _OWORD v11[2]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v12; // [rsp+70h] [rbp-2A8h]
  _QWORD v13[80]; // [rsp+80h] [rbp-298h] BYREF

  v10[1] = a1;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  v10[0] = a1[2];
  v8 = v13;
  memset(v13, 0, sizeof(v13));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *((_WORD *)v8 + 1) = 640;
  v2 = NtfsInitializeTopLevelIrp((__int64)v11, 1, *a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v2);
  NtfsSetIrpContextVcb((__int64)v13, *a1);
  HIDWORD(v13[1]) &= ~1u;
  v3 = NtfsAcquireSharedVcb(v13, *a1, 0LL);
  HIDWORD(v13[1]) |= 1u;
  if ( v3 )
  {
    LOBYTE(v5) = *((_BYTE *)a1 + 9);
    LOBYTE(v4) = *((_BYTE *)a1 + 8);
    v6 = NtfsFlushLsnStreamsReal(
           (unsigned int)v13,
           *a1,
           v4,
           v5,
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v10 & -(__int64)((_BYTE)v5 != 0));
    v9 = v6;
    if ( v6 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v6);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2160LL));
  }
  v13[12] = 0LL;
  LODWORD(v13[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v13);
  NtfsCleanupIrpContext((__int64)v13, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
