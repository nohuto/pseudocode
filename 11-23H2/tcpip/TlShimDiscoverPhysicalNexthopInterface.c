/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C0028EC0 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3B10 (IN6_IS_ADDR_ISATAP.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BE474 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01DA88C (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx
  unsigned __int8 *v5; // r15
  __int64 v6; // rbx
  __int64 v8; // rdx
  int v10; // r8d
  int v11; // r10d
  _WORD *v12; // rcx
  unsigned int RealNextHopInterfaceInternal; // ebx
  KIRQL CurrentIrql; // al
  int RealNextHopInterface; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int *v20; // rcx
  char *v21; // r14
  size_t v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  _QWORD *v27; // [rsp+30h] [rbp-18h] BYREF
  __int64 v28; // [rsp+38h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v30; // [rsp+98h] [rbp+50h] BYREF
  int v31; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v31 = a3;
  v4 = *a4;
  v5 = (unsigned __int8 *)(a4 + 3);
  v6 = a4[3];
  Context = 0LL;
  v8 = a4[4];
  v27 = 0LL;
  if ( v4 )
    v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  else
    v10 = 0;
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 24LL);
  v12 = **(_WORD ***)(v4 + 16);
  switch ( v11 )
  {
    case 14:
      goto LABEL_8;
    case 13:
      if ( !IN6_IS_ADDR_ISATAP((__int64)v12) )
        goto LABEL_8;
      break;
    case 11:
      if ( *v12 != in6addr_6to4prefix.u.Word[0] )
        goto LABEL_8;
      break;
    default:
      return (unsigned int)-1073741822;
  }
  v30.OldIrql = 0;
  RealNextHopInterface = WfpQueryRealNextHopInterface(v11, (_DWORD)v12, v10, (unsigned int)&Context, (__int64)&v30);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_19;
  }
  if ( RealNextHopInterface )
  {
LABEL_8:
    CurrentIrql = KeGetCurrentIrql();
    v28 = 0LL;
    RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                     v6,
                                     0,
                                     (unsigned int)&Context,
                                     (unsigned int)&v28,
                                     CurrentIrql < 2u);
    goto LABEL_19;
  }
  if ( v30.OldIrql )
  {
    IppDereferenceInterface(Context);
    goto LABEL_8;
  }
  RealNextHopInterfaceInternal = 0;
LABEL_19:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    v17 = *((unsigned int *)a4 + 24);
    *(_WORD *)&v30.OldIrql = 0;
    v30.Flags = 0;
    v18 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 20) + 192LL + v17, 0x636E7454u, (__int64 *)&v27);
    if ( !v18 )
    {
      v19 = (__int64)v27;
      v20 = *(unsigned int **)v5;
      v21 = (char *)(v27 + 24);
      *v27 = *(_QWORD *)v5;
      IpNlpReferenceNextHop(v20);
      *(_DWORD *)(v19 + 48) = a2 != 2 ? 0x29 : 0;
      v22 = 4LL;
      if ( a2 != 2 )
        v22 = 16LL;
      memmove((void *)(v19 + 52), (const void *)a4[1], v22);
      *(_QWORD *)(v19 + 72) = a4[6];
      NetioReferenceNetBufferList(a4[6], v23);
      *(_DWORD *)(v19 + 80) = **(_DWORD **)a4[4];
      v24 = v31;
      *(_DWORD *)(v19 + 84) = 1;
      *(_DWORD *)(v19 + 96) = v24;
      *(_QWORD *)(v19 + 88) = a1;
      WfpAleReferenceEndpoint(a1, 12);
      *(_DWORD *)(v19 + 100) = *((_DWORD *)a4 + 16);
      v25 = *((_DWORD *)a4 + 20);
      if ( v25 )
      {
        memmove(v21, (const void *)a4[9], v25);
        *(_QWORD *)(v19 + 104) = v21;
        *(_DWORD *)(v19 + 112) = *((_DWORD *)a4 + 20);
        v21 += *((unsigned int *)a4 + 20);
      }
      v26 = *((_DWORD *)a4 + 24);
      if ( v26 )
      {
        memmove(v21, (const void *)a4[11], v26);
        *(_QWORD *)(v19 + 120) = v21;
        *(_DWORD *)(v19 + 128) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        Context = 0LL;
        WfpUpdateHash(v5, 8u, &Context);
        *(_QWORD *)(v19 + 24) = ((_QWORD)Context << gAleNumHashEntryBits) | 5LL;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v30);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v19 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v30);
        IppResolveNeighbor(*(_QWORD *)v5, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v18) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a4[4], *a4, 0, *(_QWORD *)v5, (__int64)&Context, v19);
    }
    return (unsigned int)v18;
  }
  return RealNextHopInterfaceInternal;
}
