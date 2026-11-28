/*
 * XREFs of NtfsRestartUsnJournalWorker @ 0x1C02A0950
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A066C (NtfsRestartUsnJournalPriv.c)
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  __int64 v2; // rbx
  _OWORD *v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // r9
  unsigned int restarted; // [rsp+30h] [rbp-98h]
  __int64 v7; // [rsp+58h] [rbp-70h]
  ULONG_PTR v8; // [rsp+60h] [rbp-68h]
  _OWORD v9[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v10; // [rsp+90h] [rbp-38h]
  _QWORD v11[3]; // [rsp+98h] [rbp-30h] BYREF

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
    NtfsStatusTraceAndDebugInternal(a1, restarted, 0x2B2025u);
  }
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, restarted, v5, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb(a1, v2, 0);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
  NtfsReleaseVcbCheckDelete((_DWORD *)a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(v7);
  KeLeaveCriticalRegion();
}
