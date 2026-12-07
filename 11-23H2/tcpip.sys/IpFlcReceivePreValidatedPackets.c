/*
 * XREFs of IpFlcReceivePreValidatedPackets
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HasPrefix
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceNlClient
 *     IppFindAddressInAddressSet
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppIsNextHopLocalAddress
 *     IppReceivePackets
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, NET_BUFFER_LIST *a2)
{
  NET_BUFFER_LIST **p_Next; // r12
  int v4; // ebx
  _QWORD **v5; // r13
  _QWORD *v6; // rax
  __int64 v7; // r15
  _QWORD *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r14
  _BYTE *Scratch; // rdx
  _BYTE *v14; // rcx
  __int64 v15; // r9
  signed __int32 v16; // eax
  char *v17; // rdi
  unsigned int v18; // eax
  __int64 AddressInAddressSet; // r15
  volatile signed __int32 *NextHopInFwdCacheOrRouteTable; // rax
  __int64 v21; // rcx
  NET_BUFFER_LIST *Alignment; // r14
  unsigned int v23; // r8d
  unsigned __int8 v24; // r9
  _BYTE *v25; // r8
  int v26; // eax
  __int64 v27; // r10
  __int64 v28; // rcx
  _BYTE *v29; // rax
  char *v30; // r12
  char *v31; // r13
  unsigned __int8 v32; // si
  char *v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  bool v36; // zf
  char v37; // r12
  _QWORD **v38; // rsi
  PNET_BUFFER v39; // r10
  unsigned int v40; // r8d
  unsigned int v41; // edi
  ULONG DataLength; // ecx
  ULONG v43; // edx
  ULONG v44; // r8d
  __int64 v45; // rdi
  int v46; // eax
  _DWORD *v47; // rax
  __int64 *v48; // rax
  _QWORD *v49; // r14
  int *v50; // rdi
  int v51; // eax
  NET_BUFFER_LIST *v52; // rdx
  __int64 *v53; // rsi
  __int64 v54; // rcx
  __int64 v55; // rdx
  NET_BUFFER_LIST **v56; // r13
  __int64 v57; // rdi
  _QWORD *v58; // rcx
  int v59; // eax
  _DWORD *v60; // rcx
  bool v61; // zf
  _NET_BUFFER *v62; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned int v71; // edx
  KIRQL v72; // cl
  __int64 v73; // rax
  _BYTE *v74; // rax
  int v75; // eax
  __int64 v76; // rcx
  signed __int32 v77; // eax
  char *v78; // rdi
  unsigned int v79; // eax
  int v80; // r12d
  volatile signed __int32 *v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdi
  unsigned int v84; // r8d
  _BYTE *v85; // r12
  _BYTE *v86; // r11
  char v87; // al
  int v88; // eax
  NET_BUFFER_LIST *v89; // rax
  unsigned __int8 v90; // di
  char v91; // r12
  _QWORD *v92; // rdi
  int *v93; // rbx
  int v94; // eax
  _QWORD *p_Alignment; // rsi
  __int64 v96; // rcx
  __int64 v97; // rdx
  NET_BUFFER_LIST *v98; // rbx
  _QWORD *v99; // rcx
  NDIS_STATUS Status; // eax
  _DWORD *v101; // rcx
  bool v102; // zf
  _NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v104; // eax
  unsigned int v105; // esi
  __int64 v106; // r9
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  unsigned int v110; // edi
  SLIST_HEADER *v111; // rbx
  ULONG v112; // r12d
  _NET_BUFFER *Region; // rcx
  ULONG v114; // edx
  NET_BUFFER_LIST *v115; // rcx
  SLIST_HEADER *v116; // rax
  bool v117; // [rsp+30h] [rbp-158h]
  unsigned int LockArray_high; // [rsp+34h] [rbp-154h]
  char v119; // [rsp+38h] [rbp-150h]
  unsigned int v120; // [rsp+3Ch] [rbp-14Ch]
  _BYTE *v121; // [rsp+40h] [rbp-148h]
  unsigned __int8 v122; // [rsp+48h] [rbp-140h]
  char v123; // [rsp+49h] [rbp-13Fh]
  __int16 v124; // [rsp+4Ah] [rbp-13Eh]
  NET_BUFFER_LIST **v125; // [rsp+50h] [rbp-138h]
  __int64 v126; // [rsp+58h] [rbp-130h]
  _QWORD **v127; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v128; // [rsp+68h] [rbp-120h]
  NET_BUFFER_LIST *v129; // [rsp+70h] [rbp-118h]
  NET_BUFFER_LIST *v130; // [rsp+78h] [rbp-110h]
  unsigned int v131; // [rsp+80h] [rbp-108h]
  unsigned int v132; // [rsp+84h] [rbp-104h]
  unsigned int v133; // [rsp+88h] [rbp-100h]
  int v134; // [rsp+8Ch] [rbp-FCh]
  ULONG DataOffsetDelta; // [rsp+90h] [rbp-F8h]
  __int64 v136; // [rsp+98h] [rbp-F0h]
  __int64 v137; // [rsp+A0h] [rbp-E8h]
  __int64 v138; // [rsp+A8h] [rbp-E0h] BYREF
  char *v139; // [rsp+B8h] [rbp-D0h]
  __int64 v140; // [rsp+C0h] [rbp-C8h]
  __int64 v141; // [rsp+C8h] [rbp-C0h]
  __int64 v142; // [rsp+D0h] [rbp-B8h]
  char *v143; // [rsp+D8h] [rbp-B0h]
  __int128 v144; // [rsp+E0h] [rbp-A8h] BYREF
  _QWORD *v145; // [rsp+F0h] [rbp-98h]
  __int64 v146; // [rsp+F8h] [rbp-90h]
  __int64 v147; // [rsp+100h] [rbp-88h]
  char *v148; // [rsp+108h] [rbp-80h]
  PNET_BUFFER NetBuffer; // [rsp+110h] [rbp-78h]
  NET_BUFFER_LIST *v150; // [rsp+118h] [rbp-70h]
  __int64 v151; // [rsp+120h] [rbp-68h]
  __int64 v152; // [rsp+128h] [rbp-60h]
  _QWORD v153[4]; // [rsp+130h] [rbp-58h] BYREF
  NET_BUFFER_LIST *v155; // [rsp+198h] [rbp+10h] BYREF
  unsigned __int8 v156; // [rsp+1A0h] [rbp+18h]
  KIRQL v157; // [rsp+1A8h] [rbp+20h]

  v155 = a2;
  v129 = 0LL;
  p_Next = 0LL;
  v125 = 0LL;
  v4 = 0;
  v120 = 0;
  v5 = *(_QWORD ***)(a1 + 8);
  v128 = 0;
  v131 = 0;
  v141 = 0LL;
  v6 = *v5;
  v157 = 0;
  v119 = 0;
  v127 = v5;
  v7 = v6[5];
  v137 = v7;
  v124 = *(_WORD *)(v7 + 28);
  DataOffsetDelta = *((unsigned __int8 *)v5[6] + 8);
  v8 = v5[12];
  if ( v8 && !*((_BYTE *)v8 + 40) && ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v8[2], 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, &v155);
    ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v5[12][2], 1u);
    if ( !v155 )
    {
      return;
    }
    v119 = 1;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v117 = 0;
    v157 = KfRaiseIrql(2u);
  }
  else
  {
    v117 = 1;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 9LL * (v124 & 1);
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)AddressFamilyInformation[v9 + 4]) )
  {
    goto LABEL_216;
  }
  v10 = LOBYTE(AddressFamilyInformation[v9 + 3]);
  v11 = HIBYTE(AddressFamilyInformation[v9 + 3]);
  v12 = HIBYTE(AddressFamilyInformation[v9 + 2]);
  v133 = LOBYTE(AddressFamilyInformation[v9 + 1]);
  v136 = LockArray_high;
  v130 = v155;
  Scratch = v155->Scratch;
  v142 = 8LL * LockArray_high;
  v14 = *(_BYTE **)((char *)qword_1C0223180 + v142);
  v147 = LOBYTE(AddressFamilyInformation[v9 + 2]);
  v121 = v14;
  v156 = Scratch[v147];
  v15 = v7 + 72 * (v156 + 7LL);
  v126 = *(_QWORD *)(v15 + 56);
  v140 = v15;
  if ( *v14 || *((_DWORD *)v5 + 108) )
  {
    goto LABEL_208;
  }
  do
  {
    v16 = *(_DWORD *)(v15 + 52);
    if ( (v16 & 1) != 0 )
    {
      goto LABEL_216;
    }
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 52), v16 + 2, v16) );
  if ( ((_BYTE)v5[51] & 1) != 0 )
  {
LABEL_216:
    Alignment = v155;
    goto LABEL_209;
  }
  v146 = v11;
  v17 = &Scratch[v11];
  v139 = 0LL;
  v18 = (*(__int64 (__fastcall **)(_BYTE *))(v7 + 176))(&Scratch[v11]);
  v132 = v18;
  if ( !*(_BYTE *)(v7 + 19727) || ((v18 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v17) == 1 )
    {
      v23 = 1;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v17) != 3 )
      {
        goto LABEL_27;
      }
      v23 = 3;
    }
    AddressInAddressSet = IppFindAddressInAddressSet((__int64)v5, (__int64)v17, v23);
    if ( !AddressInAddressSet )
    {
      goto LABEL_27;
    }
  }
  else
  {
    AddressInAddressSet = IppFindAddressInAddressSet((__int64)v5, (__int64)v17, v18);
    if ( !AddressInAddressSet )
    {
      NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(*v5, (__int64)v5, 0LL, v17, v132);
      AddressInAddressSet = (__int64)NextHopInFwdCacheOrRouteTable;
      if ( !NextHopInFwdCacheOrRouteTable )
      {
        goto LABEL_27;
      }
      if ( !IppIsNextHopLocalAddress(NextHopInFwdCacheOrRouteTable) )
      {
        if ( *(_DWORD *)AddressInAddressSet != 1634496585 )
        {
          if ( *(_DWORD *)AddressInAddressSet == 1701736521 )
          {
            IppDereferenceNeighbor(v21);
            IppDereferenceNlClient(v126);
            Alignment = v155;
LABEL_209:
            v105 = LockArray_high;
            goto LABEL_210;
          }
LABEL_27:
          IppDereferenceNlClient(v126);
          Alignment = v155;
          goto LABEL_209;
        }
LABEL_26:
        IppDereferenceLocalAddress(v21);
        goto LABEL_27;
      }
    }
    if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) != 0 )
    {
      v21 = AddressInAddressSet;
      goto LABEL_26;
    }
  }
  v24 = v156;
  v25 = v121;
  v26 = 20;
  v152 = v10;
  if ( v156 != 6 )
  {
    v26 = 8;
  }
  v27 = v10;
  v28 = v12;
  v134 = v26;
  Alignment = v155;
  v130 = v155;
  *v121 = 1;
  v151 = v28;
  while ( 2 )
  {
    NetBuffer = Alignment->FirstNetBuffer;
    v29 = Alignment->Scratch;
    v30 = &v29[v146];
    v150 = Alignment;
    v36 = ((__int64)Alignment->NetBufferListInfo[9] & 0xFFFF00) == 0;
    v143 = &v29[v146];
    v31 = &v29[v27];
    v123 = v29[v28];
    v148 = &v29[v27];
    v32 = v29[v147];
    v122 = v32;
    if ( !v36 )
    {
      v33 = (char *)IpRssActivityBlocks + 1088 * v136;
      if ( LODWORD(Alignment->NetBufferListInfo[16]) == *(_DWORD *)v33 )
      {
        v34 = (int)Alignment->NetBufferListInfo[8];
        ++*((_QWORD *)v33 + 1);
        ++*(_QWORD *)&v33[8 * (v34 & 0x7F) + 24];
      }
      else
      {
        ++*((_QWORD *)v33 + 2);
      }
    }
    if ( !v139 )
    {
      goto LABEL_55;
    }
    if ( v124 != 23 )
    {
      if ( *(_DWORD *)v139 == *(_DWORD *)v31 )
      {
        v35 = **(_QWORD **)(AddressInAddressSet + 16);
        goto LABEL_47;
      }
LABEL_55:
      v4 = 0;
      v45 = (*v127)[5];
      v46 = (*(__int64 (__fastcall **)(char *, char *, _BYTE *))(v45 + 168))(v31, v139, v25);
      if ( v46 == 14 )
      {
        goto LABEL_73;
      }
      if ( *(_WORD *)(v45 + 28) == 23 )
      {
        if ( !*(_WORD *)v31
          && !*((_WORD *)v31 + 1)
          && !*((_WORD *)v31 + 2)
          && !*((_WORD *)v31 + 3)
          && !*((_WORD *)v31 + 4)
          && !*((_WORD *)v31 + 5)
          && !*((_WORD *)v31 + 6)
          && *((_WORD *)v31 + 7) == 256 )
        {
          goto LABEL_73;
        }
      }
      else if ( *v31 == 127 )
      {
        goto LABEL_73;
      }
      if ( v46 > 1 )
      {
        if ( v46 < 14 )
        {
          v47 = (_DWORD *)v127 + v46 + 196;
        }
        else
        {
          v47 = *v127;
        }
      }
      else
      {
        v47 = v127 + 1;
      }
      v4 = *v47 & 0xFFFFFFF;
LABEL_73:
      v48 = *(__int64 **)(AddressInAddressSet + 16);
      v25 = v121;
      v24 = v156;
      v139 = v31;
      v35 = *v48;
      if ( v124 == 23 )
      {
        goto LABEL_74;
      }
LABEL_47:
      v36 = *(_DWORD *)v35 == *(_DWORD *)v30;
      goto LABEL_48;
    }
    if ( *((_QWORD *)v139 + 1) != *((_QWORD *)v31 + 1) || *(_QWORD *)v139 != *(_QWORD *)v31 )
    {
      goto LABEL_55;
    }
    v35 = **(_QWORD **)(AddressInAddressSet + 16);
LABEL_74:
    if ( *(_QWORD *)(v35 + 8) != *((_QWORD *)v30 + 1) )
    {
      goto LABEL_76;
    }
    v36 = *(_QWORD *)v35 == *(_QWORD *)v30;
LABEL_48:
    if ( v36 )
    {
      v37 = 0;
      if ( v32 == v24 && v120 != 32 )
      {
        goto LABEL_51;
      }
      goto LABEL_77;
    }
LABEL_76:
    v37 = 1;
LABEL_77:
    v49 = v25 + 8;
    v139 = 0LL;
    v144 = 0LL;
    *(_QWORD *)&v25[152 * v120 - 144] = 0LL;
    v145 = 0LL;
    v50 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v51 = *v50;
    if ( *v50 )
    {
      if ( v51 == 1 )
      {
        ++v50[32];
      }
      else if ( v51 == 2 )
      {
        ++v50[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v50 + 2)) )
      {
        v52 = v155;
        *((_QWORD *)v50 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *v50 = 2;
        *((_OWORD *)v50 + 1) = 0LL;
        v130 = v52;
        *((_OWORD *)v50 + 2) = 0LL;
        *((_OWORD *)v50 + 3) = 0LL;
        *((_OWORD *)v50 + 4) = 0LL;
        *((_OWORD *)v50 + 5) = 0LL;
        *((_OWORD *)v50 + 6) = 0LL;
      }
      else
      {
        *v50 = 1;
        *((_OWORD *)v50 + 2) = 0LL;
        *((_OWORD *)v50 + 3) = 0LL;
        *((_OWORD *)v50 + 4) = 0LL;
        *((_OWORD *)v50 + 5) = 0LL;
        *((_OWORD *)v50 + 6) = 0LL;
        *((_OWORD *)v50 + 7) = 0LL;
        v50[32] = 1;
      }
      v50[28] = 1;
    }
    v53 = &v138;
    v138 = 0LL;
    v54 = *(_QWORD *)(v140 + 56);
    *(_QWORD *)&v144 = *(_QWORD *)(v54 + 32);
    *((_QWORD *)&v144 + 1) = v141;
    v145 = v49;
    (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v54 + 40) + 24LL))(&v144, v120);
    v56 = v125;
    v141 = *((_QWORD *)&v144 + 1);
    do
    {
      v57 = v49[1];
      v58 = v49;
      v49 = (_QWORD *)*v49;
      if ( !v57 )
      {
        goto LABEL_95;
      }
      v59 = *(_DWORD *)(v57 + 140);
      if ( v59 != -1073741249 && v59 != 1073741862 )
      {
        if ( v59 == -1073700844 )
        {
          *(_DWORD *)(v57 + 140) = 0;
          goto LABEL_103;
        }
        if ( v59 != -1073741250 && v59 != -1073741790 && v59 != -1071513340 )
        {
          *v53 = v57;
          v53 = (__int64 *)v57;
          *(_DWORD *)(v57 + 140) = 0;
LABEL_95:
          v57 = (__int64)v129;
          continue;
        }
      }
      *(_QWORD *)(v57 + 112) = 255LL;
LABEL_103:
      v55 = *((unsigned int *)v58 + 12);
      v62 = *(_NET_BUFFER **)(v57 + 8);
      CurrentMdlOffset = v62->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v55 )
      {
        NdisRetreatNetBufferDataStart(v62, v55, 0, NetioAllocateMdl);
      }
      else
      {
        v62->DataOffset -= v55;
        v62->DataLength += v55;
        v62->CurrentMdlOffset = CurrentMdlOffset - v55;
      }
      if ( v56 )
      {
        *v56 = (NET_BUFFER_LIST *)v57;
        v56 = (NET_BUFFER_LIST **)v57;
        goto LABEL_95;
      }
      v56 = (NET_BUFFER_LIST **)v57;
      v129 = (NET_BUFFER_LIST *)v57;
    }
    while ( v49 );
    v125 = v56;
    v31 = v148;
    if ( v138 )
    {
      *v53 = 0LL;
      LOBYTE(v55) = 1;
      NetioDereferenceNetBufferListChain(v138, v55);
    }
    v60 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v60 == 1 )
    {
      v61 = v60[32]-- == 1;
LABEL_111:
      if ( v61 )
      {
        *v60 = 0;
      }
    }
    else if ( *v60 == 2 )
    {
      v61 = v60[28]-- == 1;
      goto LABEL_111;
    }
    v64 = v137;
    if ( v119 )
    {
      v71 = v120;
      v67 = v136;
      v66 = v120;
    }
    else
    {
      v65 = v142;
      v66 = v120;
      *(_QWORD *)(*(_QWORD *)(v142 + *(_QWORD *)(a1 + 96)) + 48LL) += v120;
      v67 = v136;
      v68 = *(_QWORD *)(v65 + *(_QWORD *)(a1 + 96));
      v69 = v128;
      *(_QWORD *)(v68 + 56) += v128;
      v70 = 192 * v67;
      *(_QWORD *)(v70 + *(_QWORD *)(v64 + 20232)) += v120;
      *(_QWORD *)(*(_QWORD *)(v64 + 20232) + v70 + 8) += v69;
      v71 = v120;
    }
    *(_QWORD *)(192 * v67 + *(_QWORD *)(v64 + 20232) + 24) += v66;
    if ( v57 )
    {
      IppDereferenceNlClient(v126);
      IppDereferenceLocalAddress(AddressInAddressSet);
      p_Next = v125;
      *v121 = 0;
LABEL_208:
      Alignment = v130;
      goto LABEL_209;
    }
    if ( !v117 )
    {
      v131 += v71;
      if ( v131 >= 0x20 )
      {
        if ( KeShouldYieldProcessor() )
        {
          v72 = v157;
          *v121 = 0;
          KeLowerIrql(v72);
          v131 = 0;
          v157 = KfRaiseIrql(2u);
          LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
          LockArray_high = v73;
          v136 = v73;
          v142 = 8 * v73;
          v74 = (_BYTE *)*((_QWORD *)qword_1C0223180 + v73);
          v121 = v74;
          if ( !*v74 )
          {
            Alignment = v155;
            *v74 = 1;
            goto LABEL_123;
          }
          p_Next = v125;
          goto LABEL_216;
        }
      }
    }
    Alignment = v130;
LABEL_123:
    v128 = 0;
    v120 = 0;
    if ( v122 == v156 )
    {
      goto LABEL_130;
    }
    v156 = v122;
    v75 = 20;
    if ( v122 != 6 )
    {
      v75 = 8;
    }
    v134 = v75;
    IppDereferenceNlClient(v126);
    v76 = v64 + 72 * (v122 + 7LL);
    v126 = *(_QWORD *)(v76 + 56);
    v140 = v76;
    while ( 2 )
    {
      v77 = *(_DWORD *)(v76 + 52);
      if ( (v77 & 1) != 0 )
      {
        IppDereferenceLocalAddress(AddressInAddressSet);
        Alignment = v155;
        p_Next = v125;
        *v121 = 0;
        goto LABEL_209;
      }
      if ( v77 != _InterlockedCompareExchange((volatile signed __int32 *)(v76 + 52), v77 + 2, v77) )
      {
        continue;
      }
      break;
    }
    Alignment = v155;
LABEL_130:
    if ( !v37 )
    {
LABEL_51:
      v38 = v127;
      goto LABEL_52;
    }
    IppDereferenceLocalAddress(AddressInAddressSet);
    if ( !*(_BYTE *)(v64 + 19727) || ((v132 - 1) & 0xFFFFFFFD) != 0 )
    {
      v83 = (__int64)v143;
      if ( (*(unsigned int (__fastcall **)(char *))(v64 + 176))(v143) == 1 )
      {
        v84 = 1;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(v64 + 176))(v83) != 3 )
        {
LABEL_139:
          IppDereferenceNlClient(v126);
          p_Next = v125;
          *v121 = 0;
          goto LABEL_209;
        }
        v84 = 3;
      }
      v38 = v127;
      AddressInAddressSet = IppFindAddressInAddressSet((__int64)v127, v83, v84);
      if ( AddressInAddressSet )
      {
        goto LABEL_52;
      }
      goto LABEL_139;
    }
    v78 = v143;
    v79 = (*(__int64 (__fastcall **)(char *))(v64 + 176))(v143);
    v38 = v127;
    v132 = v79;
    v80 = v79;
    AddressInAddressSet = IppFindAddressInAddressSet((__int64)v127, (__int64)v78, v79);
    if ( AddressInAddressSet )
    {
      goto LABEL_136;
    }
    v81 = IppFindNextHopInFwdCacheOrRouteTable(*v127, (__int64)v127, 0LL, v78, v80);
    AddressInAddressSet = (__int64)v81;
    if ( !v81 )
    {
      goto LABEL_139;
    }
    if ( !IppIsNextHopLocalAddress(v81) )
    {
      if ( *(_DWORD *)AddressInAddressSet == 1634496585 )
      {
LABEL_138:
        IppDereferenceLocalAddress(v82);
      }
      else if ( *(_DWORD *)AddressInAddressSet == 1701736521 )
      {
        IppDereferenceNeighbor(v82);
      }
      goto LABEL_139;
    }
LABEL_136:
    if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) != 0 )
    {
      v82 = AddressInAddressSet;
      goto LABEL_138;
    }
LABEL_52:
    v39 = NetBuffer;
    v40 = v133;
    v41 = v133 + v134;
    DataLength = NetBuffer->DataLength;
    v128 += DataLength - DataOffsetDelta;
    v43 = v133 + v134 + DataOffsetDelta;
    if ( v43 )
    {
      v44 = v43 + NetBuffer->CurrentMdlOffset;
      if ( v44 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(NetBuffer, v43, 0, 0LL);
      }
      else
      {
        NetBuffer->DataOffset += v43;
        v39->CurrentMdlOffset = v44;
        v39->DataLength = DataLength - v43;
      }
      v40 = v133;
    }
    v85 = v121;
    v86 = &v121[152 * v120++];
    *((_QWORD *)v86 + 2) = Alignment;
    *((_QWORD *)v86 + 1) = v86 + 160;
    v87 = v86[24];
    v86[25] = 0;
    *((_DWORD *)v86 + 7) = v4;
    v86[24] = v87 & 0xF6 | 8;
    *((_QWORD *)v86 + 4) = v31;
    *((_QWORD *)v86 + 5) = AddressInAddressSet;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
    {
      v88 = *(_DWORD *)(AddressInAddressSet + 188);
    }
    else
    {
      v88 = 0;
    }
    *((_DWORD *)v86 + 12) = v88;
    *((_DWORD *)v86 + 13) = v156;
    *((_DWORD *)v86 + 14) = v41;
    *((_QWORD *)v86 + 8) = v38;
    *((_DWORD *)v86 + 18) = *(_DWORD *)(a1 + 24);
    *((_QWORD *)v86 + 10) = (char *)Alignment->Scratch + v40;
    v89 = v150;
    *((_QWORD *)v86 + 11) = 0LL;
    Alignment = (NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v130 = Alignment;
    v89->Link.Alignment = 0LL;
    v89->Scratch = 0LL;
    v89->Status = 261;
    v36 = *(_DWORD *)(AddressInAddressSet + 24) == 1;
    v155 = Alignment;
    if ( v36 )
    {
      v90 = *((_BYTE *)v38 + 467);
      v91 = v123 & 0x1F;
      if ( (unsigned __int8)(v123 & 0x1F) < v90 )
      {
        if ( v91 )
        {
          if ( *(_DWORD *)AddressInAddressSet != 1634496585
            || !HasPrefix(v31, **(char ***)(AddressInAddressSet + 16), *(_DWORD *)(AddressInAddressSet + 188))
            || (v91 = 31, v90 > 0x1Fu) )
          {
            *((_BYTE *)v38 + 467) = v91;
          }
        }
      }
      v85 = v121;
    }
    if ( Alignment )
    {
      v25 = v121;
      v24 = v156;
      v28 = v151;
      v27 = v152;
      continue;
    }
    break;
  }
  *((_QWORD *)v86 + 1) = 0LL;
  v92 = v85 + 8;
  v93 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v94 = *v93;
  if ( *v93 )
  {
    if ( v94 == 1 )
    {
      ++v93[32];
    }
    else if ( v94 == 2 )
    {
      ++v93[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v93 + 2)) )
    {
      Alignment = v155;
      *((_QWORD *)v93 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *v93 = 2;
      *((_OWORD *)v93 + 1) = 0LL;
      *((_OWORD *)v93 + 2) = 0LL;
      *((_OWORD *)v93 + 3) = 0LL;
      *((_OWORD *)v93 + 4) = 0LL;
      *((_OWORD *)v93 + 5) = 0LL;
      *((_OWORD *)v93 + 6) = 0LL;
    }
    else
    {
      *v93 = 1;
      *((_OWORD *)v93 + 2) = 0LL;
      *((_OWORD *)v93 + 3) = 0LL;
      *((_OWORD *)v93 + 4) = 0LL;
      *((_OWORD *)v93 + 5) = 0LL;
      *((_OWORD *)v93 + 6) = 0LL;
      *((_OWORD *)v93 + 7) = 0LL;
      v93[32] = 1;
    }
    v93[28] = 1;
  }
  p_Alignment = &v127;
  v127 = 0LL;
  v96 = *(_QWORD *)(v140 + 56);
  v153[0] = *(_QWORD *)(v96 + 32);
  v153[1] = v141;
  v153[2] = v85 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v96 + 40) + 24LL))(v153, v120);
  p_Next = v125;
  while ( 2 )
  {
    v98 = (NET_BUFFER_LIST *)v92[1];
    v99 = v92;
    v92 = (_QWORD *)*v92;
    if ( v98 )
    {
      Status = v98->Status;
      switch ( Status )
      {
        case -1073741249:
        case 1073741862:
          goto LABEL_190;
        case -1073700844:
          v98->Status = 0;
          break;
        case -1073741250:
        case -1073741790:
        case -1071513340:
LABEL_190:
          v98->Scratch = (PVOID)255;
          break;
        default:
          *p_Alignment = v98;
          p_Alignment = &v98->Link.Alignment;
          v98->Status = 0;
          goto LABEL_183;
      }
      v97 = *((unsigned int *)v99 + 12);
      FirstNetBuffer = v98->FirstNetBuffer;
      v104 = FirstNetBuffer->CurrentMdlOffset;
      if ( v104 < (unsigned int)v97 )
      {
        NdisRetreatNetBufferDataStart(FirstNetBuffer, v97, 0, NetioAllocateMdl);
      }
      else
      {
        FirstNetBuffer->DataOffset -= v97;
        FirstNetBuffer->DataLength += v97;
        FirstNetBuffer->CurrentMdlOffset = v104 - v97;
      }
      if ( p_Next )
      {
        *p_Next = v98;
        p_Next = &v98->Next;
        goto LABEL_183;
      }
      p_Next = &v98->Next;
      v129 = v98;
    }
    else
    {
LABEL_183:
      v98 = v129;
    }
    if ( v92 )
    {
      continue;
    }
    break;
  }
  v125 = p_Next;
  if ( v127 )
  {
    *p_Alignment = 0LL;
    LOBYTE(v97) = 1;
    NetioDereferenceNetBufferListChain((__int64)v127, v97);
  }
  v101 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v101 == 1 )
  {
    v102 = v101[32]-- == 1;
LABEL_199:
    if ( v102 )
    {
      *v101 = 0;
    }
  }
  else if ( *v101 == 2 )
  {
    v102 = v101[28]-- == 1;
    goto LABEL_199;
  }
  v105 = LockArray_high;
  v106 = v137;
  if ( v119 )
  {
    v109 = 192LL * LockArray_high;
  }
  else
  {
    v107 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * LockArray_high);
    *(_QWORD *)(v107 + 48) += v120;
    v108 = v128;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * LockArray_high) + 56LL) += v128;
    v109 = 192LL * LockArray_high;
    *(_QWORD *)(v109 + *(_QWORD *)(v106 + 20232)) += v120;
    *(_QWORD *)(v109 + *(_QWORD *)(v106 + 20232) + 8) += v108;
  }
  *(_QWORD *)(*(_QWORD *)(v106 + 20232) + v109 + 24) += v120;
  IppDereferenceLocalAddress(AddressInAddressSet);
  IppDereferenceNlClient(v126);
  *v121 = 0;
  if ( v98 )
  {
LABEL_210:
    v110 = 0;
    v111 = (SLIST_HEADER *)Alignment;
    if ( Alignment )
    {
      v112 = DataOffsetDelta;
      do
      {
        Region = (_NET_BUFFER *)v111->Region;
        v111[7].Alignment = 0LL;
        if ( v112 )
        {
          v114 = v112 + Region->CurrentMdlOffset;
          if ( v114 >= *(_DWORD *)(Region->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(Region, v112, 0, 0LL);
          }
          else
          {
            Region->DataOffset += v112;
            Region->DataLength -= v112;
            Region->CurrentMdlOffset = v114;
          }
        }
        v111 = (SLIST_HEADER *)v111->Alignment;
        ++v110;
      }
      while ( v111 );
      p_Next = v125;
    }
    v115 = v129;
    if ( v129 )
    {
      v116 = (SLIST_HEADER *)v129;
      do
      {
        v116 = (SLIST_HEADER *)v116->Alignment;
        ++v110;
      }
      while ( v116 );
      *p_Next = Alignment;
      Alignment = v115;
    }
    if ( TcpipGlobalCounters && v124 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * v105 + 3) += v110;
    }
    if ( !v117 )
    {
      KeLowerIrql(v157);
    }
    IppReceivePackets(a1, Alignment, v117, 0);
    return;
  }
  if ( !v117 )
  {
    KeLowerIrql(v157);
  }
}
