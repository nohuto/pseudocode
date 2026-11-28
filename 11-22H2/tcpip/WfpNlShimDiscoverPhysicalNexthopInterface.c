/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0161DD4
 * Callers:
 *     IppInspectForwardedPacket @ 0x1C0160600 (IppInspectForwardedPacket.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C0028E80 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BDB44 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  _WORD *v2; // r8
  unsigned __int8 *v3; // r14
  __int64 v4; // r9
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  struct _LOCK_STATE_EX v18; // [rsp+68h] [rbp+38h] BYREF
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  PVOID Context; // [rsp+78h] [rbp+48h] BYREF

  v2 = (_WORD *)a2[4];
  v3 = (unsigned __int8 *)(a2 + 7);
  v4 = a2[7];
  Context = 0LL;
  v19 = 0LL;
  v7 = WfpQueryOutgoingPhysicalInterfaceForTunnel(a2[2], 0LL, v2, v4, &Context, 0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v7 == -1073741802 || v7 == -1073741267 )
  {
    *(_WORD *)&v18.OldIrql = 0;
    v18.Flags = 0;
    v8 = WfpPoolAllocNonPaged(192LL, 0x636E7454u, &v19);
    if ( !v8 )
    {
      v9 = *(unsigned int **)v3;
      v10 = v19;
      *(_QWORD *)v19 = *(_QWORD *)v3;
      IpNlpReferenceNextHop(v9);
      *(_DWORD *)(v10 + 48) = a1;
      memmove((void *)(v10 + 52), (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v11 = a2[8];
      *(_QWORD *)(v10 + 72) = v11;
      NetioReferenceNetBufferList(v11, v12);
      *(_QWORD *)(v10 + 80) = **(unsigned int **)a2[2];
      memmove((void *)(v10 + 166), (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      *(_DWORD *)(v10 + 184) = *((_DWORD *)a2 + 12);
      v13 = *a2;
      *(_QWORD *)(v10 + 136) = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
      v14 = v19;
      *(_DWORD *)(v19 + 144) = *((_DWORD *)a2 + 2);
      v15 = a2[2];
      *(_QWORD *)(v14 + 152) = v15;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
      v16 = v19;
      *(_DWORD *)(v19 + 160) = *((_DWORD *)a2 + 6);
      *(_BYTE *)(v16 + 164) = *((_BYTE *)a2 + 12);
      *(_BYTE *)(v16 + 165) = *((_BYTE *)a2 + 28);
      if ( v7 == -1073741802 )
      {
        v19 = 0LL;
        WfpUpdateHash(v3, 8u, &v19);
        *(_QWORD *)(v16 + 24) = (v19 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v18);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v16 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
        IppResolveNeighbor(*(_QWORD *)v3, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v8) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a2[2], 0LL, (_WORD *)a2[4], *(_QWORD *)v3, &Context, v16);
    }
    return (unsigned int)v8;
  }
  return v7;
}
