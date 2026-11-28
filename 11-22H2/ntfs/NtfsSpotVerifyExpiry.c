/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C0216C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  char *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE *v9; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  _OWORD v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[656]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  memset(v13, 0, 0x288uLL);
  memset(v12, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1C00A8010 )
  {
    v0 = (char *)v12 + 8;
    *(_OWORD *)((char *)v12 + 8) = *(_OWORD *)qword_1C00A8010;
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)&v12[0] = v0;
  v2 = IoSetActivityIdThread(v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(const GUID **)&v12[0], v3, v7);
  }
  v9 = v13;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
    *((_WORD *)v9 + 1) = 648;
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
  qword_1C00A7F48 = 0LL;
  ExReleaseResourceLite(&stru_1C00A7EC0);
  NtfsForEachVcb(
    (__int64)v13,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1);
  NtfsCleanupIrpContext((__int64)v13, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_COMPLETE, *(const GUID **)&v12[0], v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
