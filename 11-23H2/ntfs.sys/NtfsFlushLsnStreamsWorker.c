/*
 * XREFs of NtfsFlushLsnStreamsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushLsnStreamsReal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(__int64 a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int32 v4; // eax
  LONG result; // eax
  _QWORD *v6; // [rsp+30h] [rbp-2F8h] BYREF
  __int32 v7; // [rsp+38h] [rbp-2F0h]
  _QWORD v8[2]; // [rsp+40h] [rbp-2E8h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-2D8h] BYREF
  __int64 v10; // [rsp+70h] [rbp-2B8h]
  _QWORD v11[82]; // [rsp+80h] [rbp-2A8h] BYREF

  v8[1] = a1;
  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v8[0] = *(_QWORD *)(a1 + 16);
  v6 = v11;
  memset(v11, 0, 648);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v6) )
  {
    *((_WORD *)v6 + 1) = 648;
  }
  v2 = NtfsInitializeTopLevelIrp((__int64)v9, 1, *(_QWORD *)a1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v11, v2);
  NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)a1);
  HIDWORD(v11[1]) &= ~1u;
  v3 = NtfsAcquireSharedVcb((__int64)v11, *(_QWORD *)a1, 0);
  HIDWORD(v11[1]) |= 1u;
  if ( v3 )
  {
    v4 = NtfsFlushLsnStreamsReal(
           (__int64)v11,
           *(_QWORD *)a1,
           *(_BYTE *)(a1 + 8),
           *(_BYTE *)(a1 + 9),
           *(_BYTE *)(a1 + 10),
           (unsigned __int64)v8 & -(__int64)(*(_BYTE *)(a1 + 9) != 0));
    v7 = v4;
    if ( v4 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 28), v4);
    }
    NtfsReleaseVcb((__int64)v11, *(_QWORD *)a1);
  }
  v11[12] = 0LL;
  LODWORD(v11[2]) &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v11);
  NtfsCleanupIrpContext((__int64)v11, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  }
  return result;
}
