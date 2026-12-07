/*
 * XREFs of WfpAleDeletePendedRemoteEndpoint
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     WfpAleGetAndWriteLockPartition
 *     WfpAlepDeleteEntryFromTable
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpAleDeletePendedRemoteEndpoint(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  *(_WORD *)&v4.OldIrql = 0;
  v2 = *(_QWORD *)(a1 + 592);
  v4.Flags = 0;
  v3 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v4);
  if ( (*(_DWORD *)(a1 + 48) & 0x20000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
    v5 = a1 + 128;
    if ( (*(_DWORD *)(a1 + 128) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 608) = a1 + 600;
      *(_QWORD *)(a1 + 600) = a1 + 600;
      WfpAlepDeleteEntryFromTable(a1);
    }
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v3 << 7)), &v4);
}
