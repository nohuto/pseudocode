/*
 * XREFs of IPSecCheckReplayPostAuth
 * Callers:
 *     IPSecSignalPacketCompleteInbound
 * Callees:
 *     IPSecCheckReplayWindowSa
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecSetReplayWindowSa
 *     IPSecSignalReplayCheckFailure
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCheckReplayPostAuth(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  v7 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 496), &LockHandle);
  v3 = *(_DWORD *)(a1 + 288);
  v4 = 0LL;
  if ( *(_DWORD *)(v1 + 168) )
  {
    v4 = IPSecCheckReplayWindowSa(v3, v1, (__int64)&v9);
    if ( !v4 )
    {
      v4 = IPSecSetReplayWindowSa(v3, v1);
    }
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecCheckAndSetReplayWindowSa", 3108LL);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(a1 + 336), &v6);
    IPSecSignalReplayCheckFailure(v9, &v6, *(_DWORD *)(v1 + 216));
    WfpReportErrorIPSec(v4, "IPSecCheckReplayPostAuth", 3447LL);
  }
  return v4;
}
