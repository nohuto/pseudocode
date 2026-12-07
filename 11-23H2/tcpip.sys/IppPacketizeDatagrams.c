/*
 * XREFs of IppPacketizeDatagrams
 * Callers:
 *     IpGetSessionInformationComplete
 *     IppBatchDpcSendWorker
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppAuthenticatePacket
 *     IppCleanupSendState
 *     IppCopyNetBufferListInfo
 *     IppDiscardSendPackets
 *     IppDispatchSendPacketHelper
 *     IppGetContiguousIpHeader
 *     IppGetMtuFromNextHop
 *     IppGetSegmentationOffloadPacketCount
 *     IppPreparePacketChecksum
 *     IpSecGetPacketInformation
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecIsInboundContextCryptoBypass
 *     IpSecNLFramedPacketIndication
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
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
  __int64 v15; // r8
  unsigned int v16; // esi
  unsigned int v17; // r10d
  int ContiguousIpHeader; // edi
  unsigned int v19; // r15d
  _NET_BUFFER *v20; // rsi
  void *v21; // r9
  ULONGLONG v22; // r14
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned __int8 v25; // r15
  ULONG v26; // r14d
  ULONG CurrentMdlOffset; // eax
  ULONG v28; // r15d
  MDL *v29; // r10
  char *v30; // rax
  int v31; // edx
  MDL *v32; // rcx
  char *MappedSystemVa; // rax
  ULONG v34; // r15d
  char *v35; // r14
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  _QWORD *v39; // rdx
  void *v40; // rax
  _NET_BUFFER *v41; // rcx
  char v42; // r11
  _NET_BUFFER *v43; // rax
  __int64 v44; // rdi
  _NET_BUFFER *v45; // rax
  __int64 v46; // r8
  __int64 v47; // r11
  _NET_BUFFER *v48; // rax
  _NET_BUFFER *v49; // rcx
  __int64 v50; // r8
  MDL *v51; // rcx
  char *v52; // rax
  MDL *v53; // rcx
  char *v54; // rax
  char *v55; // rcx
  ULONG v56; // edx
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // eax
  ULONGLONG Alignment; // rdx
  _DWORD *v61; // rcx
  __int64 v62; // rax
  int MtuFromNextHop; // eax
  bool v64; // cl
  int v65; // esi
  __int64 v66; // r11
  __m128i v67; // xmm7
  __m128i v68; // xmm4
  __m128i v69; // xmm6
  __m128i v70; // xmm5
  int v71; // r15d
  __int64 v72; // r9
  __m128i v73; // xmm3
  __m128i v74; // xmm0
  __int64 v75; // r8
  __m128i v76; // xmm2
  __m128i v77; // xmm3
  __m128i v78; // xmm3
  __m128i v79; // xmm5
  __m128i v80; // xmm6
  __m128i v81; // xmm5
  __m128i v82; // xmm6
  unsigned int *v83; // rcx
  __int64 v84; // rdx
  int v85; // eax
  _DWORD *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // r11
  unsigned int v89; // r9d
  __int64 v90; // rax
  _NET_BUFFER *v91; // r15
  _DWORD *SecurityContext; // rax
  __int64 v93; // r9
  void *v94; // rax
  __int64 v95; // rax
  MDL *CurrentMdl; // rcx
  MDL *v97; // r8
  MDL *v98; // r10
  MDL *v99; // rax
  MDL *v100; // r11
  ULONG *p_ByteCount; // rdx
  int v102; // r9d
  MDL *v103; // r8
  __int64 v104; // rax
  __int64 v105; // rsi
  MDL *v106; // rax
  __int64 v107; // rax
  __int64 v108; // rdi
  unsigned int v109; // edx
  int v110; // eax
  ULONG v111; // r15d
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v114; // [rsp+60h] [rbp-A0h]
  char *v116; // [rsp+68h] [rbp-98h]
  _QWORD *i; // [rsp+68h] [rbp-98h]
  unsigned int v118; // [rsp+70h] [rbp-90h] BYREF
  ULONG Size; // [rsp+74h] [rbp-8Ch]
  unsigned int Size_4; // [rsp+78h] [rbp-88h]
  unsigned int v121; // [rsp+7Ch] [rbp-84h]
  MDL *v122; // [rsp+80h] [rbp-80h] BYREF
  int v123; // [rsp+88h] [rbp-78h]
  void *v124; // [rsp+90h] [rbp-70h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v126; // [rsp+9Ch] [rbp-64h]
  unsigned int v127; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v129; // [rsp+B0h] [rbp-50h]
  __int128 v130; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v131; // [rsp+C8h] [rbp-38h]
  __int64 v132; // [rsp+D8h] [rbp-28h] BYREF
  int v133; // [rsp+E0h] [rbp-20h]
  _BYTE v134[40]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 208);
  v5 = *(unsigned __int16 **)(v4 + 8);
  v129 = v5;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_QWORD **)(v2 + 8);
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v2);
  }
  else
  {
    for ( SegmentationOffloadPacketCount = 0; v7; ++SegmentationOffloadPacketCount )
    {
      v7 = (_QWORD *)*v7;
    }
  }
  v9 = (*(_DWORD *)(v2 + 136) & 0x400000) != 0;
  v10 = *(_DWORD *)(a1 + 32);
  v11 = 293;
  Src = 0LL;
  v12 = 8;
  switch ( v10 )
  {
    case 6:
      v123 = 5;
      break;
    case 1:
      goto LABEL_64;
    case 17:
      v123 = 6;
      break;
    case 58:
LABEL_64:
      v123 = 8;
      break;
    default:
      v123 = 0;
      break;
  }
  HIDWORD(result) = 0;
  v118 = 0;
  v132 = 0LL;
  v133 = 0;
  v14 = 0;
  v130 = 0LL;
  v131 = 0LL;
  if ( v9 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    v62 = *(_QWORD *)(a1 + 200);
    if ( v62 )
    {
      MtuFromNextHop = *(_DWORD *)(v62 + 92);
    }
    else
    {
      MtuFromNextHop = IppGetMtuFromNextHop(v4);
    }
    v64 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    LOBYTE(BugCheckOnFailure) = v64;
    result = IpSecGetSessionInformation(
               v2,
               a1,
               v10,
               *(_DWORD *)v4 == 1634496585,
               BugCheckOnFailure,
               *(_QWORD *)(v4 + 8),
               MtuFromNextHop,
               v4,
               (__int64)&v130,
               &v118,
               (__int64)v134);
    ContiguousIpHeader = result;
    if ( (_DWORD)result == 259 )
    {
      return result;
    }
    if ( (int)result < 0 )
    {
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      v65 = -536854184;
      v11 = 262;
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v6 + 20232) + 180);
      goto LABEL_195;
    }
    v66 = 0LL;
    if ( v118 )
    {
      if ( v118 < 8 )
      {
        v15 = 0LL;
      }
      else
      {
        v67 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        v70 = 0LL;
        v71 = 2;
        do
        {
          v72 = (unsigned int)(v71 + 5);
          v73 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * v66 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * (v71 - 1) + 4]));
          v74 = _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * (v71 + 3) + 4]);
          result = (unsigned int)(v71 + 2);
          v66 = (unsigned int)(v66 + 8);
          v75 = (unsigned int)(v71 + 4);
          v76 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * v71 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * (v71 + 1) + 4]));
          v71 += 8;
          v77 = _mm_unpacklo_epi64(v73, v76);
          v68 = _mm_add_epi32(v68, v77);
          v67 = _mm_add_epi32(v67, v77);
          v78 = _mm_unpacklo_epi64(
                  _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v134[8 * result + 4]), v74),
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * v75 + 4]),
                    _mm_cvtsi32_si128(*(_DWORD *)&v134[8 * v72 + 4])));
          v69 = _mm_add_epi32(v69, v78);
          v70 = _mm_add_epi32(v70, v78);
        }
        while ( (unsigned int)v66 < (v118 & 0xFFFFFFF8) );
        v79 = _mm_add_epi32(v70, v67);
        v80 = _mm_add_epi32(v69, v68);
        v81 = _mm_add_epi32(v79, _mm_srli_si128(v79, 8));
        v82 = _mm_add_epi32(v80, _mm_srli_si128(v80, 8));
        v15 = (unsigned int)_mm_cvtsi128_si32(_mm_add_epi32(v81, _mm_srli_si128(v81, 4)));
        v14 = _mm_cvtsi128_si32(_mm_add_epi32(v82, _mm_srli_si128(v82, 4)));
      }
      if ( (unsigned int)v66 < v118 )
      {
        v83 = (unsigned int *)&v134[8 * v66 + 4];
        v84 = v118 - (unsigned int)v66;
        do
        {
          result = *v83;
          v83 += 2;
          v14 += result;
          v15 = (unsigned int)(result + v15);
          --v84;
        }
        while ( v84 );
      }
    }
    else
    {
      v15 = 0LL;
    }
    v5 = v129;
    v12 = 8;
    *(_DWORD *)(a1 + 56) = v15;
  }
  else
  {
    v15 = 0LL;
  }
  LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v6 + 20232) + 192 * result + 32) += SegmentationOffloadPacketCount;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v16 = *(_DWORD *)(a1 + 44);
    v17 = v118;
    goto LABEL_12;
  }
  v16 = *(unsigned __int16 *)(v6 + 40);
  if ( (int *)v6 == &Ipv4Global )
  {
    v17 = v118;
    v16 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    goto LABEL_12;
  }
  v39 = *(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v85 = *(unsigned __int16 *)(a1 + 50);
    v86 = &v134[8 * v118];
    v17 = v118 + 1;
    *v86 = 43;
    v118 = v17;
    v14 += v85;
    v86[1] = v85;
  }
  else
  {
    v17 = v118;
  }
  v40 = (void *)v39[20];
  v41 = (_NET_BUFFER *)v39[1];
  v122 = (MDL *)v41;
  v124 = v40;
  if ( v40 || v39[40] )
  {
    goto LABEL_58;
  }
  if ( v14 + v41->DataLength <= 0xFFFF )
  {
    v41 = (_NET_BUFFER *)v122;
LABEL_58:
    v42 = 0;
    goto LABEL_59;
  }
  if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
  {
    goto LABEL_127;
  }
  v41 = (_NET_BUFFER *)v122;
  v42 = 1;
LABEL_59:
  v43 = *(_NET_BUFFER **)(a1 + 72);
  v122 = (MDL *)v43;
  if ( !v43 )
  {
    if ( !v42 )
    {
      goto LABEL_12;
    }
    goto LABEL_84;
  }
  if ( v42 )
  {
LABEL_127:
    ContiguousIpHeader = -1073741285;
    v65 = -536854183;
    v11 = 263;
    goto LABEL_195;
  }
LABEL_84:
  if ( !v124 || !v39[40] )
  {
    Alignment = v41->Link.Alignment;
    if ( v41->Link.Alignment )
    {
      do
      {
        if ( (unsigned int)(v14 + *(_DWORD *)(Alignment + 24)) > 0xFFFF != v42 )
        {
          goto LABEL_127;
        }
        Alignment = *(_QWORD *)Alignment;
      }
      while ( Alignment );
      v43 = (_NET_BUFFER *)v122;
    }
  }
  if ( v43 )
  {
    v12 = *(_WORD *)(a1 + 48);
  }
  if ( v42 )
  {
    *(_WORD *)(a1 + 52) += v12;
  }
  v61 = &v134[8 * v17++];
  *v61 = 0;
  v61[1] = v12;
  v14 += v12;
  v118 = v17;
LABEL_12:
  ContiguousIpHeader = 0;
  *(_WORD *)(a1 + 60) = v14 + v16;
  Size_4 = v5[65] + (unsigned __int16)(v14 + v16);
  if ( v9 )
  {
    v87 = *(_QWORD *)(a1 + 200);
    v88 = *(_QWORD *)(a1 + 8);
    if ( v87 )
    {
      v89 = *(_DWORD *)(v87 + 92);
    }
    else
    {
      v89 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208));
    }
    v90 = IpSecNLFramedPacketIndication(
            v88,
            *(_DWORD *)(a1 + 32),
            v15,
            *(_DWORD *)(v6 + 24),
            (__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL),
            v89,
            v14 - (int)v15,
            v16,
            (*(_BYTE *)(a1 + 88) & 4) != 0,
            v17,
            (__int64)v134);
    ContiguousIpHeader = v90;
    if ( (int)v90 < 0 )
    {
      LODWORD(v90) = HIDWORD(KeGetPcr()[1].LockArray);
      v65 = -536854182;
      v11 = 262;
      ++*(_DWORD *)(192 * v90 + *(_QWORD *)(v6 + 20232) + 180);
      goto LABEL_195;
    }
    IppPreparePacketChecksum(v6, a1);
    v91 = *(_NET_BUFFER **)(a1 + 8);
    v122 = (MDL *)v91;
    v123 = 0;
    Size = v16;
    if ( (_DWORD)v131 )
    {
      if ( BYTE5(v130) )
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)v91);
        if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
        {
          v19 = Size_4;
          if ( !a2 )
          {
            LOBYTE(v93) = 1;
            LOBYTE(Priority) = 0;
            LOBYTE(BugCheckOnFailure) = 1;
            v94 = (void *)NetioAllocateAndReferenceVacantNetBufferList(
                            (__int64)v122,
                            Size_4,
                            (unsigned int)v131,
                            v93,
                            BugCheckOnFailure,
                            Priority);
            v124 = v94;
            if ( !v94 )
            {
              ContiguousIpHeader = -1073741285;
              v65 = -536854181;
              v11 = 264;
              goto LABEL_195;
            }
            IppCopyNetBufferListInfo((__int64)v94, (__int64)v122);
            NetioDereferenceNetBufferList((__int64)v122, 0LL);
            *(_QWORD *)(a1 + 8) = v124;
          }
          Size = v16;
          goto LABEL_159;
        }
      }
      v95 = *(_QWORD *)(a1 + 200);
      Size = v16;
      if ( !v95 )
      {
        goto LABEL_152;
      }
      *(_BYTE *)(v95 + 41) |= 1u;
      CurrentMdl = v91->CurrentMdl;
      if ( CurrentMdl )
      {
        v97 = v91->CurrentMdl;
        Size = v16;
        v98 = CurrentMdl;
        v99 = CurrentMdl;
        v100 = CurrentMdl;
        while ( 1 )
        {
          p_ByteCount = &v99[1].ByteCount;
          v102 = v131;
          if ( (v99[1].ByteOffset & 0x200) == 0 )
          {
            break;
          }
          v98 = v97;
          if ( *p_ByteCount < (unsigned int)v131 )
          {
            break;
          }
          LODWORD(v100->MappedSystemVa) += v131;
          *p_ByteCount -= v131;
          CurrentMdl = CurrentMdl->Next;
          v99 = CurrentMdl;
          v97 = CurrentMdl;
          v98 = CurrentMdl;
          v100 = CurrentMdl;
          if ( !CurrentMdl )
          {
            goto LABEL_158;
          }
        }
        v103 = v91->CurrentMdl;
        if ( v103 != v98 )
        {
          while ( 1 )
          {
            LODWORD(CurrentMdl->MappedSystemVa) -= v102;
            *p_ByteCount += v131;
            v103 = v103->Next;
            if ( v103 == CurrentMdl )
            {
              break;
            }
            v102 = v131;
          }
        }
LABEL_152:
        v104 = NetioAllocateAndReferenceCloneNetBufferListEx(
                 (__int64)v91,
                 NetioCompleteCloneNetBufferListChain,
                 0LL,
                 0LL);
        v105 = v104;
        if ( !v104 )
        {
          ContiguousIpHeader = -1073741285;
          v65 = -536854180;
          v11 = 264;
          goto LABEL_195;
        }
        for ( i = *(_QWORD **)(v104 + 8); i; i = (_QWORD *)*i )
        {
          BufferSize = v131;
          v106 = NetioAllocateMdl(&BufferSize);
          if ( !v106 )
          {
            NetioUpdateNetBufferListContext(v105, (__int64)IppFreeCloneNetBufferListWithTrailer, (__int64)i);
            NetioDereferenceNetBufferList(v105, 0LL);
            ContiguousIpHeader = -1073741285;
            v65 = -536854179;
            v11 = 264;
            goto LABEL_195;
          }
          v106->ByteCount = v131;
          NetioExpandNetBuffer((__int64)i, (__int64)v106, (unsigned int)v131);
          NetioUpdateNetBufferListContext(v105, (__int64)IppFreeCloneNetBufferListWithTrailer, 0LL);
        }
        IppCopyNetBufferListInfo(v105, (__int64)v91);
        NetioDereferenceNetBufferList((__int64)v91, 0LL);
        *(_QWORD *)(a1 + 8) = v105;
      }
    }
LABEL_158:
    v19 = Size_4;
LABEL_159:
    if ( BYTE12(v131) )
    {
      v107 = *(_QWORD *)(a1 + 200);
      if ( v107 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) = *(unsigned int *)(v107 + 12);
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
  v123 = 0;
  Size = v16;
LABEL_14:
  v20 = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v122 = (MDL *)v20;
  if ( v20 )
  {
    v21 = Src;
    v22 = (ULONGLONG)v20;
    v116 = (char *)Src;
    while ( 1 )
    {
      v23 = v19;
      v24 = *(_QWORD *)(a1 + 8);
      v126 = v118;
      v121 = v19;
      v25 = *(_BYTE *)(a1 + 32);
      BufferSize = 293;
      if ( v9 && (_DWORD)v131 )
      {
        v108 = *(_QWORD *)(v24 + 160);
        IpSecGetPacketInformation(v24, *(_DWORD *)(v22 + 24) - v131, (unsigned __int8 *)&v132);
        v109 = v108 ? 0 : (unsigned __int8)v132 + DWORD2(v130) + 2;
        v23 = v121;
        v21 = v116;
        if ( (unsigned int)v131 > v109 )
        {
          v110 = v131 - v109;
          *(_DWORD *)(v22 + 24) -= v131 - v109;
          *(_DWORD *)(v22 + 88) += v110;
        }
      }
      v127 = 0;
      if ( v126 )
      {
        v55 = v134;
        v124 = v134;
        while ( 1 )
        {
          v56 = *((_DWORD *)v55 + 1);
          v121 = v23 - v56;
          ContiguousIpHeader = NetioRetreatNetBuffer((_NET_BUFFER *)v22, v56, v23 - v56);
          if ( ContiguousIpHeader < 0 )
          {
            break;
          }
          v58 = *(int *)v124;
          if ( (_DWORD)v58 == 17 )
          {
            v59 = ((__int64 (__fastcall *)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))off_1C021B6C8)(
                    a1,
                    v6,
                    v22,
                    v25,
                    &v130);
          }
          else
          {
            v59 = (*(__int64 (__fastcall **)(__int64, __int64, ULONGLONG, _QWORD, __int128 *))(v6 + 72 * v58 + 544))(
                    a1,
                    v6,
                    v22,
                    v25,
                    &v130);
          }
          ContiguousIpHeader = v59;
          if ( v59 < 0 )
          {
            goto LABEL_191;
          }
          v23 = v121;
          ++v127;
          v25 = *(_BYTE *)v124;
          v55 = (char *)v124 + 8;
          v114 = *(_BYTE *)v124;
          v124 = (char *)v124 + 8;
          if ( v127 >= v126 )
          {
            v21 = v116;
            goto LABEL_19;
          }
        }
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v57,
            L"retreat extension header (IPNG)");
        }
LABEL_191:
        v11 = 264;
        v65 = -536853950;
LABEL_195:
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
        IppCleanupSendState((_QWORD *)a1);
        IppDiscardSendPackets(v6, a1, v11, 0, 1, 0, v123, v65);
        return (unsigned int)ContiguousIpHeader;
      }
      v114 = v25;
      BufferSize = 293;
LABEL_19:
      v26 = v129[65];
      if ( v21 )
      {
        v111 = Size;
        v124 = 0LL;
        ContiguousIpHeader = IppGetContiguousIpHeader(a1, (_NET_BUFFER **)&v122, Size, v26, (char **)&v124, &Src);
        if ( ContiguousIpHeader < 0 )
        {
          goto LABEL_193;
        }
        v116 = (char *)Src;
        memmove(v124, Src, v111);
        v20 = (_NET_BUFFER *)v122;
        (*(void (__fastcall **)(__int64, void *, MDL *))(v6 + 256))(a1, v124, v122);
      }
      else
      {
        CurrentMdlOffset = v20->CurrentMdlOffset;
        v28 = v26 + Size;
        if ( CurrentMdlOffset < v26 + Size )
        {
          ContiguousIpHeader = NdisRetreatNetBufferDataStart(v20, v28, 0, NetioAllocateMdl);
          if ( ContiguousIpHeader < 0 )
          {
            goto LABEL_171;
          }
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
          {
            MappedSystemVa = (char *)v32->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v32, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v34 = Size;
          v35 = &MappedSystemVa[v20->CurrentMdlOffset];
        }
        else
        {
          v44 = *(_QWORD *)(a1 + 8);
          NetioAdvanceNetBuffer(v20, v28);
          v45 = (_NET_BUFFER *)NetioAllocateAndReferenceCloneNetBufferList(v44, 0LL);
          v122 = (MDL *)v45;
          if ( !v45 )
          {
            if ( unk_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v46,
                L"clone for contiguous header (IPNG)");
            }
            ContiguousIpHeader = -1073741670;
            goto LABEL_193;
          }
          IppCopyNetBufferListInfo((__int64)v45, v44);
          *(_QWORD *)(a1 + 8) = v47;
          v48 = *(_NET_BUFFER **)(v44 + 8);
          v49 = *(_NET_BUFFER **)(v47 + 8);
          if ( v48 )
          {
            while ( v20 != v48 )
            {
              v48 = (_NET_BUFFER *)v48->Link.Alignment;
              v49 = (_NET_BUFFER *)v49->Link.Alignment;
              if ( !v48 )
              {
                goto LABEL_70;
              }
            }
            v20 = v49;
          }
LABEL_70:
          NetioDereferenceNetBufferList(v44, 0LL);
          v34 = Size;
          ContiguousIpHeader = NetioRetreatNetBuffer(v20, Size, v26);
          if ( ContiguousIpHeader < 0 )
          {
LABEL_171:
            if ( unk_1C0222703 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v50,
                L"retreat contiguous header (IPNG)");
            }
LABEL_193:
            v65 = -536854178;
            v11 = 264;
            goto LABEL_195;
          }
          v51 = v20->CurrentMdl;
          if ( (v51->MdlFlags & 5) != 0 )
          {
            v52 = (char *)v51->MappedSystemVa;
          }
          else
          {
            v52 = (char *)MmMapLockedPagesSpecifyCache(v51, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v35 = &v52[v20->CurrentMdlOffset];
          v122 = *(MDL **)&v122->Size;
          v53 = *(MDL **)&v122->Size;
          if ( (v53->MdlFlags & 5) != 0 )
          {
            v54 = (char *)v53->MappedSystemVa;
          }
          else
          {
            v54 = (char *)MmMapLockedPagesSpecifyCache(v53, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v116 = &v54[LODWORD(v122->Process)];
          Src = v116;
        }
        if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
        {
          memmove(v35, *(const void **)(a1 + 64), v34);
          LOBYTE(BugCheckOnFailure) = v114;
          (*(void (__fastcall **)(__int64, char *, _NET_BUFFER *, _QWORD, _DWORD))(v6 + 240))(
            a1,
            v35,
            v20,
            v34,
            BugCheckOnFailure);
          v21 = v35;
          v116 = v35;
          Src = v35;
          goto LABEL_35;
        }
        LOBYTE(BugCheckOnFailure) = v114;
        ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, _NET_BUFFER *, _QWORD, _DWORD))(v6 + 248))(
                               a1,
                               v35,
                               v20,
                               v34,
                               BugCheckOnFailure);
        if ( ContiguousIpHeader < 0 )
        {
          goto LABEL_193;
        }
      }
      v21 = v116;
LABEL_35:
      ContiguousIpHeader = 0;
      if ( v9 && (_BYTE)v133 )
      {
        ContiguousIpHeader = IppAuthenticatePacket(v6, a1, v20, (ULONG *)&v130);
        if ( ContiguousIpHeader < 0 )
        {
          v65 = -536854177;
          v11 = 262;
          goto LABEL_195;
        }
        v21 = v116;
      }
      v22 = v20->Link.Alignment;
      v122 = (MDL *)v22;
      v20 = (_NET_BUFFER *)v22;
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
  {
    IppDispatchSendPacketHelper(v6, a1);
  }
  if ( v11 != 293 )
  {
    v65 = -536850433;
    goto LABEL_195;
  }
  return (unsigned int)ContiguousIpHeader;
}
