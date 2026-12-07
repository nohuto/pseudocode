/*
 * XREFs of NtfsRestartUsnJournalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRestartUsnJournalPriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsRestartUsnJournalWorker(__int64 a1)
{
  _ERESOURCE *v2; // rbx
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  unsigned int restarted; // [rsp+30h] [rbp-98h]
  const GUID *OriginalId; // [rsp+58h] [rbp-70h]
  ULONG_PTR v7; // [rsp+60h] [rbp-68h]
  _OWORD v8[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v9; // [rsp+90h] [rbp-38h]
  _QWORD v10[3]; // [rsp+98h] [rbp-30h] BYREF

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  KeEnterCriticalRegion();
  v2 = *(_ERESOURCE **)(a1 + 96);
  v3 = *(_OWORD **)(a1 + 112);
  if ( v3 )
  {
    *(_OWORD *)&v10[1] = *v3;
    v4 = (const GUID *)&v10[1];
  }
  else
  {
    v4 = 0LL;
  }
  v10[0] = v4;
  OriginalId = IoSetActivityIdThread(v4);
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v7 = NtfsInitializeTopLevelIrp((__int64)v8, 3, (__int64)v2);
  NtfsUpdateIrpContextWithTopLevel(a1, v7);
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPreRequestProcessingExtend(a1, -1073741608);
  restarted = NtfsRestartUsnJournalPriv(a1, (__int64)v2);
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
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, restarted, 0x2B2040u);
  }
  NtfsExtendedCompleteRequestInternal(a1, 0LL, restarted, 1, 1);
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsAcquireExclusiveVcb(a1, (__int64)v2, 0);
  _InterlockedDecrement((volatile signed __int32 *)&v2[2].NumberOfExclusiveWaiters);
  NtfsReleaseVcbCheckDelete((_LIST_ENTRY *)a1, v2);
  NtfsCleanupIrpContext(a1, 1);
  IoClearActivityIdThread(OriginalId);
  KeLeaveCriticalRegion();
}
