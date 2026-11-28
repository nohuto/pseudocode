/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C006E1C0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSet @ 0x1C006F3E0 (IppFindAddressInAddressSet.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 *     HasPrefix @ 0x1C007156C (HasPrefix.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppIsNextHopLocalAddress @ 0x1C01710EC (IppIsNextHopLocalAddress.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0188340 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r15
  _QWORD *v3; // r13
  _QWORD *v4; // r14
  _QWORD *v5; // r12
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONG v9; // esi
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rsi
  __int64 v15; // r14
  _BYTE *v16; // rcx
  __int64 v17; // r8
  signed __int32 v18; // eax
  __int64 v19; // rdi
  __int64 v20; // r13
  unsigned int v21; // eax
  __int64 AddressInAddressSet; // r15
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int8 v26; // r9
  _BYTE *v27; // r11
  int v28; // eax
  __int64 *v29; // r12
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r14
  unsigned __int8 v35; // si
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  bool v39; // zf
  __int64 v40; // rdi
  int v41; // eax
  _DWORD *v42; // rax
  _QWORD *v43; // r14
  int *v44; // rdi
  int v45; // eax
  __int64 *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // r12
  _QWORD *v50; // rdi
  _QWORD *v51; // rcx
  int v52; // eax
  _DWORD *v53; // rcx
  bool v54; // zf
  struct _NET_BUFFER *v55; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rcx
  unsigned int v62; // edx
  _BYTE *v63; // r14
  int v64; // eax
  __int64 v65; // rcx
  signed __int32 v66; // eax
  __int64 v67; // rdi
  int v68; // esi
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdi
  __int64 v72; // r8
  PNET_BUFFER v73; // r10
  unsigned int v74; // r8d
  unsigned int v75; // edi
  ULONG DataLength; // ecx
  ULONG v77; // edx
  ULONG v78; // r8d
  __int64 v79; // rsi
  _BYTE *v80; // rcx
  char v81; // al
  int v82; // eax
  _QWORD *v83; // rdx
  _QWORD *v84; // rax
  char v85; // di
  unsigned __int8 v86; // r11
  _QWORD *v87; // rdi
  int *v88; // rbx
  int v89; // eax
  __int64 **v90; // rsi
  __int64 v91; // rcx
  __int64 v92; // rdx
  _QWORD *v93; // rbx
  _QWORD *v94; // rcx
  int v95; // eax
  _DWORD *v96; // rcx
  bool v97; // zf
  struct _NET_BUFFER *v98; // rcx
  unsigned int v99; // eax
  __int64 v100; // r9
  __int64 v101; // r10
  __int64 v102; // rcx
  __int64 v103; // rcx
  unsigned int v104; // edi
  _QWORD *i; // rbx
  struct _NET_BUFFER *v106; // rcx
  ULONG v107; // edx
  _QWORD *v108; // rax
  bool v109; // [rsp+30h] [rbp-158h]
  ULONG v110; // [rsp+34h] [rbp-154h]
  char v111; // [rsp+38h] [rbp-150h]
  char v112; // [rsp+39h] [rbp-14Fh]
  unsigned __int8 v113; // [rsp+3Ah] [rbp-14Eh]
  _QWORD *v114; // [rsp+40h] [rbp-148h]
  unsigned int v115; // [rsp+48h] [rbp-140h]
  unsigned __int8 v116; // [rsp+4Ch] [rbp-13Ch]
  char v117; // [rsp+4Dh] [rbp-13Bh]
  __int16 v118; // [rsp+4Eh] [rbp-13Ah]
  _BYTE *v119; // [rsp+50h] [rbp-138h]
  __int64 v120; // [rsp+58h] [rbp-130h]
  unsigned int v121; // [rsp+60h] [rbp-128h]
  _QWORD *v122; // [rsp+68h] [rbp-120h]
  __int64 *v123; // [rsp+70h] [rbp-118h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+78h] [rbp-110h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+7Ch] [rbp-10Ch]
  unsigned int v126; // [rsp+80h] [rbp-108h]
  unsigned int v127; // [rsp+84h] [rbp-104h]
  unsigned int v128; // [rsp+88h] [rbp-100h]
  int v129; // [rsp+8Ch] [rbp-FCh]
  __int64 v130; // [rsp+90h] [rbp-F8h]
  __int64 v131; // [rsp+98h] [rbp-F0h]
  __int64 v132; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v133; // [rsp+A8h] [rbp-E0h]
  __int64 v134; // [rsp+B0h] [rbp-D8h]
  __int64 v135; // [rsp+B8h] [rbp-D0h]
  __int64 v136; // [rsp+C0h] [rbp-C8h]
  __int64 v137; // [rsp+C8h] [rbp-C0h]
  __int64 v138; // [rsp+D0h] [rbp-B8h]
  __int128 v139; // [rsp+D8h] [rbp-B0h] BYREF
  _QWORD *v140; // [rsp+E8h] [rbp-A0h]
  __int64 v141; // [rsp+F8h] [rbp-90h]
  __int64 v142; // [rsp+100h] [rbp-88h]
  PNET_BUFFER NetBuffer; // [rsp+108h] [rbp-80h]
  _QWORD *v144; // [rsp+110h] [rbp-78h]
  _QWORD *v145; // [rsp+118h] [rbp-70h]
  __int64 v146; // [rsp+120h] [rbp-68h]
  __int64 v147; // [rsp+128h] [rbp-60h]
  _QWORD v148[11]; // [rsp+130h] [rbp-58h] BYREF
  _QWORD *v150; // [rsp+198h] [rbp+10h] BYREF
  unsigned __int8 v151; // [rsp+1A0h] [rbp+18h]
  KIRQL v152; // [rsp+1A8h] [rbp+20h]

  v150 = a2;
  v2 = *(__int64 **)(a1 + 8);
  v3 = a2;
  v123 = v2;
  ProcNumber = 0;
  v4 = 0LL;
  v114 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = v2[12];
  v122 = 0LL;
  v115 = 0;
  v130 = *(_QWORD *)(*v2 + 40);
  v121 = 0;
  v126 = 0;
  v118 = *(_WORD *)(v130 + 28);
  v8 = v2[6];
  v137 = 0LL;
  v152 = 0;
  v111 = 0;
  v9 = *(unsigned __int8 *)(v8 + 8);
  v110 = v9;
  if ( v7
    && !*(_BYTE *)(v7 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, &v150);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[12] + 16), 1u);
    v3 = v150;
    if ( !v150 )
      return;
    v111 = 1;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v109 = 0;
    v152 = KfRaiseIrql(2u);
  }
  else
  {
    v109 = 1;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = 18LL * (v118 & 1);
  if ( !(unsigned int)KfdIsLayerEmpty(word_1C02138D8[v10 / 2]) )
    goto LABEL_214;
  v11 = v3[14];
  v12 = byte_1C02138D5[v10 + 2];
  v13 = v130;
  v14 = byte_1C02138D5[v10 + 1];
  v15 = byte_1C02138D5[v10];
  v128 = *((unsigned __int8 *)&unk_1C02138D2 + v10);
  v133 = CurrentProcessorNumber;
  v113 = v12;
  v138 = 8LL * CurrentProcessorNumber;
  v16 = *(_BYTE **)((char *)P + v138);
  v141 = *((unsigned __int8 *)&unk_1C02138D4 + v10);
  v119 = v16;
  v151 = *(_BYTE *)(v141 + v11);
  v17 = v130 + 72 * (v151 + 7LL);
  v120 = *(_QWORD *)(v17 + 56);
  v136 = v17;
  if ( *v16 || *((_DWORD *)v2 + 108) )
  {
LABEL_21:
    v4 = 0LL;
    goto LABEL_213;
  }
  do
  {
    v18 = *(_DWORD *)(v17 + 52);
    if ( (v18 & 1) != 0 )
      goto LABEL_20;
  }
  while ( v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 52), v18 + 2, v18) );
  if ( (v2[51] & 1) != 0 )
  {
LABEL_20:
    v3 = v150;
    goto LABEL_21;
  }
  v19 = v11 + v12;
  v131 = 0LL;
  v20 = v13;
  v21 = (*(__int64 (__fastcall **)(__int64))(v13 + 176))(v11 + v12);
  v127 = v21;
  if ( !*(_BYTE *)(v20 + 19726) || ((v21 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(v20 + 176))(v19) == 1 )
    {
      v25 = 1LL;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(v20 + 176))(v19) != 3 )
        goto LABEL_19;
      v25 = 3LL;
    }
    AddressInAddressSet = IppFindAddressInAddressSet(v2, v19, v25);
    if ( !AddressInAddressSet )
      goto LABEL_19;
  }
  else
  {
    AddressInAddressSet = IppFindAddressInAddressSet(v2, v19, v21);
    if ( !AddressInAddressSet )
    {
      NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(*v123, (__int64)v123, 0LL, v19, v127);
      AddressInAddressSet = NextHopInFwdCacheOrRouteTable;
      if ( !NextHopInFwdCacheOrRouteTable )
      {
LABEL_19:
        IppDereferenceNlClient(v120);
        goto LABEL_20;
      }
      if ( !(unsigned __int8)IppIsNextHopLocalAddress(NextHopInFwdCacheOrRouteTable) )
      {
        if ( *(_DWORD *)AddressInAddressSet != 1634496585 )
        {
          if ( *(_DWORD *)AddressInAddressSet == 1701736521 )
            IppDereferenceNeighbor(v24);
          goto LABEL_19;
        }
        goto LABEL_28;
      }
    }
    if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) != 0 )
    {
      v24 = AddressInAddressSet;
LABEL_28:
      IppDereferenceLocalAddress(v24);
      goto LABEL_19;
    }
  }
  v26 = v151;
  v27 = v119;
  v3 = v150;
  v28 = 20;
  v29 = v123;
  if ( v151 != 6 )
    v28 = 8;
  v30 = v15;
  v129 = v28;
  v31 = v14;
  v146 = v15;
  *v119 = 1;
  v147 = v14;
  while ( 2 )
  {
    NetBuffer = (PNET_BUFFER)v3[1];
    v144 = v3 + 14;
    v32 = v3[14];
    v33 = v32 + v113;
    v145 = v3;
    v39 = (v3[27] & 0xFFFF00) == 0;
    v142 = v32;
    v34 = v31 + v32;
    v117 = *(_BYTE *)(v30 + v32);
    v135 = v31 + v32;
    v134 = v33;
    v35 = *(_BYTE *)(v141 + v32);
    v116 = v35;
    if ( !v39 )
    {
      v36 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)v3 + 68) == *(_DWORD *)v36 )
      {
        v37 = *((_DWORD *)v3 + 52);
        ++*(_QWORD *)(v36 + 8);
        ++*(_QWORD *)(v36 + 8LL * (v37 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v36 + 16);
      }
    }
    if ( !v131 )
      goto LABEL_53;
    if ( v118 != 23 )
    {
      if ( *(_DWORD *)v131 == *(_DWORD *)v34 )
      {
        v38 = **(_QWORD **)(AddressInAddressSet + 16);
        goto LABEL_48;
      }
LABEL_53:
      v6 = 0;
      v40 = *(_QWORD *)(*v29 + 40);
      v41 = (*(__int64 (__fastcall **)(__int64))(v40 + 168))(v34);
      if ( v41 == 14 )
        goto LABEL_71;
      if ( *(_WORD *)(v40 + 28) == 23 )
      {
        if ( !*(_WORD *)v34
          && !*(_WORD *)(v34 + 2)
          && !*(_WORD *)(v34 + 4)
          && !*(_WORD *)(v34 + 6)
          && !*(_WORD *)(v34 + 8)
          && !*(_WORD *)(v34 + 10)
          && !*(_WORD *)(v34 + 12)
          && *(_WORD *)(v34 + 14) == 256 )
        {
          goto LABEL_71;
        }
      }
      else if ( *(_BYTE *)v34 == 127 )
      {
        goto LABEL_71;
      }
      if ( v41 > 1 )
      {
        if ( v41 < 14 )
          v42 = (_DWORD *)v29 + v41 + 194;
        else
          v42 = (_DWORD *)*v29;
      }
      else
      {
        v42 = v29 + 1;
      }
      v6 = *v42 & 0xFFFFFFF;
LABEL_71:
      v33 = v134;
      v27 = v119;
      v26 = v151;
      v38 = **(_QWORD **)(AddressInAddressSet + 16);
      v131 = v34;
      if ( v118 == 23 )
        goto LABEL_72;
LABEL_48:
      v39 = *(_DWORD *)v38 == *(_DWORD *)v33;
      goto LABEL_49;
    }
    if ( *(_QWORD *)(v131 + 8) != *(_QWORD *)(v34 + 8) || *(_QWORD *)v131 != *(_QWORD *)v34 )
      goto LABEL_53;
    v38 = **(_QWORD **)(AddressInAddressSet + 16);
