/*
 * XREFs of IPsecCreateFwdState
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPsecCreateFwdStateHelper
 *     IPsecFwdStateIsNewConnPktLegal
 *     IPsecFwdStateLogNew
 *     IPsecGetFwdStateEntry
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, int a2, __int64 a3, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a4)
{
  __int64 v8; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int v13; // [rsp+30h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // [rsp+38h] [rbp-8h] BYREF
  _LOCK_STATE_EX v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0;
  *a4 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  v8 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v14 = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
LABEL_11:
    *a4 = v14;
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecFwdStateIsNewConnPktLegal(a1, a3, &v13) )
  {
    v8 = WfpReportAppErrorAsNtStatus(v10, "IPsecCreateFwdState", -1070202875);
    goto LABEL_12;
  }
  if ( v13 )
  {
    v8 = IPsecCreateFwdStateHelper(v10, a2, &v14);
    if ( !v8 )
    {
      v11 = (__int64)v14;
      if ( a3 )
      {
        v14[12].Signature = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          v11 = (__int64)v14;
          v14[13].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
        }
      }
      IPsecFwdStateLogNew(v11);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      goto LABEL_11;
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v15);
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPsecCreateFwdState", 903LL);
  }
  return v8;
}
