/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppResolveNeighbor
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpAleReferenceEndpoint
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpQueryRealNextHopInterface
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // rcx
  unsigned __int8 *v5; // r15
  __int64 v6; // rbx
  __int64 v8; // rdx
  int v10; // r8d
  int v11; // r10d
  const IN6_ADDR *v12; // rcx
  unsigned int v13; // ebx
  KIRQL CurrentIrql; // al
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int *v20; // rcx
  char *v21; // r14
  size_t v22; // r8
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r8
  _QWORD *v27; // [rsp+30h] [rbp-18h] BYREF
  __int64 v28; // [rsp+38h] [rbp-10h] BYREF
  _LOCK_STATE_EX v30; // [rsp+98h] [rbp+50h] BYREF
  int v31; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v31 = a3;
  v4 = *(_QWORD *)a4;
  v5 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v8 = *(_QWORD *)(a4 + 32);
  v27 = 0LL;
  if ( v4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 24LL);
  v12 = **(const IN6_ADDR ***)(v4 + 16);
  switch ( v11 )
  {
    case 14:
      goto LABEL_8;
    case 13:
      if ( !IN6_IS_ADDR_ISATAP(v12) )
      {
        goto LABEL_8;
      }
      break;
    case 11:
      if ( v12->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
      {
        goto LABEL_8;
      }
      break;
    default:
      return (unsigned int)-1073741822;
  }
  v30.OldIrql = 0;
  v16 = WfpQueryRealNextHopInterface(v11, (__int64)v12, v10, &Context, &v30);
  if ( v16 == -1073741275 )
  {
    v13 = -1073741790;
    goto LABEL_19;
  }
  if ( v16 )
  {
LABEL_8:
    CurrentIrql = KeGetCurrentIrql();
    v28 = 0LL;
    v13 = IppInspectQueryRealNextHopInterfaceInternal(
            v6,
            0LL,
            (volatile signed __int32 **)&Context,
            &v28,
            CurrentIrql < 2u);
    goto LABEL_19;
  }
  if ( v30.OldIrql )
  {
    IppDereferenceInterface(Context);
    goto LABEL_8;
  }
  v13 = 0;
LABEL_19:
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v13 == -1073741802 || v13 == -1073741267 )
  {
    v17 = *(unsigned int *)(a4 + 96);
    *(_WORD *)&v30.OldIrql = 0;
    v30.Flags = 0;
    v18 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + v17, 'cntT', &v27);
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
      {
        v22 = 16LL;
      }
      memmove((void *)(v19 + 52), *(const void **)(a4 + 8), v22);
      *(_QWORD *)(v19 + 72) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      *(_DWORD *)(v19 + 80) = ***(_DWORD ***)(a4 + 32);
      v23 = v31;
      *(_DWORD *)(v19 + 84) = 1;
      *(_DWORD *)(v19 + 96) = v23;
      *(_QWORD *)(v19 + 88) = a1;
      WfpAleReferenceEndpoint(a1, 12);
      *(_DWORD *)(v19 + 100) = *(_DWORD *)(a4 + 64);
      v24 = *(_DWORD *)(a4 + 80);
      if ( v24 )
      {
        memmove(v21, *(const void **)(a4 + 72), v24);
        *(_QWORD *)(v19 + 104) = v21;
        *(_DWORD *)(v19 + 112) = *(_DWORD *)(a4 + 80);
        v21 += *(unsigned int *)(a4 + 80);
      }
      v25 = *(_DWORD *)(a4 + 96);
      if ( v25 )
      {
        memmove(v21, *(const void **)(a4 + 88), v25);
        *(_QWORD *)(v19 + 120) = v21;
        *(_DWORD *)(v19 + 128) = *(_DWORD *)(a4 + 96);
      }
      if ( v13 == -1073741802 )
      {
        Context = 0LL;
        WfpUpdateHash(v5, 8u, &Context);
        *(_QWORD *)(v19 + 24) = ((_QWORD)Context << gAleNumHashEntryBits) | 5LL;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v30);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v19 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v30);
        LOBYTE(v26) = 1;
        IppResolveNeighbor(*(_QWORD *)v5, 0LL, v26, 0LL);
        return 259;
      }
      LODWORD(v18) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0LL,
                       *(_QWORD *)v5,
                       (volatile signed __int32 **)&Context,
                       v19);
    }
    return (unsigned int)v18;
  }
  return v13;
}