LABEL_72:
    if ( *(_QWORD *)(v38 + 8) != *(_QWORD *)(v33 + 8) )
      goto LABEL_74;
    v39 = *(_QWORD *)v38 == *(_QWORD *)v33;
LABEL_49:
    if ( v39 )
    {
      v112 = 0;
      if ( v35 == v26 && v115 != 32 )
        goto LABEL_143;
      goto LABEL_75;
    }
LABEL_74:
    v112 = 1;
LABEL_75:
    v43 = v27 + 8;
    v131 = 0LL;
    v139 = 0LL;
    *(_QWORD *)&v27[152 * v115 - 144] = 0LL;
    v140 = 0LL;
    v44 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v45 = *v44;
    if ( *v44 )
    {
      if ( v45 == 1 )
      {
        ++v44[32];
      }
      else if ( v45 == 2 )
      {
        ++v44[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v44 + 2)) )
      {
        v3 = v150;
        *((_QWORD *)v44 + 1) = MEMORY[0xFFFFF78000000008];
        *v44 = 2;
        *((_OWORD *)v44 + 1) = 0LL;
        *((_OWORD *)v44 + 2) = 0LL;
        *((_OWORD *)v44 + 3) = 0LL;
        *((_OWORD *)v44 + 4) = 0LL;
        *((_OWORD *)v44 + 5) = 0LL;
        *((_OWORD *)v44 + 6) = 0LL;
      }
      else
      {
        *v44 = 1;
        *((_OWORD *)v44 + 2) = 0LL;
        *((_OWORD *)v44 + 3) = 0LL;
        *((_OWORD *)v44 + 4) = 0LL;
        *((_OWORD *)v44 + 5) = 0LL;
        *((_OWORD *)v44 + 6) = 0LL;
        *((_OWORD *)v44 + 7) = 0LL;
        v44[32] = 1;
      }
      v44[28] = 1;
    }
    v46 = &v132;
    v132 = 0LL;
    v47 = *(_QWORD *)(v136 + 56);
    *(_QWORD *)&v139 = *(_QWORD *)(v47 + 32);
    *((_QWORD *)&v139 + 1) = v137;
    v140 = v43;
    (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v47 + 40) + 24LL))(&v139, v115);
    v49 = v122;
    v137 = *((_QWORD *)&v139 + 1);
    do
    {
      v50 = (_QWORD *)v43[1];
      v51 = v43;
      v43 = (_QWORD *)*v43;
      if ( !v50 )
        goto LABEL_93;
      v52 = *((_DWORD *)v50 + 35);
      if ( v52 != -1073741249 && v52 != 1073741862 )
      {
        if ( v52 == -1073700844 )
        {
          *((_DWORD *)v50 + 35) = 0;
          goto LABEL_101;
        }
        if ( v52 != -1073741250 && v52 != -1073741790 && v52 != -1071513340 )
        {
          *v46 = (__int64)v50;
          v46 = v50;
          *((_DWORD *)v50 + 35) = 0;
LABEL_93:
          v50 = v114;
          continue;
        }
      }
      v50[14] = 255LL;
LABEL_101:
      v48 = *((unsigned int *)v51 + 12);
      v55 = (struct _NET_BUFFER *)v50[1];
      CurrentMdlOffset = v55->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v48 )
      {
        NdisRetreatNetBufferDataStart(v55, v48, 0, NetioAllocateMdl);
      }
      else
      {
        v55->DataOffset -= v48;
        v55->DataLength += v48;
        v55->CurrentMdlOffset = CurrentMdlOffset - v48;
      }
      if ( v49 )
      {
        *v49 = v50;
        v49 = v50;
        goto LABEL_93;
      }
      v49 = v50;
      v114 = v50;
    }
    while ( v43 );
    v122 = v49;
    if ( v132 )
    {
      *v46 = 0LL;
      LOBYTE(v48) = 1;
      NetioDereferenceNetBufferListChain(v132, v48);
    }
    v53 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v53 == 1 )
    {
      v54 = v53[32]-- == 1;
LABEL_109:
      if ( v54 )
        *v53 = 0;
    }
    else if ( *v53 == 2 )
    {
      v54 = v53[28]-- == 1;
      goto LABEL_109;
    }
    v57 = v130;
    if ( v111 )
    {
      v62 = v115;
      v60 = v133;
      v59 = v115;
    }
    else
    {
      v58 = v138;
      v59 = v115;
      *(_QWORD *)(*(_QWORD *)(v138 + *(_QWORD *)(a1 + 96)) + 48LL) += v115;
      v60 = v133;
      *(_QWORD *)(*(_QWORD *)(v58 + *(_QWORD *)(a1 + 96)) + 56LL) += v121;
      v61 = 192 * v60;
      *(_QWORD *)(*(_QWORD *)(v57 + 20232) + v61) += v115;
      *(_QWORD *)(*(_QWORD *)(v57 + 20232) + v61 + 8) += v121;
      v62 = v115;
    }
    *(_QWORD *)(192 * v60 + *(_QWORD *)(v57 + 20232) + 24) += v59;
    if ( v50 )
    {
      IppDereferenceNlClient(v120);
      IppDereferenceLocalAddress(AddressInAddressSet);
      *v119 = 0;
      goto LABEL_211;
    }
    if ( v109 || (v126 += v62, v126 < 0x20) || !KeShouldYieldProcessor() )
    {
      v63 = v119;
    }
    else
    {
      *v119 = 0;
      KeLowerIrql(v152);
      v126 = 0;
      v152 = KfRaiseIrql(2u);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
      v133 = CurrentProcessorNumber;
      v138 = 8LL * CurrentProcessorNumber;
      v63 = *(_BYTE **)((char *)P + v138);
      v119 = v63;
      if ( *v63 )
        goto LABEL_211;
      *v63 = 1;
    }
    v121 = 0;
    v115 = 0;
    if ( v116 == v151 )
      goto LABEL_128;
    v151 = v116;
    v64 = 20;
    if ( v116 != 6 )
      v64 = 8;
    v129 = v64;
    IppDereferenceNlClient(v120);
    v65 = v57 + 72 * (v116 + 7LL);
    v120 = *(_QWORD *)(v65 + 56);
    v136 = v65;
    do
    {
      v66 = *(_DWORD *)(v65 + 52);
      if ( (v66 & 1) != 0 )
      {
        IppDereferenceLocalAddress(AddressInAddressSet);
        v3 = v150;
        *v63 = 0;
        goto LABEL_211;
      }
    }
    while ( v66 != _InterlockedCompareExchange((volatile signed __int32 *)(v65 + 52), v66 + 2, v66) );
    v3 = v150;
