/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C0257E90
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0254B30 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019B4B4 (IPSecDetermineSaMatchInbound.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(__int16 *a1, __int64 a2, int a3, KSPIN_LOCK *a4, _DWORD *a5)
{
  _DWORD *v8; // rsi
  __int64 matched; // rbx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-68h] BYREF
  __int128 v14[4]; // [rsp+30h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+A0h] [rbp+18h] BYREF
  char v16; // [rsp+A3h] [rbp+1Bh]

  v16 = HIBYTE(a3);
  memset(v14, 0, sizeof(v14));
  v8 = a5;
  v13 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  *a5 = 0;
  v15.Flags = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v15);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, (__int64)&v13);
  if ( !matched )
  {
    v10 = v13;
    if ( *a1 == 44 && *(_DWORD *)(v13 + 120) == 4 && (*(_WORD *)(v13 + 1030) || *(_WORD *)(v13 + 1028)) )
    {
      v11 = *(_DWORD *)(v13 + 504);
      if ( (v11 & 0x1000) != 0 && (v11 & 0x4000) != 0 )
        *v8 = 1;
    }
    if ( (*(_DWORD *)(v10 + 504) & 0x40000000) != 0 )
      *v8 = 1;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded");
  return matched;
}
