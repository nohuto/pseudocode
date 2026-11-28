/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C00368F0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0035A50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     ShimIpPacketInV4 @ 0x1C0036DE8 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C0039FD8 (ShimIpPacketInV6.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpIsInjectedByHandle @ 0x1C014F6EC (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C014F718 (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C014FD90 (WfpQueueRcvPacket.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C025E2B0 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbp
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r13
  _WORD *v15; // r15
  bool v16; // zf
  __int16 v17; // dx
  ULONG v18; // ecx
  int v19; // ebx
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  char v24; // r14
  int v25; // r12d
  char v26; // al
  char v27; // r14
  int *v28; // rdx
  int v29; // eax
  __int64 DpcTimeCount; // rcx
  int *v31; // rax
  int v32; // esi
  int *v33; // rbx
  int v34; // eax
  ULONG v35; // eax
  _DWORD *v36; // rcx
  _DWORD *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 *result; // rax
  _DWORD *v41; // rax
  int v42; // eax
  __int64 SecurityContext; // rax
  HANDLE v44; // rcx
  int v45; // r9d
  __int64 v46; // rax
  __int64 v47; // rax
  NET_BUFFER_LIST *BugCheckOnFailure; // [rsp+20h] [rbp-E8h]
  __int64 v49; // [rsp+30h] [rbp-D8h]
  char v50; // [rsp+50h] [rbp-B8h]
  unsigned int v51; // [rsp+54h] [rbp-B4h]
  int *v53; // [rsp+60h] [rbp-A8h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+88h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v57; // [rsp+A0h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  CurrentMdl = v10->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( (int *)a2 == &Ipv4Global )
  {
    v15 = v13 + 12;
    v9 = (unsigned __int8)(4 * (*v13 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[9];
    v16 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v16 )
    {
      v17 = *((_WORD *)v13 + 3);
      if ( (__ROR2__(v17 & 0xFF1F, 8) & 0x1FFF) != 0 || (v17 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v15 = v13 + 8;
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[6];
    *(_WORD *)(a1 + 282) = 6;
  }
  if ( v9 )
  {
    v18 = v9 + v10->CurrentMdlOffset;
    if ( v18 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, v9, 0, 0LL);
    }
    else
    {
      v10->DataOffset += v9;
      v10->DataLength -= v9;
      v10->CurrentMdlOffset = v18;
    }
  }
  v19 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 176) >> 4)) & 1;
  v20 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v21 = (*(__int64 (__fastcall **)(_WORD *))(v20 + 168))(v15);
  if ( v21 != 14 )
  {
    if ( *(_WORD *)(v20 + 28) == 23 )
    {
      if ( !*v15 && !v15[1] && !v15[2] && !v15[3] && !v15[4] && !v15[5] && !v15[6] && v15[7] == 256 )
        goto LABEL_11;
    }
    else if ( *(_BYTE *)v15 == 127 )
    {
      goto LABEL_11;
    }
    if ( v21 <= 1 )
    {
      v41 = v14 + 2;
    }
    else if ( v21 >= 14 )
    {
      v41 = *(_DWORD **)v14;
    }
    else
    {
      v41 = &v14[v21 + 194];
    }
    v19 = *v41 & 0xFFFFFFF;
  }
LABEL_11:
  *(_DWORD *)(a1 + 20) = v19;
  *(_QWORD *)(a1 + 24) = v15;
  v22 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 32) = v22;
  if ( *(_DWORD *)(v22 + 24) == 1 )
    v23 = *(_DWORD *)(v22 + 160);
  else
    v23 = 0;
  *(_DWORD *)(a1 + 40) = v23;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  v24 = *(_BYTE *)(a1 + 176);
  if ( (v24 & 0x10) != 0 )
    v25 = 0;
  else
    v25 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  v26 = *(_BYTE *)(a1 + 16) & 1;
  *(_DWORD *)(a1 + 64) = v25;
  v50 = v26;
  *(_QWORD *)(a1 + 72) = 0LL;
  v27 = (v24 & 8) != 0;
  v51 = *(_DWORD *)(a2 + 24);
  v28 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v53 = v28;
  v29 = *v28;
  if ( *v28 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v31 = v53 + 8;
  }
  else if ( v29 )
  {
    if ( v29 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v31 = v28 + 4;
    }
    else
    {
      if ( v29 != 3 )
        goto LABEL_18;
      ++v28[26];
      v31 = v28 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v28 = 3;
    v31 = v28 + 14;
    *(_OWORD *)(v28 + 14) = 0LL;
    *(_OWORD *)(v28 + 18) = 0LL;
    *(_OWORD *)(v28 + 22) = 0LL;
    *(_OWORD *)(v28 + 2) = 0LL;
    *(_OWORD *)(v28 + 6) = 0LL;
    *(_OWORD *)(v28 + 10) = 0LL;
    v28[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v31 + 4) = DpcTimeCount;
LABEL_18:
  if ( (gWfpPacketQueue & 4) == 0
    || !(unsigned int)WfpIsNextHeaderIPsec(v51, a1, v6)
    || (gWfpPacketQueue & 4) != 0
    && (SecurityContext = IpSecGetSecurityContext(v6)) != 0
    && (unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
  {
    if ( (gWfpPacketQueue & 1) != 0 && (unsigned int)WfpIsNextHeaderIPsec(v51, a1, v6) )
    {
      v44 = injectionHandle;
      if ( (v51 & 0xFFFFFFFB) != 0 )
        v44 = qword_1C02166B8;
      if ( !(unsigned __int8)WfpIsInjectedByHandle(v44, v6)
        && !WfpQueueRcvPacket(v51, (int)v14, v25, v45, BugCheckOnFailure, v6, v49, v9) )
      {
        v32 = 3;
        goto LABEL_23;
      }
    }
  }
  else if ( !IPsecAddRecvPacketToBatchingQueue(v6, v51, v9, *(_DWORD *)(a1 + 44), v14[2]) )
  {
    v32 = 3;
    goto LABEL_23;
  }
  if ( !v51 || v51 == 4 )
  {
    v32 = ShimIpPacketInV4((_DWORD)v15, v22, (_DWORD)v14, v25, v50, v27, v9, a1, v6);
  }
  else if ( v51 == 41 )
  {
    v32 = ShimIpPacketInV6((_DWORD)v15, v22, (_DWORD)v14, v25, v50, v27, v9, a1, v6);
  }
  else
  {
    v32 = 1;
  }
  *(_DWORD *)(v6 + 136) &= ~0x800000u;
LABEL_23:
  v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( *v33 == 1 )
  {
    memset(&v57, 0, sizeof(v57));
    KeQueryDpcWatchdogInformation(&v57);
    v35 = v57.DpcTimeCount;
    v36 = v33 + 18;
    v37 = v33 + 16;
LABEL_25:
    *v36 += v35 - *v37;
    goto LABEL_26;
  }
  if ( v34 == 2 )
  {
    v36 = v33 + 14;
    v37 = v33 + 12;
    v35 = MEMORY[0xFFFFF78000000008];
    goto LABEL_25;
  }
  if ( v34 == 3 )
  {
    --v33[26];
    v35 = MEMORY[0xFFFFF78000000008];
    if ( !v33[26] )
      *v33 = 0;
    v36 = v33 + 24;
    v37 = v33 + 22;
    goto LABEL_25;
  }
LABEL_26:
  v38 = *(_QWORD *)(v6 + 112);
  if ( v32 >= 1 )
  {
    if ( v38 == 255 )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v32 == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      v46 = 9LL;
    }
    else
    {
      if ( v32 == 2 )
      {
        v39 = a5;
        *(_DWORD *)(a1 + 296) = 11;
        goto LABEL_29;
      }
      v46 = 257LL;
    }
    v39 = a6;
    *(_DWORD *)(a1 + 296) = v46;
    LODWORD(v46) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(192 * v46 + *(_QWORD *)(a2 + 20232) + 176);
    goto LABEL_29;
  }
  if ( v38 == 255 )
  {
    v42 = *(_DWORD *)(v6 + 140);
    switch ( v42 )
    {
      case -1071513340:
        *(_DWORD *)(a1 + 296) = 9;
        break;
      case 1073741862:
        *(_DWORD *)(a1 + 296) = 256;
        break;
      case -1073741249:
        *(_DWORD *)(a1 + 296) = 4;
        break;
      case -1073741790:
        *(_DWORD *)(a1 + 296) = 11;
        break;
      case -1073741250:
        v47 = *(_QWORD *)(a1 + 192);
        *(_DWORD *)(a1 + 296) = 3;
        if ( *(int **)(v47 + 40) == &Ipv6Global )
        {
          *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
          goto LABEL_44;
        }
        break;
      default:
        *(_DWORD *)(a1 + 296) = 293;
        break;
    }
    *(_DWORD *)(a1 + 300) = 0;
LABEL_44:
    v39 = a4;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    goto LABEL_29;
  }
  v39 = a3;
  *(_DWORD *)(v6 + 140) = 261;
LABEL_29:
  result = *(__int64 **)(v39 + 8);
  *result = a1;
  *(_QWORD *)(v39 + 8) = a1;
  return result;
}
