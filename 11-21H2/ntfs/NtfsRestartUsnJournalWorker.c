/*
 * XREFs of NtfsRestartUsnJournalWorker @ 0x1C0292FD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C0292CF0 (NtfsRestartUsnJournalPriv.c)
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  __int64 v2; // rbx
  _OWORD *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // r9
  unsigned int restarted; // [rsp+30h] [rbp-88h]
  __int64 v7; // [rsp+50h] [rbp-68h]
  ULONG_PTR v8; // [rsp+58h] [rbp-60h]
  _OWORD v9[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v10; // [rsp+88h] [rbp-30h]
  _QWORD v11[3]; // [rsp+90h] [rbp-28h] BYREF

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  KeEnterCriticalRegion();
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_OWORD **)(a1 + 112);
  if ( v3 )
  {
    *(_OWORD *)&v11[1] = *v3;
    v4 = &v11[1];
  }
  else
  {
    v4 = 0LL;
  }
  v11[0] = v4;
  v7 = IoSetActivityIdThread(v4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v8 = NtfsInitializeTopLevelIrp((__int64)v9, 3, v2);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPreRequestProcessingExtend(a1, -1073741608);
  restarted = NtfsRestartUsnJournalPriv(a1, v2);
  if ( NtfsStatusDebugFlags
    && restarted != 294
    && restarted
    && restarted - 298 > 1
    && restarted < 0xFFFFFFED
    && restarted != -1073741608
    && restarted != -1073741802
    && restarted != -1073741807
    && restarted + 2147483643 > 1
    && restarted != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, restarted, 0x2B228Bu);
  }
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, restarted, v5, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb(a1, v2, 0);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
  NtfsReleaseVcbCheckDelete(a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(v7);
  KeLeaveCriticalRegion();
}
