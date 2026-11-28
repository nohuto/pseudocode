/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     IpNlpReferenceNextHop @ 0x1C0068470 (IpNlpReferenceNextHop.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r13d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int *v13; // rcx
  char *v14; // r14
  size_t v15; // r8
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v20[3]; // [rsp+30h] [rbp-18h] BYREF
  struct _LOCK_STATE_EX v22; // [rsp+98h] [rbp+50h] BYREF
  int v23; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v23 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v20[0] = 0LL;
  v8 = a2 != 2 ? 0x29 : 0;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         *(_QWORD *)(a4 + 32),
                                         *(_QWORD *)a4,
                                         0,
                                         v6,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    v10 = *(unsigned int *)(a4 + 96);
    *(_WORD *)&v22.OldIrql = 0;
    v22.Flags = 0;
    v11 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + v10, 0x636E7454u, v20);
    if ( !v11 )
    {
      v12 = v20[0];
      v13 = *(unsigned int **)v4;
      v14 = (char *)(v20[0] + 192);
      *(_QWORD *)v20[0] = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v13);
      *(_DWORD *)(v12 + 48) = v8;
      v15 = 4LL;
      if ( a2 != 2 )
        v15 = 16LL;
      memmove((void *)(v12 + 52), *(const void **)(a4 + 8), v15);
      *(_QWORD *)(v12 + 72) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      *(_DWORD *)(v12 + 80) = ***(_DWORD ***)(a4 + 32);
      v16 = v23;
      *(_DWORD *)(v12 + 84) = 1;
      *(_DWORD *)(v12 + 96) = v16;
      *(_QWORD *)(v12 + 88) = a1;
      WfpAleReferenceEndpoint(a1, 12);
      *(_DWORD *)(v12 + 100) = *(_DWORD *)(a4 + 64);
      v17 = *(_DWORD *)(a4 + 80);
      if ( v17 )
      {
        memmove(v14, *(const void **)(a4 + 72), v17);
        *(_QWORD *)(v12 + 104) = v14;
        *(_DWORD *)(v12 + 112) = *(_DWORD *)(a4 + 80);
        v14 += *(unsigned int *)(a4 + 80);
      }
      v18 = *(_DWORD *)(a4 + 96);
      if ( v18 )
      {
        memmove(v14, *(const void **)(a4 + 88), v18);
        *(_QWORD *)(v12 + 120) = v14;
        *(_DWORD *)(v12 + 128) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        Context = 0LL;
        WfpUpdateHash(v4, 8u, &Context);
        *(_QWORD *)(v12 + 24) = ((_QWORD)Context << gAleNumHashEntryBits) | 5LL;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v22);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v12 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v22);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v11) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       v12);
    }
    return (unsigned int)v11;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
