/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C0043520
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C00426D0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     ShimIpPacketInV4 @ 0x1C0043A30 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x1C0046CD0 (ShimIpPacketInV6.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     WfpIsInjectedByHandle @ 0x1C015E41C (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C015E44C (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C015EAC0 (WfpQueueRcvPacket.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C0268484 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbp
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r15
  _WORD *v15; // r12
  bool v16; // zf
  __int16 v17; // dx
  ULONG v18; // ecx
  int v19; // ebx
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  char v24; // r14
  int v25; // r15d
  char v26; // al
  char v27; // r14
  int **v28; // rax
  int *v29; // r13
  int v30; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v32; // rax
  int v33; // r13d
  int v34; // esi
  int **v35; // rax
  int *v36; // rbx
  int v37; // ecx
  ULONG v38; // eax
  _DWORD *v39; // rcx
  _DWORD *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 *result; // rax
  _DWORD *v44; // rax
  int v45; // eax
  int v46; // ecx
  __int64 SecurityContext; // rax
  HANDLE v48; // rcx
  int v49; // r9d
  int v50; // ecx
  __int64 v51; // rax
  __int64 v52; // rax
  NET_BUFFER_LIST *BugCheckOnFailure; // [rsp+20h] [rbp-E8h]
  __int64 v54; // [rsp+30h] [rbp-D8h]
  char v55; // [rsp+50h] [rbp-B8h]
  unsigned int v56; // [rsp+54h] [rbp-B4h]
  int v57[2]; // [rsp+58h] [rbp-B0h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+88h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v62; // [rsp+A0h] [rbp-68h] BYREF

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
  *(_QWORD *)v57 = v14;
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
      v44 = v14 + 2;
    }
    else if ( v21 >= 14 )
    {
      v44 = *(_DWORD **)v14;
    }
    else
    {
      v44 = &v14[v21 + 196];
    }
    v19 = *v44 & 0xFFFFFFF;
  }
LABEL_11:
  *(_DWORD *)(a1 + 20) = v19;
  *(_QWORD *)(a1 + 24) = v15;
  v22 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 32) = v22;
  if ( *(_DWORD *)(v22 + 24) == 1 )
    v23 = *(_DWORD *)(v22 + 188);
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
  *(_QWORD *)(a1 + 72) = 0LL;
  v55 = v26;
  *(_DWORD *)(a1 + 64) = v25;
  v56 = *(_DWORD *)(a2 + 24);
  v27 = (v24 & 8) != 0;
  v28 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v29 = *v28;
  v30 = **v28;
  if ( v30 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v32 = v29 + 8;
  }
  else if ( v30 )
  {
    v46 = v30 - 2;
    if ( v46 )
    {
      if ( v46 != 1 )
        goto LABEL_18;
      ++v29[26];
      v32 = v29 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v32 = v29 + 4;
    }
  }
  else
  {
    *v29 = 3;
    v32 = v29 + 14;
    *(_OWORD *)(v29 + 14) = 0LL;
    *(_OWORD *)(v29 + 18) = 0LL;
    *(_OWORD *)(v29 + 22) = 0LL;
    *(_OWORD *)(v29 + 2) = 0LL;
    *(_OWORD *)(v29 + 6) = 0LL;
    *(_OWORD *)(v29 + 10) = 0LL;
    v29[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v32 + 4) = DpcTimeCount;
LABEL_18:
  if ( (gWfpPacketQueue & 4) == 0
    || !(unsigned int)WfpIsNextHeaderIPsec(v56, a1, v6)
    || (gWfpPacketQueue & 4) != 0
    && (SecurityContext = IpSecGetSecurityContext(v6)) != 0
    && (unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
  {
    if ( (gWfpPacketQueue & 1) != 0 && (unsigned int)WfpIsNextHeaderIPsec(v56, a1, v6) )
    {
      v48 = injectionHandle;
      if ( (v56 & 0xFFFFFFFB) != 0 )
        v48 = qword_1C021ED58;
      v33 = v57[0];
      if ( !(unsigned __int8)WfpIsInjectedByHandle(v48, v6)
        && !WfpQueueRcvPacket(v56, v57[0], v25, v49, BugCheckOnFailure, v6, v54, v9) )
      {
        v34 = 3;
        goto LABEL_24;
      }
    }
    else
    {
      v33 = v57[0];
    }
  }
  else
  {
    v33 = v57[0];
    if ( !IPsecAddRecvPacketToBatchingQueue(v6, v56, v9, *(_DWORD *)(a1 + 44), *(_DWORD *)(*(_QWORD *)v57 + 8LL)) )
    {
      v34 = 3;
      goto LABEL_24;
    }
  }
  if ( !v56 || v56 == 4 )
  {
    v34 = ShimIpPacketInV4((_DWORD)v15, v22, v33, v25, v55, v27, v9, a1, v6);
  }
  else if ( v56 == 41 )
  {
    v34 = ShimIpPacketInV6((_DWORD)v15, v22, v33, v25, v55, v27, v9, a1, v6);
  }
  else
  {
    v34 = 1;
  }
  *(_DWORD *)(v6 + 136) &= ~0x800000u;
LABEL_24:
  v35 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v36 = *v35;
  v37 = **v35;
  if ( v37 == 1 )
  {
    memset(&v62, 0, sizeof(v62));
    KeQueryDpcWatchdogInformation(&v62);
    v38 = v62.DpcTimeCount;
    v39 = v36 + 18;
    v40 = v36 + 16;
LABEL_26:
    *v39 += v38 - *v40;
    goto LABEL_27;
  }
  v50 = v37 - 2;
  if ( !v50 )
  {
    v39 = v36 + 14;
    v40 = v36 + 12;
    v38 = MEMORY[0xFFFFF78000000008];
    goto LABEL_26;
  }
  if ( v50 == 1 )
  {
    --v36[26];
    v38 = MEMORY[0xFFFFF78000000008];
    if ( !v36[26] )
      *v36 = 0;
    v39 = v36 + 24;
    v40 = v36 + 22;
    goto LABEL_26;
  }
LABEL_27:
  v41 = *(_QWORD *)(v6 + 112);
  if ( v34 >= 1 )
  {
    if ( v41 == 255 )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v34 == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      v51 = 9LL;
    }
    else
    {
      if ( v34 == 2 )
      {
        v42 = a5;
        *(_DWORD *)(a1 + 296) = 11;
        goto LABEL_30;
      }
      v51 = 257LL;
    }
    v42 = a6;
    *(_DWORD *)(a1 + 296) = v51;
    LODWORD(v51) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(192 * v51 + *(_QWORD *)(a2 + 20232) + 176);
    goto LABEL_30;
  }
  if ( v41 == 255 )
  {
    v45 = *(_DWORD *)(v6 + 140);
    switch ( v45 )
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
        v52 = *(_QWORD *)(a1 + 192);
        *(_DWORD *)(a1 + 296) = 3;
        if ( *(int **)(v52 + 40) == &Ipv6Global )
        {
          *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
          goto LABEL_45;
        }
        break;
      default:
        *(_DWORD *)(a1 + 296) = 293;
        break;
    }
    *(_DWORD *)(a1 + 300) = 0;
LABEL_45:
    v42 = a4;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    goto LABEL_30;
  }
  v42 = a3;
  *(_DWORD *)(v6 + 140) = 261;
LABEL_30:
  result = *(__int64 **)(v42 + 8);
  *result = a1;
  *(_QWORD *)(v42 + 8) = a1;
  return result;
}
