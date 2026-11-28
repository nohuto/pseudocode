/*
 * XREFs of IppPacketizeDatagrams @ 0x1C00332E0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C0179A4C (IpGetSessionInformationComplete.c)
 *     IppBatchDpcSendWorker @ 0x1C01834E0 (IppBatchDpcSendWorker.c)
 * Callees:
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C0033F50 (IppPreparePacketChecksum.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     IppCleanupSendState @ 0x1C008C4A8 (IppCleanupSendState.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetContiguousIpHeader @ 0x1C017A5B8 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C017A824 (IppGetMtuFromNextHop.c)
 *     IppDiscardSendPackets @ 0x1C0180A80 (IppDiscardSendPackets.c)
 *     IppAuthenticatePacket @ 0x1C0191430 (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0196694 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C02503F8 (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C025E2A0 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1, char a2)
{
  __int64 v2; // r10
  __int64 v4; // r11
  __int64 v5; // r14
  _QWORD *v6; // rax
  unsigned int SegmentationOffloadPacketCount; // esi
  bool v8; // r13
  __int64 v9; // r8
  unsigned __int16 v10; // r15
  __int64 result; // rax
  __int64 v12; // r9
  int v13; // r12d
  unsigned int v14; // r12d
  __int64 v15; // rdx
  int v16; // r15d
  NDIS_STATUS ContiguousIpHeader; // edi
  unsigned int v18; // r15d
  struct _NET_BUFFER *v19; // rsi
  void *v20; // r10
  ULONGLONG v21; // rax
  unsigned int v22; // ecx
  int v23; // r8d
  __int64 v24; // r9
  unsigned __int8 v25; // r15
  ULONG v26; // r15d
  ULONG CurrentMdlOffset; // eax
  ULONG v28; // r12d
  PMDL CurrentMdl; // rcx
  __int64 v30; // rdx
  char *v31; // rax
  PMDL v32; // rcx
  char *MappedSystemVa; // rax
  char *v34; // r15
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  _QWORD *v38; // r8
  __int64 v39; // rsi
  __int64 **v40; // rdi
  char v41; // r10
  __int64 v42; // r11
  __int64 v43; // rdi
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r11
  struct _NET_BUFFER *v49; // rax
  struct _NET_BUFFER *v50; // rcx
  __int64 v51; // r8
  PMDL v52; // rcx
  char *v53; // rax
  PMDL v54; // rcx
  char *v55; // rax
  __int64 *v56; // r8
  _DWORD *v57; // rcx
  char *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  int v62; // eax
  int v63; // esi
  int v64; // r15d
  __int64 v65; // rax
  int MtuFromNextHop; // eax
  __int64 v67; // r11
  bool v68; // cl
  __int64 v69; // r11
  __m128i v70; // xmm7
  __m128i v71; // xmm4
  __m128i v72; // xmm6
  __m128i v73; // xmm5
  int v74; // r12d
  __int64 v75; // r9
  __m128i v76; // xmm3
  __m128i v77; // xmm0
  __int64 v78; // r8
  __m128i v79; // xmm2
  __m128i v80; // xmm3
  __m128i v81; // xmm3
  __m128i v82; // xmm5
  __m128i v83; // xmm6
  __m128i v84; // xmm5
  __m128i v85; // xmm6
  unsigned int *v86; // rcx
  __int64 v87; // rdx
  int v88; // eax
  _DWORD *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // r11
  __int64 v92; // r8
  int v93; // r10d
  __int64 v94; // rax
  __int64 v95; // rsi
  __int64 SecurityContext; // rax
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  _QWORD *v101; // rcx
  _QWORD *v102; // r9
  int v103; // r8d
  _QWORD *v104; // rdx
  __int64 v105; // rax
  PMDL v106; // rax
  __int64 v107; // rax
  __int64 v108; // rdi
  unsigned int v109; // edx
  int v110; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v113; // [rsp+60h] [rbp-A0h]
  char *v115; // [rsp+68h] [rbp-98h]
  __int64 v116; // [rsp+68h] [rbp-98h]
  unsigned int v117; // [rsp+70h] [rbp-90h] BYREF
  int v118; // [rsp+74h] [rbp-8Ch]
  unsigned int Size; // [rsp+78h] [rbp-88h]
  ULONG Size_4; // [rsp+7Ch] [rbp-84h]
  int v121; // [rsp+80h] [rbp-80h]
  struct _NET_BUFFER *Alignment; // [rsp+88h] [rbp-78h]
  ULONG BufferSize; // [rsp+90h] [rbp-70h] BYREF
  struct _NET_BUFFER *v124; // [rsp+98h] [rbp-68h] BYREF
  void *v125; // [rsp+A0h] [rbp-60h] BYREF
  void *Src; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v127; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v128; // [rsp+B8h] [rbp-48h]
  __int128 v129; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v130; // [rsp+D0h] [rbp-30h]
  __int64 v131; // [rsp+E0h] [rbp-20h] BYREF
  int v132; // [rsp+E8h] [rbp-18h]
  _BYTE v133[40]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 208);
  v128 = *(unsigned __int16 **)(v4 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v128 + 40LL);
  v6 = *(_QWORD **)(v2 + 8);
  if ( *(_QWORD *)(v2 + 160) || *(_QWORD *)(v2 + 320) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v2);
  }
  else
  {
    for ( SegmentationOffloadPacketCount = 0; v6; ++SegmentationOffloadPacketCount )
      v6 = (_QWORD *)*v6;
  }
  v8 = (*(_DWORD *)(v2 + 136) & 0x400000) != 0;
  v9 = *(unsigned int *)(a1 + 32);
  v10 = 8;
  Src = 0LL;
  switch ( (_DWORD)v9 )
  {
    case 6:
      v121 = 5;
      break;
    case 1:
      goto LABEL_59;
    case 0x11:
      v121 = 6;
      break;
    case 0x3A:
LABEL_59:
      v121 = 8;
      break;
    default:
      v121 = 0;
      break;
  }
  HIDWORD(result) = 0;
  Size_4 = 0;
  v117 = 0;
  v12 = 0LL;
  v118 = 0;
  v13 = 0;
  v131 = 0LL;
  v132 = 0;
  v129 = 0LL;
  v130 = 0LL;
  if ( v8 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    v65 = *(_QWORD *)(a1 + 200);
    if ( v65 )
    {
      MtuFromNextHop = *(_DWORD *)(v65 + 92);
      v67 = *(_QWORD *)(a1 + 208);
    }
    else
    {
      MtuFromNextHop = IppGetMtuFromNextHop(v4, 0LL, v9, 0LL);
    }
    v68 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    LOBYTE(v12) = *(_DWORD *)v67 == 1634496585;
    result = IpSecGetSessionInformation(
               v2,
               a1,
               v9,
               v12,
               v68,
               *(_QWORD *)(v67 + 8),
               MtuFromNextHop,
               v67,
               (__int64)&v129,
               (__int64)&v117,
               (__int64)v133);
    ContiguousIpHeader = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
      v63 = 262;
      v64 = -536854184;
      ++*(_DWORD *)(192 * result + *(_QWORD *)(v5 + 20232) + 180);
      goto LABEL_193;
    }
    v69 = 0LL;
    if ( v117 )
    {
      if ( v117 < 8 )
      {
        v12 = Size_4;
      }
      else
      {
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        v74 = 2;
        do
        {
          v75 = (unsigned int)(v74 + 5);
          v76 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * v69 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * (v74 - 1) + 4]));
          v77 = _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * (v74 + 3) + 4]);
          result = (unsigned int)(v74 + 2);
          v69 = (unsigned int)(v69 + 8);
          v78 = (unsigned int)(v74 + 4);
          v79 = _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * v74 + 4]),
                  _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * (v74 + 1) + 4]));
          v74 += 8;
          v80 = _mm_unpacklo_epi64(v76, v79);
          v71 = _mm_add_epi32(v71, v80);
          v70 = _mm_add_epi32(v70, v80);
          v81 = _mm_unpacklo_epi64(
                  _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_DWORD *)&v133[8 * result + 4]), v77),
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * v78 + 4]),
                    _mm_cvtsi32_si128(*(_DWORD *)&v133[8 * v75 + 4])));
          v72 = _mm_add_epi32(v72, v81);
          v73 = _mm_add_epi32(v73, v81);
        }
        while ( (unsigned int)v69 < (v117 & 0xFFFFFFF8) );
        v82 = _mm_add_epi32(v73, v70);
        v83 = _mm_add_epi32(v72, v71);
        v84 = _mm_add_epi32(v82, _mm_srli_si128(v82, 8));
        v85 = _mm_add_epi32(v83, _mm_srli_si128(v83, 8));
        v13 = _mm_cvtsi128_si32(_mm_add_epi32(v84, _mm_srli_si128(v84, 4)));
        v118 = v13;
        v12 = (unsigned int)_mm_cvtsi128_si32(_mm_add_epi32(v85, _mm_srli_si128(v85, 4)));
      }
      if ( (unsigned int)v69 < v117 )
      {
        v86 = (unsigned int *)&v133[8 * v69 + 4];
        v87 = v117 - (unsigned int)v69;
        do
        {
          result = *v86;
          v86 += 2;
          v12 = (unsigned int)(result + v12);
          v13 += result;
          --v87;
        }
        while ( v87 );
        v118 = v13;
      }
    }
    else
    {
      v12 = Size_4;
    }
    *(_DWORD *)(a1 + 56) = v13;
  }
  LODWORD(result) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v5 + 20232) + 192 * result + 32) += SegmentationOffloadPacketCount;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 44);
    v15 = v117;
    Size = v14;
    goto LABEL_11;
  }
  v14 = *(unsigned __int16 *)(v5 + 40);
  Size = v14;
  if ( (int *)v5 == &Ipv4Global )
  {
    v14 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    v15 = v117;
    Size = v14;
    goto LABEL_11;
  }
  v38 = *(_QWORD **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v88 = *(unsigned __int16 *)(a1 + 50);
    v89 = &v133[8 * v117];
    v15 = v117 + 1;
    *v89 = 43;
    v117 = v15;
    v12 = (unsigned int)(v88 + v12);
    v89[1] = v88;
  }
  else
  {
    v15 = v117;
  }
  v39 = v38[20];
  v40 = (__int64 **)v38[1];
  if ( v39 || v38[40] || (unsigned int)(v12 + *((_DWORD *)v40 + 6)) <= 0xFFFF )
  {
    v41 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), v15, v38, v12) <= 0xFFFF )
      goto LABEL_191;
    v41 = 1;
  }
  v42 = *(_QWORD *)(a1 + 72);
  if ( v42 )
  {
    if ( !v41 )
      goto LABEL_72;
LABEL_191:
    v63 = 263;
    v64 = -536854183;
    goto LABEL_192;
  }
  if ( !v41 )
    goto LABEL_11;
LABEL_72:
  if ( !v39 || !v38[40] )
  {
    v56 = *v40;
    if ( *v40 )
    {
      while ( (unsigned int)(v12 + *((_DWORD *)v56 + 6)) > 0xFFFF == v41 )
      {
        v56 = (__int64 *)*v56;
        if ( !v56 )
          goto LABEL_74;
      }
      goto LABEL_191;
    }
  }
LABEL_74:
  if ( v42 )
    v10 = *(_WORD *)(a1 + 48);
  if ( v41 )
    *(_WORD *)(a1 + 52) += v10;
  v57 = &v133[8 * (unsigned int)v15];
  v15 = (unsigned int)(v15 + 1);
  *v57 = 0;
  v57[1] = v10;
  v12 = v10 + (unsigned int)v12;
  v117 = v15;
LABEL_11:
  v16 = (unsigned __int16)(v12 + v14);
  *(_WORD *)(a1 + 60) = v16;
  ContiguousIpHeader = 0;
  v18 = v128[65] + v16;
  v127 = v18;
  if ( v8 )
  {
    v90 = *(_QWORD *)(a1 + 200);
    v91 = *(_QWORD *)(a1 + 8);
    v92 = *(_QWORD *)(a1 + 208);
    v93 = v90 ? *(_DWORD *)(v90 + 92) : IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208), v15, v92, v12);
    v94 = IpSecNLFramedPacketIndication(
            v91,
            *(_DWORD *)(a1 + 32),
            (unsigned int)v133,
            *(_DWORD *)(v5 + 24),
            *(_QWORD *)(v92 + 8) + 16LL,
            v93,
            (int)v12 - v118,
            v14,
            (*(_BYTE *)(a1 + 88) & 4) != 0,
            v15,
            (__int64)v133);
    ContiguousIpHeader = v94;
    if ( (int)v94 < 0 )
    {
      LODWORD(v94) = HIDWORD(KeGetPcr()[1].LockArray);
      v63 = 262;
      v64 = -536854182;
      ++*(_DWORD *)(192 * v94 + *(_QWORD *)(v5 + 20232) + 180);
      goto LABEL_193;
    }
  }
  IppPreparePacketChecksum(v5, a1);
  v121 = 0;
  if ( !v8 )
    goto LABEL_13;
  v95 = *(_QWORD *)(a1 + 8);
  if ( !(_DWORD)v130 )
    goto LABEL_154;
  if ( BYTE5(v129) )
  {
    SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8));
    if ( !SecurityContext || !(unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
    {
      if ( a2 )
        goto LABEL_154;
      LOBYTE(v97) = 1;
      LOBYTE(Priority) = 0;
      LOBYTE(BugCheckOnFailure) = 1;
      v98 = NetioAllocateAndReferenceVacantNetBufferList(v95, v18, (unsigned int)v130, v97, BugCheckOnFailure, Priority);
      v124 = (struct _NET_BUFFER *)v98;
      if ( v98 )
      {
        IppCopyNetBufferListInfo(v98, v95);
        NetioDereferenceNetBufferList(v95, 0LL);
        v99 = (__int64)v124;
        goto LABEL_153;
      }
      v63 = 264;
      v64 = -536854181;
LABEL_192:
      ContiguousIpHeader = -1073741285;
      goto LABEL_193;
    }
  }
  v100 = *(_QWORD *)(a1 + 200);
  if ( v100 )
  {
    *(_BYTE *)(v100 + 41) |= 1u;
    v101 = *(_QWORD **)(v95 + 8);
    if ( !v101 )
      goto LABEL_154;
    v102 = *(_QWORD **)(v95 + 8);
    while ( 1 )
    {
      v103 = v130;
      if ( (*((_DWORD *)v101 + 23) & 0x200) == 0 || *((_DWORD *)v101 + 22) < (unsigned int)v130 )
        break;
      *((_DWORD *)v101 + 6) += v130;
      *((_DWORD *)v101 + 22) -= v130;
      v102 = (_QWORD *)*v101;
      v101 = v102;
      if ( !v102 )
        goto LABEL_154;
    }
    v104 = *(_QWORD **)(v95 + 8);
    if ( v104 != v102 )
    {
      while ( 1 )
      {
        *((_DWORD *)v101 + 6) -= v103;
        *((_DWORD *)v101 + 22) += v130;
        v104 = (_QWORD *)*v104;
        if ( v104 == v101 )
          break;
        v103 = v130;
      }
    }
  }
  v105 = NetioAllocateAndReferenceCloneNetBufferListEx(v95, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
  v116 = v105;
  if ( !v105 )
  {
    v63 = 264;
    v64 = -536854180;
    goto LABEL_192;
  }
  Alignment = *(struct _NET_BUFFER **)(v105 + 8);
  if ( !Alignment )
    goto LABEL_152;
  do
  {
    BufferSize = v130;
    v106 = NetioAllocateMdl(&BufferSize);
    if ( !v106 )
    {
      NetioUpdateNetBufferListContext(v116, IppFreeCloneNetBufferListWithTrailer, Alignment);
      NetioDereferenceNetBufferList(v116, 0LL);
      v63 = 264;
      v64 = -536854179;
      goto LABEL_192;
    }
    v106->ByteCount = v130;
    NetioExpandNetBuffer(Alignment, v106, (unsigned int)v130);
    NetioUpdateNetBufferListContext(v116, IppFreeCloneNetBufferListWithTrailer, 0LL);
    Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  v105 = v116;
LABEL_152:
  IppCopyNetBufferListInfo(v105, v95);
  NetioDereferenceNetBufferList(v95, 0LL);
  v99 = v116;
LABEL_153:
  *(_QWORD *)(a1 + 8) = v99;
LABEL_154:
  if ( BYTE12(v130) )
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
LABEL_13:
  v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  v124 = v19;
  if ( !v19 )
  {
LABEL_36:
    v35 = *(void **)(a1 + 64);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    v36 = *(void **)(a1 + 72);
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    v37 = *(void **)(a1 + 80);
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( !a2 )
      IppDispatchSendPacketHelper(v5, a1);
    return (unsigned int)ContiguousIpHeader;
  }
  v20 = Src;
  v21 = (ULONGLONG)v19;
  Alignment = v19;
  v115 = (char *)Src;
  while ( 2 )
  {
    v22 = v117;
    v23 = v18;
    v24 = *(_QWORD *)(a1 + 8);
    v118 = v18;
    v25 = *(_BYTE *)(a1 + 32);
    Size_4 = v117;
    if ( v8 && (_DWORD)v130 )
    {
      v108 = *(_QWORD *)(v24 + 160);
      IpSecGetPacketInformation(v24, (unsigned int)(*(_DWORD *)(v21 + 24) - v130), &v131);
      if ( v108 )
        v109 = 0;
      else
        v109 = (unsigned __int8)v131 + DWORD2(v129) + 2;
      v21 = (ULONGLONG)Alignment;
      v23 = v118;
      v20 = v115;
      if ( (unsigned int)v130 > v109 )
      {
        v110 = v130 - v109;
        Alignment->DataLength -= v130 - v109;
        *(_DWORD *)(v21 + 88) += v110;
      }
      v22 = Size_4;
    }
    BufferSize = 0;
    if ( !v22 )
    {
      v113 = v25;
LABEL_18:
      v26 = v128[65];
      if ( v20 )
      {
        v125 = 0LL;
        ContiguousIpHeader = IppGetContiguousIpHeader(a1, (unsigned int)&v124, v14, v26, (__int64)&v125, (__int64)&Src);
        if ( ContiguousIpHeader < 0 )
          goto LABEL_169;
        v115 = (char *)Src;
        memmove(v125, Src, v14);
        v19 = v124;
        (*(void (__fastcall **)(__int64, void *, struct _NET_BUFFER *))(v5 + 256))(a1, v125, v124);
LABEL_33:
        v20 = v115;
      }
      else
      {
        CurrentMdlOffset = v19->CurrentMdlOffset;
        v28 = v26 + v14;
        if ( CurrentMdlOffset < v28 )
        {
          ContiguousIpHeader = NdisRetreatNetBufferDataStart(v19, v28, 0, NetioAllocateMdl);
          if ( ContiguousIpHeader < 0 )
          {
            if ( byte_1C0219083 < 0 )
              goto LABEL_168;
            goto LABEL_169;
          }
        }
        else
        {
          v19->DataOffset -= v28;
          v19->DataLength += v28;
          v19->CurrentMdlOffset = CurrentMdlOffset - v28;
        }
        CurrentMdl = v19->CurrentMdl;
        v30 = v19->CurrentMdlOffset;
        if ( CurrentMdl->ByteCount - (int)v30 >= v28
          && ((CurrentMdl->MdlFlags & 5) == 0
            ? (char *)(v31 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u),
                       v30 = v19->CurrentMdlOffset)
            : (v31 = (char *)CurrentMdl->MappedSystemVa),
              &v31[v30]) )
        {
          if ( v26 )
          {
            if ( (unsigned int)v30 + v26 >= *(_DWORD *)(v19->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v19, v26, 0, 0LL);
            }
            else
            {
              v19->CurrentMdlOffset = v30 + v26;
              v19->DataOffset += v26;
              v19->DataLength -= v26;
            }
          }
          v32 = v19->CurrentMdl;
          if ( (v32->MdlFlags & 5) != 0 )
            MappedSystemVa = (char *)v32->MappedSystemVa;
          else
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v32, 0, MmCached, 0LL, 0, 0x40000000u);
          v14 = Size;
          v34 = &MappedSystemVa[v19->CurrentMdlOffset];
        }
        else
        {
          v43 = *(_QWORD *)(a1 + 8);
          NetioAdvanceNetBuffer(v19, v28);
          v46 = NetioAllocateAndReferenceCloneNetBufferList(v43, 0LL, v44, v45);
          v124 = (struct _NET_BUFFER *)v46;
          if ( !v46 )
          {
            if ( byte_1C0219083 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v47,
                L"clone for contiguous header (IPNG)");
            ContiguousIpHeader = -1073741670;
            goto LABEL_169;
          }
          IppCopyNetBufferListInfo(v46, v43);
          *(_QWORD *)(a1 + 8) = v48;
          v49 = *(struct _NET_BUFFER **)(v43 + 8);
          v50 = *(struct _NET_BUFFER **)(v48 + 8);
          if ( v49 )
          {
            while ( v19 != v49 )
            {
              v49 = (struct _NET_BUFFER *)v49->Link.Alignment;
              v50 = (struct _NET_BUFFER *)v50->Link.Alignment;
              if ( !v49 )
                goto LABEL_65;
            }
            v19 = v50;
          }
LABEL_65:
          NetioDereferenceNetBufferList(v43, 0LL);
          v14 = Size;
          ContiguousIpHeader = NetioRetreatNetBuffer(v19, Size);
          if ( ContiguousIpHeader < 0 )
          {
            if ( byte_1C0219083 < 0 )
LABEL_168:
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v51,
                L"retreat contiguous header (IPNG)");
LABEL_169:
            v63 = 264;
            v64 = -536854178;
            goto LABEL_193;
          }
          v52 = v19->CurrentMdl;
          if ( (v52->MdlFlags & 5) != 0 )
            v53 = (char *)v52->MappedSystemVa;
          else
            v53 = (char *)MmMapLockedPagesSpecifyCache(v52, 0, MmCached, 0LL, 0, 0x40000000u);
          v34 = &v53[v19->CurrentMdlOffset];
          v124 = (struct _NET_BUFFER *)v124->CurrentMdl;
          v54 = v124->CurrentMdl;
          if ( (v54->MdlFlags & 5) != 0 )
            v55 = (char *)v54->MappedSystemVa;
          else
            v55 = (char *)MmMapLockedPagesSpecifyCache(v54, 0, MmCached, 0LL, 0, 0x40000000u);
          v115 = &v55[v124->CurrentMdlOffset];
          Src = v115;
        }
        if ( (*(_BYTE *)(a1 + 176) & 2) == 0 )
        {
          LOBYTE(BugCheckOnFailure) = v113;
          ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v5 + 248))(
                                 a1,
                                 v34,
                                 v19,
                                 v14,
                                 BugCheckOnFailure);
          if ( ContiguousIpHeader < 0 )
            goto LABEL_169;
          goto LABEL_33;
        }
        memmove(v34, *(const void **)(a1 + 64), v14);
        LOBYTE(BugCheckOnFailure) = v113;
        (*(void (__fastcall **)(__int64, char *, struct _NET_BUFFER *, _QWORD, int))(v5 + 240))(
          a1,
          v34,
          v19,
          v14,
          BugCheckOnFailure);
        v20 = v34;
        v115 = v34;
        Src = v34;
      }
      ContiguousIpHeader = 0;
      if ( v8 && (_BYTE)v132 )
      {
        ContiguousIpHeader = IppAuthenticatePacket(v5, a1, v19, &v129);
        if ( ContiguousIpHeader < 0 )
        {
          v63 = 262;
          v64 = -536854177;
          goto LABEL_193;
        }
        v20 = v115;
      }
      v21 = v19->Link.Alignment;
      Alignment = (struct _NET_BUFFER *)v21;
      v19 = (struct _NET_BUFFER *)v21;
      v124 = (struct _NET_BUFFER *)v21;
      if ( !v21 )
        goto LABEL_36;
      v18 = v127;
      continue;
    }
    break;
  }
  v58 = v133;
  v125 = v133;
  while ( 1 )
  {
    v59 = *((unsigned int *)v58 + 1);
    v118 = v23 - v59;
    ContiguousIpHeader = NetioRetreatNetBuffer(v21, v59);
    if ( ContiguousIpHeader < 0 )
      break;
    v61 = *(int *)v125;
    if ( (_DWORD)v61 == 17 )
      v62 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int128 *))off_1C0211718)(
              a1,
              v5,
              Alignment,
              v25,
              &v129);
    else
      v62 = (*(__int64 (__fastcall **)(__int64, __int64, struct _NET_BUFFER *, _QWORD, __int128 *))(v5 + 72 * v61 + 544))(
              a1,
              v5,
              Alignment,
              v25,
              &v129);
    ContiguousIpHeader = v62;
    if ( v62 < 0 )
      goto LABEL_90;
    v23 = v118;
    ++BufferSize;
    v25 = *(_BYTE *)v125;
    v58 = (char *)v125 + 8;
    v21 = (ULONGLONG)Alignment;
    v113 = *(_BYTE *)v125;
    v125 = (char *)v125 + 8;
    if ( BufferSize >= Size_4 )
    {
      v20 = v115;
      goto LABEL_18;
    }
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v60,
      L"retreat extension header (IPNG)");
LABEL_90:
  v63 = 264;
  v64 = -536853950;
LABEL_193:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
  IppCleanupSendState(a1);
  IppDiscardSendPackets(v5, a1, v63, 0, 1, 0, v121, v64);
  return (unsigned int)ContiguousIpHeader;
}
