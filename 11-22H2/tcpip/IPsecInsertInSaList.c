/*
 * XREFs of IPsecInsertInSaList @ 0x1C026D550
 * Callers:
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     RtlReleaseScalableWriteLock @ 0x1C013BE38 (RtlReleaseScalableWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C01A7450 (IPSecAcquireLockItomIf.c)
 */

__int64 __fastcall IPsecInsertInSaList(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+20h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  v6 = WfpPoolAllocNonPaged(24LL, 0x654C5349u, a3);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecInsertInSaList", 2149LL);
  }
  else
  {
    IPSecAcquireLockItomIf(a1, &v11);
    *(_QWORD *)*a3 = a2;
    v8 = *(_QWORD **)(a1 + 40);
    v9 = (_QWORD *)(*a3 + 8);
    if ( *v8 != a1 + 32 )
      __fastfail(3u);
    *(_QWORD *)(*a3 + 16) = v8;
    *v9 = a1 + 32;
    *v8 = v9;
    *(_QWORD *)(a1 + 40) = v9;
    RtlReleaseScalableWriteLock((__int64)v9, &v11);
  }
  return v7;
}
