/*
 * XREFs of WfpAlepReleasePeerInformation @ 0x1C0171734
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     WfpAlepDeletePeerTarget @ 0x1C0168BA8 (WfpAlepDeletePeerTarget.c)
 *     WfpAleReleasePeerInformation @ 0x1C0171580 (WfpAleReleasePeerInformation.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 */

void __fastcall WfpAlepReleasePeerInformation(char *Entry)
{
  char *v2; // rax
  __int64 v3; // rdx
  char **v4; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 6, 0xFFFFFFFF) == 1 )
  {
    if ( Entry[104] )
    {
      v2 = Entry + 8;
      v3 = *((_QWORD *)Entry + 1);
      v4 = (char **)*((_QWORD *)Entry + 2);
      if ( *(char **)(v3 + 8) != v2 || *v4 != v2 )
        __fastfail(3u);
      *v4 = (char *)v3;
      *(_QWORD *)(v3 + 8) = v4;
      Entry[104] = 0;
    }
    if ( Entry[72] )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Entry + 80), 0LL);
    WfpAlepFreePeerInformation(Entry);
  }
}
