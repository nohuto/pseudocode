/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker
 * Callees:
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     WfpAcquireFastWriteLock
 *     WfpDestroyNextHopCtxt
 *     WfpHashtableInsert
 *     WfpReinjectTunnelPacketFL
 *     WfpReinjectTunnelPacketTL
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(_QWORD *a1, void *a2, int a3)
{
  int v5; // eax
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v6 = a1;
    if ( a2 )
    {
      IppDereferenceInterface(a2);
    }
    if ( a3 == -1073741802 )
    {
      v7 = 0LL;
      LOWORD(v6) = 0;
      BYTE2(v6) = 0;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v7);
      a1[3] = (v7 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v6);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v6);
      IppResolveNeighbor(*a1, 0LL, 1, 0);
    }
    else
    {
      if ( !a3 )
      {
        if ( *((_DWORD *)a1 + 21) )
        {
          v5 = WfpReinjectTunnelPacketTL((__int64)a1);
        }
        else
        {
          v5 = WfpReinjectTunnelPacketFL((__int64)a1);
        }
        a3 = v5;
      }
      WfpDestroyNextHopCtxt(a3, &v6);
    }
  }
}
