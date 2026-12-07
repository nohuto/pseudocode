/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface
 * Callers:
 *     IppInspectForwardedPacket
 * Callees:
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  const IN6_ADDR *v2; // r8
  unsigned __int8 *v3; // r14
  __int64 v4; // r9
  unsigned int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v8; // rax
  unsigned int *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  _LOCK_STATE_EX v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  PVOID Context; // [rsp+78h] [rbp+48h] BYREF

  v2 = (const IN6_ADDR *)a2[4];
  v3 = (unsigned __int8 *)(a2 + 7);
  v4 = a2[7];
  Context = 0LL;
  v18 = 0LL;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         a2[2],
                                         0LL,
                                         v2,
                                         v4,
                                         (volatile signed __int32 **)&Context,
                                         0LL);
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    *(_WORD *)&v17.OldIrql = 0;
    v17.Flags = 0;
    v8 = WfpPoolAllocNonPaged(0xC0uLL, 'cntT', &v18);
    if ( !v8 )
    {
      v9 = *(unsigned int **)v3;
      v10 = v18;
      *(_QWORD *)v18 = *(_QWORD *)v3;
      IpNlpReferenceNextHop(v9);
      *(_DWORD *)(v10 + 48) = a1;
      memmove((void *)(v10 + 52), (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v11 = a2[8];
      *(_QWORD *)(v10 + 72) = v11;
      NetioReferenceNetBufferList(v11);
      *(_QWORD *)(v10 + 80) = **(unsigned int **)a2[2];
      memmove((void *)(v10 + 166), (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      *(_DWORD *)(v10 + 184) = *((_DWORD *)a2 + 12);
      v12 = *a2;
      *(_QWORD *)(v10 + 136) = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      v13 = v18;
      *(_DWORD *)(v18 + 144) = *((_DWORD *)a2 + 2);
      v14 = a2[2];
      *(_QWORD *)(v13 + 152) = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
      v15 = v18;
      *(_DWORD *)(v18 + 160) = *((_DWORD *)a2 + 6);
      *(_BYTE *)(v15 + 164) = *((_BYTE *)a2 + 12);
      *(_BYTE *)(v15 + 165) = *((_BYTE *)a2 + 28);
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v18 = 0LL;
        WfpUpdateHash(v3, 8u, &v18);
        *(_QWORD *)(v15 + 24) = (v18 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v17);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v15 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v17);
        IppResolveNeighbor(*(_QWORD *)v3, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v8) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                      a2[2],
                      0LL,
                      (const IN6_ADDR *)a2[4],
                      *(_QWORD *)v3,
                      (volatile signed __int32 **)&Context,
                      v15);
    }
    return (unsigned int)v8;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
