/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C020D360
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-E0h]
  _BYTE v8[40]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+70h] [rbp-98h]
  const GUID *v10[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v11[640]; // [rsp+98h] [rbp-70h] BYREF

  v9 = 0LL;
  memset(&v8[8], 0, 32);
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C00A4030 )
  {
    v2 = (const GUID *)&v10[1];
    *(_OWORD *)&v10[1] = *(_OWORD *)qword_1C00A4030;
  }
  else
  {
    v2 = 0LL;
  }
  v10[0] = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v3, &WORKITEM_START, v10[0], a1, 19);
  *(_QWORD *)v8 = v11;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)v8) )
    *(_WORD *)(*(_QWORD *)v8 + 2LL) = 640;
  v5 = NtfsInitializeTopLevelIrp((__int64)&v8[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v11, v5);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C00A3EE0, 1u);
  qword_1C00A3F68 = 0LL;
  ExReleaseResourceLite(&stru_1C00A3EE0);
  NtfsForEachVcb(
    (__int64)v11,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1,
    0);
  NtfsCleanupIrpContext((__int64)v11, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_COMPLETE, v10[0], a1, v7);
  }
  IoClearActivityIdThread(v4);
  KeLeaveCriticalRegion();
}
