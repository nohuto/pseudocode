/*
 * XREFs of IppPacketizeDatagrams @ 0x1C003EB40
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C0187494 (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C0191260 (IppBatchDpcSendWorker.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppPreparePacketChecksum @ 0x1C003F1A0 (IppPreparePacketChecksum.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F560 (IppDispatchSendPacketHelper.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IppCleanupSendState @ 0x1C00874F4 (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00AC450 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00B7488 (IppDiscardSendPackets.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BC10C (IppGetSegmentationOffloadPacketCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetContiguousIpHeader @ 0x1C0187F78 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C01881B4 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C019E810 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01A3774 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C0256326 (IpSecGetPacketInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C02566C8 (IPSecIsInboundContextCryptoBypass.c)
 *     IpSecGetSessionInformation @ 0x1C025AAE8 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // r10
  __int64 v4; // r11
  unsigned __int16 *v5; // r9
  __int64 v6; // r13
  _QWORD *v7; // rax
  unsigned int SegmentationOffloadPacketCount; // esi
  bool v9; // r12
  int v10; // r8d
  ULONG v11; // r14d
  unsigned __int16 v12; // di
  __int64 result; // rax
  int v14; // r15d
  int v15; // r8d
  ULONG v16; // esi
  unsigned int v17; // r10d
  NDIS_STATUS ContiguousIpHeader; // edi
  unsigned int v19; // r15d
  struct _NET_BUFFER *v20; // rsi
  void *v21; // r9
  ULONGLONG v22; // r14
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned __int8 v25; // r15
  ULONG v26; // r14d
  ULONG CurrentMdlOffset; // eax
  ULONG v28; // r15d
  PMDL v29; // r10
  char *v30; // rax
  int v31; // edx
  PMDL v32; // rcx
  char *MappedSystemVa; // rax
  ULONG v34; // r15d
  char *v35; // r14
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  _QWORD *v39; // rdx
  void *v40; // rax
  struct _NET_BUFFER *v41; // rcx
  char v42; // r11
  struct _NET_BUFFER *v43; // rax
  __int64 v44; // rdi
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // r11
  struct _NET_BUFFER *v50; // rax
  struct _NET_BUFFER *v51; // rcx
  __int64 v52; // r8
  PMDL v53; // rcx
  char *v54; // rax
  PMDL v55; // rcx
  char *v56; // rax
  char *v57; // rcx
  ULONG v58; // edx
  __int64 v59; // r8
  __int64 v60; // rcx
  int v61; // eax
  __int64 *Alignment; // rdx
  _DWORD *v63; // rcx
  __int64 v64; // rax
  int MtuFromNextHop; // eax
  bool v66; // cl
  int v67; // esi
  __int64 v68; // r11
  __m128i v69; // xmm7
  __m128i v70; // xmm4
  __m128i v71; // xmm6
  __m128i v72; // xmm5
  int v73; // r15d
  __int64 v74; // r9
  __m128i v75; // xmm3
  __int64 v76; // rdx
  __int64 v77; // r8
  __m128i v78; // xmm2
  __m128i v79; // xmm3
  __m128i v80; // xmm3
  __m128i v81; // xmm5
  __m128i v82; // xmm6
  __m128i v83; // xmm5
  __m128i v84; // xmm6
  unsigned int *v85; // rcx
  __int64 v86; // rdx
  int v87; // eax
  _DWORD *v88; // rcx
  __int64 v89; // rax
  __int64 v90; // r11
  int v91; // r9d
  __int64 v92; // rax
  struct _NET_BUFFER *v93; // r15
  __int64 SecurityContext; // rax
  __int64 v95; // r9
  void *v96; // rax
  __int64 v97; // rax
  PMDL CurrentMdl; // rcx
  _QWORD *p_Next; // r8
  _QWORD *v100; // r10
  PMDL v101; // rax
  PMDL v102; // r11
  ULONG *p_ByteCount; // rdx
  int v104; // r9d
  _QWORD *v105; // r8
  __int64 v106; // rax
  __int64 v107; // rsi
  PMDL v108; // rax
  __int64 v109; // rax
  __int64 v110; // rdi
  unsigned int v111; // edx
  int v112; // eax
  ULONG v113; // r15d
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v116; // [rsp+60h] [rbp-A0h]
  char *v118; // [rsp+68h] [rbp-98h]
  _QWORD *i; // [rsp+68h] [rbp-98h]
  unsigned int v120; // [rsp+70h] [rbp-90h] BYREF
  ULONG Size; // [rsp+74h] [rbp-8Ch]
  unsigned int Size_4; // [rsp+78h] [rbp-88h]
  unsigned int v123; // [rsp+7Ch] [rbp-84h]
  struct _NET_BUFFER *v124; // [rsp+80h] [rbp-80h] BYREF
  int v125; // [rsp+88h] [rbp-78h]
  void *v126; // [rsp+90h] [rbp-70h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v128; // [rsp+9Ch] [rbp-64h]
  unsigned int v129; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v131; // [rsp+B0h] [rbp-50h]
  __int128 v132; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v133; // [rsp+C8h] [rbp-38h]
  __int64 v134; // [rsp+D8h] [rbp-28h] BYREF
  int v135; // [rsp+E0h] [rbp-20h]
  _BYTE v136[40]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 208);
  v5 = *(unsigned __int16 **)(v4 + 8);
  v131 = v5;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_QWORD **)(v2 + 8);
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v2);
  }
  else
  {
    for ( SegmentationOffloadPacketCount = 0; v7; ++SegmentationOffloadPacketCount )
      v7 = (_QWORD *)*v7;
  }
  v9 = (*(_DWORD *)(v2 + 136) & 0x400000) != 0;
  v10 = *(_DWORD *)(a1 + 32);
  v11 = 293;
  Src = 0LL;
  v12 = 8;
  switch ( v10 )
  {
    case 6:
      v125 = 5;
      break;
    case 1:
      goto LABEL_64;
    case 17:
      v125 = 6;
      break;
    case 58:
LABEL_64:
      v125 = 8;
      break;
    default:
      v125 = 0;
      break;
  }
  HIDWORD(result) = 0;
  v120 = 0;
  v134 = 0LL;
  v135 = 0;
  v14 = 0;
  v132 = 0LL;
  v133 = 0LL;
  if ( v9 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    v64 = *(_QWORD *)(a1 + 200);
    if ( v64 )
      MtuFromNextHop = *(_DWORD *)(v64 + 92);
    else
      MtuFromNextHop = IppGetMtuFromNextHop(v4);
    v66 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    LOBYTE(v5) = *(_DWORD *)v4 == 1634496585;
    result = IpSecGetSessionInformation(
               v2,
               a1,
               v10,
               (_DWORD)v5,
               v66,
               *(_QWORD *)(v4 + 8),
               MtuFromNextHop,
               v4,
               (__int64)&v132,
               (__int64)&v120,
               (__int64)v136);
    ContiguousIpHeader = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      v67 = -536854184;
      v11 = 262;
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v6 + 20232) + 180);
      goto LABEL_195;
    }
    v68 = 0LL;
    if ( v120 )
    {
      if ( v120 < 8 )
      {
        v15 = 0;
      }
      else
      {
        v69 = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        v73 = 2;
        do
        {
          v74 = (unsigned int)(v73 + 5);
          v75 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * v68 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * (v73 - 1) + 4]));
          v76 = (unsigned int)(v73 + 3);
          result = (unsigned int)(v73 + 2);
          v68 = (unsigned int)(v68 + 8);
          v77 = (unsigned int)(v73 + 4);
          v78 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * v73 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * (v73 + 1) + 4]));
          v73 += 8;
          v79 = _mm_unpacklo_epi64(v75, v78);
          v70 = _mm_add_epi32(v70, v79);
          v69 = _mm_add_epi32(v69, v79);
          v80 = _mm_unpacklo_epi64(
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * result + 4]),
                    _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * v76 + 4])),
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * v77 + 4]),
                    _mm_cvtsi32_si128(*(_DWORD *)&v136[8 * v74 + 4])));
          v71 = _mm_add_epi32(v71, v80);
          v72 = _mm_add_epi32(v72, v80);
        }
        while ( (unsigned int)v68 < (v120 & 0xFFFFFFF8) );
        v81 = _mm_add_epi32(v72, v69);
        v82 = _mm_add_epi32(v71, v70);
        v83 = _mm_add_epi32(v81, _mm_srli_si128(v81, 8));
        v84 = _mm_add_epi32(v82, _mm_srli_si128(v82, 8));
        v15 = _mm_cvtsi128_si32(_mm_add_epi32(v83, _mm_srli_si128(v83, 4)));
        v14 = _mm_cvtsi128_si32(_mm_add_epi32(v84, _mm_srli_si128(v84, 4)));
      }
      if ( (unsigned int)v68 < v120 )
      {
        v85 = (unsigned int *)&v136[8 * v68 + 4];
        v86 = v120 - (unsigned int)v68;
        do
        {
          result = *v85;
          v85 += 2;
          v14 += result;
          v15 += result;
          --v86;
        }
        while ( v86 );
      }
    }
    else
    {
      v15 = 0;
    }
    v5 = v131;
    v12 = 8;
    *(_DWORD *)(a1 + 56) = v15;
  }
  else
  {
    v15 = 0;
  }
  LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v6 + 20232) + 192 * result + 32) += SegmentationOffloadPacketCount;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 44);
    v17 = v120;
    goto LABEL_12;
  }
  v16 = *(unsigned __int16 *)(v6 + 40);
  if ( (int *)v6 == &Ipv4Global )
  {
    v17 = v120;
    v16 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    goto LABEL_12;
  }
  v39 = *(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v87 = *(unsigned __int16 *)(a1 + 50);
    v88 = &v136[8 * v120];
    v17 = v120 + 1;
    *v88 = 43;
    v120 = v17;
    v14 += v87;
    v88[1] = v87;
  }
  else
  {
    v17 = v120;
  }
  v40 = (void *)v39[20];
  v41 = (struct _NET_BUFFER *)v39[1];
  v124 = v41;
  v126 = v40;
  if ( v40 || v39[40] )
    goto LABEL_58;
  if ( v14 + v41->DataLength <= 0xFFFF )
  {
    v41 = v124;
LABEL_58:
    v42 = 0;
    goto LABEL_59;
  }
  if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
    goto LABEL_127;
  v41 = v124;
  v42 = 1;
LABEL_59:
  v43 = *(struct _NET_BUFFER **)(a1 + 72);
  v124 = v43;
  if ( !v43 )
  {
    if ( !v42 )
      goto LABEL_12;
    goto LABEL_84;
  }
  if ( v42 )
  {
LABEL_127:
    ContiguousIpHeader = -1073741285;
    v67 = -536854183;
    v11 = 263;
    goto LABEL_195;
  }
LABEL_84:
  if ( !v126 || !v39[40] )
  {
    Alignment = (__int64 *)v41->Link.Alignment;
    if ( v41->Link.Alignment )
    {
      do
      {
        if ( (unsigned int)(v14 + *((_DWORD *)Alignment + 6)) > 0xFFFF != v42 )
          goto LABEL_127;
        Alignment = (__int64 *)*Alignment;
      }
      while ( Alignment );
      v43 = v124;
    }
  }
  if ( v43 )
    v12 = *(_WORD *)(a1 + 48);
  if ( v42 )
    *(_WORD *)(a1 + 52) += v12;
  v63 = &v136[8 * v17++];
  *v63 = 0;
  v63[1] = v12;
  v14 += v12;
  v120 = v17;
LABEL_12:
  ContiguousIpHeader = 0;
  *(_WORD *)(a1 + 60) = v14 + v16;
  Size_4 = v5[65] + (unsigned __int16)(v14 + v16);
  if ( v9 )
  {
    v89 = *(_QWORD *)(a1 + 200);
    v90 = *(_QWORD *)(a1 + 8);
    if ( v89 )
      v91 = *(_DWORD *)(v89 + 92);
    else
      v91 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208));
    v92 = IpSecNLFramedPacketIndication(
            v90,
            *(_DWORD *)(a1 + 32),
            v15,
            *(_DWORD *)(v6 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
            v91,
            v14 - v15,
            v16,
            (*(_BYTE *)(a1 + 88) & 4) != 0,
            v17,
            (__int64)v136);
    ContiguousIpHeader = v92;
    if ( (int)v92 < 0 )
    {
      LODWORD(v92) = HIDWORD(KeGetPcr()[1].LockArray);
      v67 = -536854182;
      v11 = 262;
      ++*(_DWORD *)(192 * v92 + *(_QWORD *)(v6 + 20232) + 180);
      goto LABEL_195;
    }
    IppPreparePacketChecksum(v6, a1);
    v93 = *(struct _NET_BUFFER **)(a1 + 8);
    v124 = v93;
    v125 = 0;
    Size = v16;
    if ( (_DWORD)v133 )
    {
      if ( BYTE5(v132) )
      {
        SecurityContext = IpSecGetSecurityContext(v93);
        if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
        {
          v19 = Size_4;
          if ( !a2 )
          {
            LOBYTE(v95) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v96 = (void *)NetioAllocateAndReferenceVacantNetBufferList(
                            v124,
                            Size_4,
                            (unsigned int)v133,
                            v95,
                            BugCheckOnFailure,
                            Priority);
            v126 = v96;
            if ( !v96 )
            {
              ContiguousIpHeader = -1073741285;
              v67 = -536854181;
              v11 = 264;
              goto LABEL_195;
            }
            IppCopyNetBufferListInfo(v96, v124);
            NetioDereferenceNetBufferList(v124, 0LL);
            *(_QWORD *)(a1 + 8) = v126;
          }
          Size = v16;
          goto LABEL_159;
        }
      }
      v97 = *(_QWORD *)(a1 + 200);
      Size = v16;
      if ( !v97 )
        goto LABEL_152;
      *(_BYTE *)(v97 + 41) |= 1u;
      CurrentMdl = v93->CurrentMdl;
      if ( CurrentMdl )
      {
        p_Next = &v93->CurrentMdl->Next;
        Size = v16;
        v100 = &CurrentMdl->Next;
        v101 = CurrentMdl;
        v102 = CurrentMdl;
        while ( 1 )
        {
          p_ByteCount = &v101[1].ByteCount;
          v104 = v133;
          if ( (v101[1].ByteOffset & 0x200) == 0 )
            break;
          v100 = p_Next;
          if ( *p_ByteCount < (unsigned int)v133 )
            break;
          LODWORD(v102->MappedSystemVa) += v133;
          *p_ByteCount -= v133;
          CurrentMdl = CurrentMdl->Next;
          v101 = CurrentMdl;
          p_Next = &CurrentMdl->Next;
          v100 = &CurrentMdl->Next;
          v102 = CurrentMdl;
          if ( !CurrentMdl )
            goto LABEL_158;
        }
        v105 = &v93->CurrentMdl->Next;
        if ( v105 != v100 )
        {
          while ( 1 )
          {
            LODWORD(CurrentMdl->MappedSystemVa) -= v104;
            *p_ByteCount += v133;
            v105 = (_QWORD *)*v105;
            if ( v105 == (_QWORD *)CurrentMdl )
              break;
            v104 = v133;
          }
        }
LABEL_152:
        v106 = NetioAllocateAndReferenceCloneNetBufferListEx(v93, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
        v107 = v106;
        if ( !v106 )
        {
          ContiguousIpHeader = -1073741285;
          v67 = -536854180;
          v11 = 264;
          goto LABEL_195;
        }
        for ( i = *(_QWORD **)(v106 + 8); i; i = (_QWORD *)*i )
        {
          BufferSize = v133;
          v108 = NetioAllocateMdl(&BufferSize);
          if ( !v108 )
          {
            NetioUpdateNetBufferListContext(v107, IppFreeCloneNetBufferListWithTrailer, i);
            NetioDereferenceNetBufferList(v107, 0LL);
            ContiguousIpHeader = -1073741285;
            v67 = -536854179;
            v11 = 264;
            goto LABEL_195;
          }
          v108->ByteCount = v133;
          NetioExpandNetBuffer(i, v108, (unsigned int)v133);
          NetioUpdateNetBufferListContext(v107, IppFreeCloneNetBufferListWithTrailer, 0LL);
        }
        IppCopyNetBufferListInfo(v107, v93);
        NetioDereferenceNetBufferList(v93, 0LL);
        *(_QWORD *)(a1 + 8) = v107;
      }
    }
LABEL_158:
    v19 = Size_4;
LABEL_159:
    if ( BYTE12(v133) )
    {
      v109 = *(_QWORD *)(a1 + 200);
      if ( v109 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v109 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
    goto LABEL_14;
  }
  IppPreparePacketChecksum(v6, a1);
  v19 = Size_4;
  v125 = 0;
  Size = v16;
LABEL_14:
  v20 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v124 = v20;
  if ( v20 )
  {
    v21 = Src;
    v22 = (ULONGLONG)v20;
    v118 = (char *)Src;
    while ( 1 )
    {
      v23 = v19;
      v24 = *(_QWORD *)(a1 + 8);
      v128 = v120;
      v123 = v19;
      v25 = *(_BYTE *)(a1 + 32);
      BufferSize = 293;
      if ( v9 && (_DWORD)v133 )
      {
        v110 = *(_QWORD *)(v24 + 160);
        IpSecGetPacketInformation(v24, (unsigned int)(*(_DWORD *)(v22 + 24) - v133), &v134);
        v111 = v110 ? 0 : (unsigned __int8)v134 + DWORD2(v132) + 2;
        v23 = v123;
        v21 = v118;
        if ( (unsigned int)v133 > v111 )
        {
          v112 = v133 - v111;
          *(_DWORD *)(v22 + 24) -= v133 - v111;
          *(_DWORD *)(v22 + 88) += v112;
        }
      }
      v129 = 0;
      if ( v128 )
      {
        v57 = v136;
        v126 = v136;
        while ( 1 )
        {
          v58 = *((_DWORD *)v57 + 1);
          v123 = v23 - v58;
          ContiguousIpHeader = NetioRetreatNetBuffer((struct _NET_BUFFER *)v22, v58, v23 - v58);
          if ( ContiguousIpHeader < 0 )
            break;
          v60 = *(int *)v126;
          if ( (_DWORD)v60 == 17 )
            v61 = ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))off_1C021A6C8)(
                    a1,
                    v6,
                    v22,
                    v25,
                    &v132);
          else
            v61 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))(v6 + 72 * v60 + 544))(
                    a1,
                    v6,
                    v22,
                    v25,
                    &v132);
          ContiguousIpHeader = v61;
          if ( v61 < 0 )
            goto LABEL_191;
          v23 = v123;
          ++v129;
          v25 = *(_BYTE *)v126;
          v57 = (char *)v126 + 8;
          v116 = *(_BYTE *)v126;
          v126 = (char *)v126 + 8;
          if ( v129 >= v128 )
          {
            v21 = v118;
            goto LABEL_19;
          }
        }
        if ( byte_1C0221743 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v59,
            L"retreat extension header (IPNG)");
LABEL_191:
        v11 = 264;
        v67 = -536853950;
LABEL_195:
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
        IppCleanupSendState(a1);
        IppDiscardSendPackets(v6, a1, v11, 0, 1, 0, v125, v67);
        return (unsigned int)ContiguousIpHeader;
      }
      v116 = v25;
      BufferSize = 293;
LABEL_19:
      v26 = v131[65];
      if ( v21 )
      {
        v113 = Size;
        v126 = 0LL;
        ContiguousIpHeader = IppGetContiguousIpHeader(a1, (unsigned int)&v124, Size, v26, (__int64)&v126, (__int64)&Src);
        if ( ContiguousIpHeader < 0 )
          goto LABEL_193;
        v118 = (char *)Src;
        memmove(v126, Src, v113);
        v20 = v124;
        (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v6 + 256))(a1, v126, v124);
      }
      else
      {
        CurrentMdlOffset = v20->CurrentMdlOffset;
        v28 = v26 + Size;
        if ( CurrentMdlOffset < v26 + Size )
        {
          ContiguousIpHeader = NdisRetreatNetBufferDataStart(v20, v28, 0, NetioAllocateMdl);
          if ( ContiguousIpHeader < 0 )
            goto LABEL_171;
        }
        else
        {
          v20->DataOffset -= v28;
          v20->DataLength += v28;
          v20->CurrentMdlOffset = CurrentMdlOffset - v28;
        }
        v29 = v20->CurrentMdl;
        if ( v29->ByteCount - v20->CurrentMdlOffset >= v28
          && ((v29->MdlFlags & 5) == 0
            ? (v30 = (char *)MmMapLockedPagesSpecifyCache(v29, 0, MmCached, 0LL, 0, 0x40000000u))
            : (v30 = (char *)v29->MappedSystemVa),
              v31 = v20->CurrentMdlOffset,
              &v30[v31]) )
        {
          if ( v26 )
          {
            if ( v31 + v26 >= *(_DWORD *)(v20->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v20, v26, 0, 0LL);
            }
            else
            {
              v20->CurrentMdlOffset = v31 + v26;
              v20->DataOffset += v26;
              v20->DataLength -= v26;
            }
          }
          v32 = v20->CurrentMdl;
          if ( (v32->MdlFlags & 5) != 0 )
            MappedSystemVa = (char *)v32->MappedSystemVa;
          else
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v32, 0, MmCached, 0LL, 0, 0x40000000u);
          v34 = Size;
          v35 = &MappedSystemVa[v20->CurrentMdlOffset];
        }
        else
        {
          v44 = *(_QWORD *)(a1 + 8);
          NetioAdvanceNetBuffer(v20, v28);
          v47 = NetioAllocateAndReferenceCloneNetBufferList(v44, 0LL, v45, v46);
          v124 = (struct _NET_BUFFER *)v47;
          if ( !v47 )
          {
            if ( byte_1C0221743 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v48,
                L"clone for contiguous header (IPNG)");
            ContiguousIpHeader = -1073741670;
            goto LABEL_193;
          }
          IppCopyNetBufferListInfo(v47, v44);
          *(_QWORD *)(a1 + 8) = v49;
          v50 = *(struct _NET_BUFFER **)(v44 + 8);
          v51 = *(struct _NET_BUFFER **)(v49 + 8);
          if ( v50 )
          {
            while ( v20 != v50 )
            {
              v50 = (struct _NET_BUFFER *)v50->Link.Alignment;
              v51 = (struct _NET_BUFFER *)v51->Link.Alignment;
              if ( !v50 )
                goto LABEL_70;
            }
            v20 = v51;
          }
LABEL_70:
          NetioDereferenceNetBufferList(v44, 0LL);
          v34 = Size;
          ContiguousIpHeader = NetioRetreatNetBuffer(v20, Size, v26);
          if ( ContiguousIpHeader < 0 )
          {
LABEL_171:
            if ( byte_1C0221743 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v52,
                L"retreat contiguous header (IPNG)");
LABEL_193:
            v67 = -536854178;
            v11 = 264;
            goto LABEL_195;
          }
          v53 = v20->CurrentMdl;
          if ( (v53->MdlFlags & 5) != 0 )
            v54 = (char *)v53->MappedSystemVa;
          else
            v54 = (char *)MmMapLockedPagesSpecifyCache(v53, 0, MmCached, 0LL, 0, 0x40000000u);
          v35 = &v54[v20->CurrentMdlOffset];
          v124 = (struct _NET_BUFFER *)v124->CurrentMdl;
          v55 = v124->CurrentMdl;
          if ( (v55->MdlFlags & 5) != 0 )
            v56 = (char *)v55->MappedSystemVa;
          else
            v56 = (char *)MmMapLockedPagesSpecifyCache(v55, 0, MmCached, 0LL, 0, 0x40000000u);
          v118 = &v56[v124->CurrentMdlOffset];
          Src = v118;
        }
        if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
        {
          memmove(v35, *(const void **)(a1 + 64), v34);
          LOBYTE(BugCheckOnFailure) = v116;
          (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 240))(
            a1,
            v35,
            v20,
            v34,
            BugCheckOnFailure);
          v21 = v35;
          v118 = v35;
          Src = v35;
          goto LABEL_35;
        }
        LOBYTE(BugCheckOnFailure) = v116;
        ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v6 + 248))(
                               a1,
                               v35,
                               v20,
                               v34,
                               BugCheckOnFailure);
        if ( ContiguousIpHeader < 0 )
          goto LABEL_193;
      }
      v21 = v118;
LABEL_35:
      ContiguousIpHeader = 0;
      if ( v9 && (_BYTE)v135 )
      {
        ContiguousIpHeader = IppAuthenticatePacket(v6, a1, v20, &v132);
        if ( ContiguousIpHeader < 0 )
        {
          v67 = -536854177;
          v11 = 262;
          goto LABEL_195;
        }
        v21 = v118;
      }
      v22 = v20->Link.Alignment;
      v124 = (struct _NET_BUFFER *)v22;
      v20 = (struct _NET_BUFFER *)v22;
      if ( !v22 )
      {
        v11 = BufferSize;
        break;
      }
      v19 = Size_4;
    }
  }
  v36 = *(void **)(a1 + 64);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v37 = *(void **)(a1 + 72);
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v38 = *(void **)(a1 + 80);
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  if ( !a2 )
    IppDispatchSendPacketHelper(v6, a1);
  if ( v11 != 293 )
  {
    v67 = -536850433;
    goto LABEL_195;
  }
  return (unsigned int)ContiguousIpHeader;
}