LABEL_128:
    if ( !v112 )
    {
      v34 = v135;
LABEL_143:
      v29 = v123;
      goto LABEL_144;
    }
    IppDereferenceLocalAddress(AddressInAddressSet);
    if ( *(_BYTE *)(v57 + 19726) && ((v127 - 1) & 0xFFFFFFFD) == 0 )
    {
      v67 = v142 + v113;
      v29 = v123;
      v127 = (*(__int64 (__fastcall **)(__int64))(v57 + 176))(v67);
      v68 = v127;
      AddressInAddressSet = IppFindAddressInAddressSet(v123, v67, v127);
      if ( AddressInAddressSet )
        goto LABEL_134;
      v69 = IppFindNextHopInFwdCacheOrRouteTable(*v123, (__int64)v123, 0LL, v67, v68);
      AddressInAddressSet = v69;
      if ( !v69 )
        goto LABEL_168;
      if ( (unsigned __int8)IppIsNextHopLocalAddress(v69) )
      {
LABEL_134:
        if ( ((*(_DWORD *)(AddressInAddressSet + 24) - 1) & 0xFFFFFFFD) == 0 )
        {
          v34 = v135;
          goto LABEL_144;
        }
        v70 = AddressInAddressSet;
LABEL_167:
        IppDereferenceLocalAddress(v70);
        goto LABEL_168;
      }
      if ( *(_DWORD *)AddressInAddressSet == 1634496585 )
        goto LABEL_167;
      if ( *(_DWORD *)AddressInAddressSet == 1701736521 )
      {
        IppDereferenceNeighbor(v70);
        IppDereferenceNlClient(v120);
        *v63 = 0;
        goto LABEL_211;
      }
LABEL_168:
      IppDereferenceNlClient(v120);
      *v63 = 0;
LABEL_211:
      v5 = v122;
LABEL_212:
      v4 = v114;
LABEL_213:
      v9 = v110;
LABEL_214:
      v104 = 0;
      for ( i = v3; i; ++v104 )
      {
        v106 = (struct _NET_BUFFER *)i[1];
        i[14] = 0LL;
        if ( v9 )
        {
          v107 = v9 + v106->CurrentMdlOffset;
          if ( v107 >= *(_DWORD *)(v106->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v106, v9, 0, 0LL);
          }
          else
          {
            v106->DataOffset += v9;
            v106->DataLength -= v9;
            v106->CurrentMdlOffset = v107;
          }
        }
        i = (_QWORD *)*i;
      }
      if ( v4 )
      {
        v108 = v4;
        do
        {
          v108 = (_QWORD *)*v108;
          ++v104;
        }
        while ( v108 );
        *v5 = v3;
        v3 = v4;
      }
      if ( TcpipGlobalCounters && v118 == 2 )
        *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 3) += v104;
      if ( !v109 )
        KeLowerIrql(v152);
      IppReceivePackets(a1, v3, v109, 0);
      return;
    }
    v71 = v134;
    if ( (*(unsigned int (__fastcall **)(__int64))(v57 + 176))(v134) == 1 )
    {
      v72 = 1LL;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(v57 + 176))(v71) != 3 )
        goto LABEL_168;
      v72 = 3LL;
    }
    v29 = v123;
    AddressInAddressSet = IppFindAddressInAddressSet(v123, v71, v72);
    if ( !AddressInAddressSet )
      goto LABEL_168;
    v34 = v135;
