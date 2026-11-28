/*
 * XREFs of FlCancelSendPackets @ 0x1C01BE7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlCancelSendPackets(PVOID *a1)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)*a1 + 6);
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 88), 1u) )
  {
    NdisCancelSendNetBufferLists(*(NDIS_HANDLE *)(v2 + 1040), a1[1]);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 88), 1u);
  }
}