LABEL_144:
    v73 = NetBuffer;
    v74 = v128;
    v75 = v128 + v129;
    DataLength = NetBuffer->DataLength;
    v121 += DataLength - v110;
    v77 = v128 + v129 + v110;
    if ( v77 )
    {
      v78 = v77 + NetBuffer->CurrentMdlOffset;
      if ( v78 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(NetBuffer, v77, 0, 0LL);
      }
      else
      {
        NetBuffer->DataOffset += v77;
        v73->CurrentMdlOffset = v78;
        v73->DataLength = DataLength - v77;
      }
      v74 = v128;
    }
    v27 = v119;
    v79 = v115;
    v80 = &v119[152 * v115++];
    *((_QWORD *)v80 + 2) = v3;
    *((_QWORD *)v80 + 1) = v80 + 160;
    v81 = v80[24];
    v80[25] = 0;
    *((_DWORD *)v80 + 7) = v6;
    v80[24] = v81 & 0xF6 | 8;
    *((_QWORD *)v80 + 4) = v34;
    *((_QWORD *)v80 + 5) = AddressInAddressSet;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
      v82 = *(_DWORD *)(AddressInAddressSet + 160);
    else
      v82 = 0;
    v83 = v144;
    *((_DWORD *)v80 + 12) = v82;
    *((_DWORD *)v80 + 13) = v151;
    *((_DWORD *)v80 + 14) = v75;
    *((_QWORD *)v80 + 8) = v29;
    *((_DWORD *)v80 + 18) = *(_DWORD *)(a1 + 24);
    *((_QWORD *)v80 + 10) = *v83 + v74;
    v84 = v145;
    *((_QWORD *)v80 + 11) = 0LL;
    v3 = (_QWORD *)*v3;
    *v83 = 0LL;
    *v84 = 0LL;
    *((_DWORD *)v84 + 35) = 261;
    v39 = *(_DWORD *)(AddressInAddressSet + 24) == 1;
    v150 = v3;
    if ( v39 )
    {
      v85 = v117 & 0x1F;
      if ( (unsigned int)(v117 & 0x1F) < *((_BYTE *)v29 + 467) )
      {
        if ( v85 )
        {
          if ( *(_DWORD *)AddressInAddressSet != 1634496585
            || !(unsigned __int8)HasPrefix(
                                   v34,
                                   **(_QWORD **)(AddressInAddressSet + 16),
                                   *(unsigned int *)(AddressInAddressSet + 160))
            || (v85 = 31, v86 > 0x1Fu) )
          {
            *((_BYTE *)v29 + 467) = v85;
          }
        }
      }
      v27 = v119;
    }
    if ( v3 )
    {
      v26 = v151;
      v30 = v146;
      v31 = v147;
      continue;
    }
    break;
  }
  v87 = v27 + 8;
  *(_QWORD *)&v27[152 * v79 + 8] = 0LL;
  v88 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v89 = *v88;
  if ( *v88 )
  {
    if ( v89 == 1 )
    {
      ++v88[32];
    }
    else if ( v89 == 2 )
    {
      ++v88[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v88 + 2)) )
    {
      v3 = v150;
      *((_QWORD *)v88 + 1) = MEMORY[0xFFFFF78000000008];
      *v88 = 2;
      *((_OWORD *)v88 + 1) = 0LL;
      *((_OWORD *)v88 + 2) = 0LL;
      *((_OWORD *)v88 + 3) = 0LL;
      *((_OWORD *)v88 + 4) = 0LL;
      *((_OWORD *)v88 + 5) = 0LL;
      *((_OWORD *)v88 + 6) = 0LL;
    }
    else
    {
      *v88 = 1;
      *((_OWORD *)v88 + 2) = 0LL;
      *((_OWORD *)v88 + 3) = 0LL;
      *((_OWORD *)v88 + 4) = 0LL;
      *((_OWORD *)v88 + 5) = 0LL;
      *((_OWORD *)v88 + 6) = 0LL;
      *((_OWORD *)v88 + 7) = 0LL;
      v88[32] = 1;
    }
    v88[28] = 1;
  }
  v90 = &v123;
  v123 = 0LL;
  v91 = *(_QWORD *)(v136 + 56);
  v148[0] = *(_QWORD *)(v91 + 32);
  v148[1] = v137;
  v148[2] = v87;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v91 + 40) + 24LL))(v148, v115);
  v5 = v122;
  while ( 2 )
  {
    v93 = (_QWORD *)v87[1];
    v94 = v87;
    v87 = (_QWORD *)*v87;
    if ( v93 )
    {
      v95 = *((_DWORD *)v93 + 35);
      switch ( v95 )
      {
        case -1073741249:
        case 1073741862:
          goto LABEL_194;
        case -1073700844:
          *((_DWORD *)v93 + 35) = 0;
          break;
        case -1073741250:
        case -1073741790:
        case -1071513340:
LABEL_194:
          v93[14] = 255LL;
          break;
        default:
          *v90 = v93;
          v90 = (__int64 **)v93;
          *((_DWORD *)v93 + 35) = 0;
          goto LABEL_187;
      }
      v92 = *((unsigned int *)v94 + 12);
      v98 = (struct _NET_BUFFER *)v93[1];
      v99 = v98->CurrentMdlOffset;
      if ( v99 < (unsigned int)v92 )
      {
        NdisRetreatNetBufferDataStart(v98, v92, 0, NetioAllocateMdl);
      }
      else
      {
        v98->DataOffset -= v92;
        v98->DataLength += v92;
        v98->CurrentMdlOffset = v99 - v92;
      }
      if ( v5 )
      {
        *v5 = v93;
        v5 = v93;
        goto LABEL_187;
      }
      v5 = v93;
      v114 = v93;
    }
    else
    {
LABEL_187:
      v93 = v114;
    }
    if ( v87 )
      continue;
    break;
  }
  if ( v123 )
  {
    *v90 = 0LL;
    LOBYTE(v92) = 1;
    NetioDereferenceNetBufferListChain(v123, v92);
  }
  v96 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v96 == 1 )
  {
    v97 = v96[32]-- == 1;
LABEL_203:
    if ( v97 )
      *v96 = 0;
  }
  else if ( *v96 == 2 )
  {
    v97 = v96[28]-- == 1;
    goto LABEL_203;
  }
  v100 = CurrentProcessorNumber;
  v101 = v130;
  if ( !v111 )
  {
    v102 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    *(_QWORD *)(v102 + 48) += v115;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v100) + 56LL) += v121;
    v103 = 192 * v100;
    *(_QWORD *)(v103 + *(_QWORD *)(v101 + 20232)) += v115;
    *(_QWORD *)(v103 + *(_QWORD *)(v101 + 20232) + 8) += v121;
  }
  *(_QWORD *)(*(_QWORD *)(v101 + 20232) + 192 * v100 + 24) += v115;
  IppDereferenceLocalAddress(AddressInAddressSet);
  IppDereferenceNlClient(v120);
  *v119 = 0;
  if ( v93 )
    goto LABEL_212;
  if ( !v109 )
    KeLowerIrql(v152);
}
