/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C00049DC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0006834 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppRemoveSitePrefixEntry @ 0x1C0091A74 (IppRemoveSitePrefixEntry.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     IppNeighborReachableTicks @ 0x1C0099C00 (IppNeighborReachableTicks.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     CopyPrefix @ 0x1C009BD3C (CopyPrefix.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009C8F8 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppAddSitePrefixEntry @ 0x1C00AAB40 (IppAddSitePrefixEntry.c)
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C01726E4 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C01800B8 (IppLocalitySetManagedAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C01852F4 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A6B00 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01A75D0 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7F90 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A902C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9524 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9974 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(char *a1, _QWORD *a2)
{
  __int64 v2; // rax
  UINT v3; // r10d
  IN6_ADDR *v4; // r9
  __int64 v5; // r12
  struct _NET_BUFFER *v6; // r14
  int v7; // edi
  __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rax
  UCHAR v15; // r8
  int v16; // eax
  IN6_ADDR *p_a; // rcx
  __int64 v18; // rcx
  char v19; // r8
  unsigned __int8 v20; // r11
  KSPIN_LOCK *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  ULONG v23; // r12d
  PKSPIN_LOCK v24; // r8
  unsigned int v25; // edx
  unsigned __int8 v26; // bl
  unsigned int v27; // eax
  unsigned __int8 v28; // cl
  unsigned int v29; // ecx
  int v30; // edx
  unsigned int v31; // r8d
  ULONG CurrentMdlOffset; // eax
  __int64 v33; // rax
  __int64 PotentialRouterUnderLock; // rax
  char v35; // r10
  bool v36; // zf
  __int64 v37; // rax
  char *v38; // r15
  __int64 v39; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v40; // r12
  size_t v41; // r13
  unsigned int v42; // eax
  unsigned int v43; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v45; // r9
  __int64 v46; // r14
  __int64 v47; // rbx
  void *v48; // r15
  _LIST_ENTRY **p_Blink; // rdi
  char v50; // r13
  __int64 v51; // rcx
  char v52; // al
  __int64 v53; // rax
  __int64 v54; // rdi
  __int64 v55; // r9
  __int64 *v56; // rcx
  unsigned int v57; // edx
  char v58; // r8
  bool v59; // di
  char v60; // r12
  char v61; // r8
  char v62; // cl
  __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  unsigned int v67; // r15d
  __int64 Pool2; // rax
  __int64 v69; // rcx
  PKSPIN_LOCK v70; // rcx
  char v71; // al
  unsigned int v72; // r8d
  unsigned __int32 v73; // r8d
  unsigned __int64 v74; // rcx
  unsigned int v75; // r12d
  __int64 v76; // r13
  int v77; // ecx
  __int64 v78; // r15
  __int64 v79; // rbx
  PNET_BUFFER v80; // r14
  int v81; // edx
  _DWORD *v82; // rcx
  __int64 v83; // rbx
  PMDL v84; // rax
  ULONG v85; // ebx
  unsigned int v86; // ecx
  unsigned __int8 *v87; // rax
  unsigned __int32 v88; // r15d
  char v89; // bl
  unsigned __int32 v90; // ecx
  unsigned int v91; // edi
  char *v92; // rbx
  unsigned __int8 v93; // di
  unsigned __int8 v94; // r9
  unsigned __int32 v95; // edx
  char *v96; // r11
  UINT v97; // r15d
  unsigned __int32 v98; // ecx
  UINT v99; // edx
  char *v100; // rcx
  __int64 v101; // r8
  int v102; // r9d
  unsigned int j; // eax
  char v104; // dl
  char v105; // dl
  char v106; // cl
  int v107; // eax
  __int64 v108; // rbx
  int v109; // edx
  _DWORD *v110; // rcx
  __int64 v111; // rbx
  unsigned __int8 v112; // r12
  KSPIN_LOCK *v113; // rbx
  unsigned int v114; // eax
  __int64 v115; // r8
  __int64 v116; // rdx
  char v117; // r9
  PKSPIN_LOCK v118; // rdi
  __int64 v119; // r8
  unsigned int v120; // r9d
  char *v121; // rbx
  unsigned __int64 v122; // r15
  char *v123; // r14
  KIRQL v124; // r13
  char v125; // di
  unsigned int v126; // ecx
  unsigned int v127; // eax
  int v128; // ecx
  unsigned int v129; // eax
  unsigned int v130; // edx
  unsigned int v131; // eax
  __int64 v132; // rdx
  int v133; // ecx
  volatile signed __int32 *v134; // r12
  __int64 v135; // rdi
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // r8
  _OWORD *v139; // rax
  __int64 v140; // rax
  __int64 v141; // r8
  __int128 v142; // xmm0
  UINT v143; // ecx
  UINT v144; // edi
  int v145; // ecx
  char v146; // bl
  int v147; // r8d
  int v148; // edx
  unsigned int v149; // ecx
  __int64 v150; // rdx
  ULONG v151; // eax
  __int64 v152; // rbx
  __int64 v153; // rax
  int v154; // r12d
  unsigned __int64 v155; // rcx
  __int64 v156; // rdx
  __int64 result; // rax
  int v158; // eax
  char v159; // al
  int AlignOffset; // [rsp+28h] [rbp-E0h]
  _WORD v161[2]; // [rsp+68h] [rbp-A0h] BYREF
  char i; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int8 v163; // [rsp+6Dh] [rbp-9Bh]
  char v164; // [rsp+6Eh] [rbp-9Ah] BYREF
  char v165; // [rsp+6Fh] [rbp-99h] BYREF
  KIRQL NewIrql[8]; // [rsp+70h] [rbp-98h]
  __int64 updated; // [rsp+78h] [rbp-90h]
  UINT v168; // [rsp+80h] [rbp-88h]
  _QWORD *v169; // [rsp+88h] [rbp-80h]
  unsigned __int32 v170; // [rsp+90h] [rbp-78h]
  unsigned int v171; // [rsp+94h] [rbp-74h]
  __int64 v172; // [rsp+98h] [rbp-70h]
  void *Buf2; // [rsp+A0h] [rbp-68h]
  __int64 v174; // [rsp+A8h] [rbp-60h]
  char *v175; // [rsp+B0h] [rbp-58h]
  __int64 v176; // [rsp+B8h] [rbp-50h]
  PVOID v177; // [rsp+C0h] [rbp-48h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-40h]
  PNET_BUFFER NetBuffer; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v180; // [rsp+D8h] [rbp-30h]
  char *v181; // [rsp+E0h] [rbp-28h]
  __int64 v182; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v183; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v185; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v186[3]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v187[4]; // [rsp+130h] [rbp+28h] BYREF
  __m128i v188; // [rsp+140h] [rbp+38h]
  _DWORD v189[4]; // [rsp+150h] [rbp+48h] BYREF
  __m128i v190; // [rsp+160h] [rbp+58h]
  struct _KLOCK_QUEUE_HANDLE v191; // [rsp+170h] [rbp+68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+188h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v193; // [rsp+1A0h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v194; // [rsp+1B8h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+1D0h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+1E8h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+200h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v198; // [rsp+218h] [rbp+110h] BYREF
  __int128 v199; // [rsp+238h] [rbp+130h] BYREF
  __int128 v200; // [rsp+248h] [rbp+140h] BYREF
  int v201[4]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v202; // [rsp+268h] [rbp+160h]
  IN6_ADDR a; // [rsp+278h] [rbp+170h] BYREF
  __int128 v204; // [rsp+288h] [rbp+180h] BYREF
  __int128 v205; // [rsp+298h] [rbp+190h] BYREF
  __int64 v206; // [rsp+2A8h] [rbp+1A0h]
  __int128 v207; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v208; // [rsp+2C0h] [rbp+1B8h]
  _OWORD Storage[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _OWORD v210[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _OWORD v211[2]; // [rsp+308h] [rbp+200h] BYREF
  __m128i si128; // [rsp+328h] [rbp+220h]
  __m128i v213; // [rsp+338h] [rbp+230h]
  char v214[32]; // [rsp+348h] [rbp+240h] BYREF

  v2 = a2[1];
  v3 = 0;
  v4 = (IN6_ADDR *)a2[3];
  v5 = (__int64)a2;
  v175 = a1;
  v176 = (__int64)a2;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v7 = 43;
  v8 = a2[26];
  v9 = -536850433;
  NetBuffer = v6;
  Buf2 = v4;
  v177 = 0LL;
  v10 = *(_QWORD *)(v8 + 8);
  Storage[0] = 0LL;
  v164 = 0;
  v161[0] = 0;
  v11 = *(_QWORD *)(v10 + 48);
  v168 = 0;
  updated = 0LL;
  v12 = *(unsigned __int8 *)(v11 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v193, 0, sizeof(v193));
  v165 = 0;
  v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14 = *(_QWORD *)(v5 + 216);
  v180 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
  v174 = v14;
  if ( (*(_BYTE *)(v5 + 176) & 8) != 0 || (*(_BYTE *)(v5 + 179) & 1) != 0 )
  {
    v7 = 42;
    v9 = -536853949;
    goto LABEL_344;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 272) + 7LL) != 0xFF )
  {
    v7 = 17;
    v9 = -536854054;
LABEL_344:
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop((int)&Ipv6Global, 134, v175[1], v7, *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL), v5, 8, v9);
  }
  if ( v175[1] )
  {
    v7 = 18;
    v9 = -536854053;
    goto LABEL_344;
  }
  v15 = v4->u.Byte[0];
  if ( v4->u.Byte[0] == 0xFF )
  {
    v16 = v4->u.Byte[1] & 0xF;
  }
  else
  {
    p_a = v4;
    a = 0LL;
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      p_a = &a;
      a = *v4;
      v15 = _mm_cvtsi128_si32((__m128i)a);
    }
    if ( v15 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
    {
      v16 = 2;
    }
    else if ( v19 == -2 && (v20 & *(_BYTE *)(v18 + 1)) == v20 )
    {
      v16 = 5;
    }
    else
    {
      v16 = 14;
    }
  }
  if ( v16 != 2 )
  {
    v7 = 19;
    v9 = -536854052;
    goto LABEL_344;
  }
  if ( v6->DataLength < 0x10 )
  {
    v7 = 20;
    v9 = -536854051;
    goto LABEL_344;
  }
  DataBuffer = (KSPIN_LOCK *)NdisGetDataBuffer(v6, 0x10u, Storage, 1u, v3);
  CurrentMdl = v6->CurrentMdl;
  v23 = 16;
  v24 = DataBuffer;
  v25 = v6->CurrentMdlOffset + 16;
  SpinLock = DataBuffer;
  if ( v25 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v6, 0x10u, 0, 0LL);
    v24 = SpinLock;
  }
  else
  {
    v6->DataOffset += 16;
    v6->DataLength -= 16;
    v6->CurrentMdlOffset = v25;
  }
  v26 = *((_BYTE *)v24 + 5);
  v27 = *((_DWORD *)v24 + 2);
  v171 = (unsigned __int16)__ROR2__(*((_WORD *)v24 + 3), 8);
  v170 = _byteswap_ulong(v27);
  for ( i = v26; (unsigned __int8)NetioPhParseIpv6TlvNdOption(v6, &v164, v161); v23 += v161[0] )
  {
    switch ( v164 )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 0x210) == 0x10 )
        {
          if ( v161[0] != v12 + 2 )
          {
            v7 = 21;
            v9 = -536854049;
            goto LABEL_68;
          }
          v29 = v6->CurrentMdlOffset + 2;
          if ( v29 >= *(_DWORD *)(v6->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v6, 2u, 0, 0LL);
          }
          else
          {
            v6->DataOffset += 2;
            v6->DataLength -= 2;
            v6->CurrentMdlOffset = v29;
          }
          v23 += 2;
          v161[0] -= 2;
          v177 = NdisGetDataBuffer(v6, v161[0], v214, 1u, 0);
        }
        break;
      case 3:
        memset(v210, 0, sizeof(v210));
        if ( v161[0] != 32 )
        {
          v7 = 23;
          v9 = -536854047;
          goto LABEL_68;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v6, 0x20u, v210, 1u, 0) + 2) > 0x80u )
        {
          v7 = 23;
          v9 = -536854046;
          goto LABEL_68;
        }
        break;
      case 5:
        v185 = 0LL;
        if ( v161[0] != 8 )
        {
          v7 = 22;
          v9 = -536854048;
          goto LABEL_68;
        }
        v168 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v6, 8u, &v185, 1u, 0) + 1));
        break;
      case 24:
        v205 = 0LL;
        v206 = 0LL;
        if ( v161[0] > 0x18u )
        {
          v7 = 24;
          v9 = -536854045;
          goto LABEL_68;
        }
        v28 = *((_BYTE *)NdisGetDataBuffer(v6, v161[0], &v205, 1u, 0) + 2);
        if ( v28 > 0x80u || v28 > 0x40u && v161[0] < 0x18u || v28 && v161[0] < 0x10u )
        {
          v7 = 24;
          v9 = -536854044;
          goto LABEL_68;
        }
        break;
      case 25:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 && (v161[0] < 0x18u || ((LOBYTE(v161[0]) - 8) & 0xF) != 0) )
        {
          v7 = 25;
          v9 = -536854043;
          goto LABEL_68;
        }
        break;
      default:
        if ( v164 == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 && v161[0] < 0x10u )
        {
          v7 = 26;
          v9 = -536854042;
          goto LABEL_68;
        }
        break;
    }
    v30 = v161[0];
    if ( v161[0] )
    {
      v31 = v161[0] + v6->CurrentMdlOffset;
      if ( v31 >= *(_DWORD *)(v6->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v6, v161[0], 0, 0LL);
      }
      else
      {
        v6->DataOffset += v161[0];
        v6->DataLength -= v30;
        v6->CurrentMdlOffset = v31;
      }
    }
  }
LABEL_68:
  CurrentMdlOffset = v6->CurrentMdlOffset;
  if ( CurrentMdlOffset < v23 )
  {
    NdisRetreatNetBufferDataStart(v6, v23, 0, NetioAllocateMdl);
  }
  else
  {
    v6->DataOffset -= v23;
    v6->DataLength += v23;
    v6->CurrentMdlOffset = CurrentMdlOffset - v23;
  }
  if ( v6->DataLength != v23 )
  {
    if ( v7 == 43 )
    {
      v7 = 27;
      v9 = -536854041;
    }
    goto LABEL_75;
  }
  if ( v7 != 43 )
  {
LABEL_75:
    v5 = v176;
    goto LABEL_344;
  }
  v5 = v176;
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v10, Buf2, **(_QWORD **)(*(_QWORD *)(v176 + 208) + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  if ( (*(_BYTE *)(v10 + 408) & 2) != 0 || (*(_BYTE *)(v10 + 409) & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v33 = *(_QWORD *)(v10 + 48);
  *(_BYTE *)(v10 + 496) = 1;
  if ( (*(_DWORD *)(v33 + 36) & 2) != 0 )
  {
    v169 = (_QWORD *)(v10 + 488);
  }
  else
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD *)(v5 + 256));
    if ( !PotentialRouterUnderLock )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = 37;
      v9 = -536854040;
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
      return LogIcmpReceiveDrop((int)&Ipv6Global, 134, v175[1], v7, *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL), v5, 8, v9);
    }
    v36 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
    v169 = (_QWORD *)(PotentialRouterUnderLock + 16);
    *(_BYTE *)(PotentialRouterUnderLock + 28) = v35;
    if ( !v36 )
    {
      *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
      Ipv6NotifyPotentialRouterChange(v10, PotentialRouterUnderLock);
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 296), &v193);
  while ( *(_DWORD *)(v10 + 304) )
    ;
  v37 = *(_QWORD *)v10;
  v38 = *(char **)(v10 + 344);
  v172 = 0LL;
  Context.Signature = 0LL;
  v39 = *(_QWORD *)(v37 + 40);
  v40 = (_RTL_DYNAMIC_HASH_TABLE *)(v38 + 16);
  v175 = v38;
  v41 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
  v42 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v41);
  v43 = RtlCompute37Hash(v42, v10 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v191, 0, sizeof(v191));
  _InterlockedAdd((volatile signed __int32 *)v38 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v38 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v191);
    _InterlockedAdd((volatile signed __int32 *)v38 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v191);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + 16), v43, &Context);
  if ( NextEntryHashTable )
  {
    v46 = v172;
    v47 = v174;
    v48 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v10
        && (!v47 || p_Blink[2] == (_LIST_ENTRY *)v47)
        && !memcmp(p_Blink + 17, v48, v41)
        && (!v46 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v46 + 64)) )
      {
        v46 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v40, &Context);
    }
    while ( NextEntryHashTable );
    v26 = i;
    v38 = v175;
    v50 = 0;
    v172 = v46;
    v51 = v46;
    if ( v46 )
    {
      if ( *(_DWORD *)(v46 + 4) == 1 )
      {
        v52 = *(_BYTE *)(v46 + 69);
        if ( (v52 & 1) == 0 && (v52 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 344) + 56LL));
          if ( *(int *)(v10 + 316) < 0 )
            *(_DWORD *)(v10 + 316) = 0;
          v53 = *(_QWORD *)(v10 + 344);
          if ( *(int *)(v53 + 56) < 0 )
            *(_DWORD *)(v53 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v46 + 4), 1u);
    }
  }
  else
  {
    v51 = v172;
    v50 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)v38 + 2);
  v54 = v174;
  if ( v51 || (v172 = IppCreateAndInitializeNeighbor(v10, v174, (__int64)Buf2, 1u), (v51 = v172) != 0) )
  {
    *(_BYTE *)(v51 + 69) |= 2u;
    LOBYTE(v45) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(v51, v177, 0LL, v45, AlignOffset);
  }
  v55 = *(_QWORD *)(v54 + 8);
  if ( v168 >= 0x500 && v168 <= *(_DWORD *)(*(_QWORD *)(v54 + 40) + 8LL) )
  {
    *(_DWORD *)(v54 + 84) = v168;
    v56 = *(__int64 **)(v55 + 368);
    v57 = 0;
    while ( v56 != (__int64 *)(v55 + 368) )
    {
      if ( !v57 || *((_DWORD *)v56 + 5) < v57 )
        v57 = *((_DWORD *)v56 + 5);
      v56 = (__int64 *)*v56;
    }
    *(_DWORD *)(v55 + 384) = v57;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v193);
  v58 = *(_BYTE *)(v10 + 409);
  if ( (v58 & 4) != 0 )
  {
    *(_BYTE *)(v10 + 409) = v58 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v10, 8LL);
    v58 = *(_BYTE *)(v10 + 409);
  }
  v59 = (v26 & 0x40) != 0;
  v60 = 0;
  if ( v26 >> 7 != (v58 & 1) )
  {
    if ( (v26 & 0x80u) != 0 )
    {
      v60 = 1;
      v61 = (v26 >> 7) | v58 & 0xFE;
      *(_BYTE *)(v10 + 409) = v61;
      if ( byte_1C0219088 < 0 )
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL),
          *(_QWORD *)v10,
          v61 & 1,
          *(_DWORD *)(v10 + 8),
          (__int64)"ManagedAddressConfiguration",
          v61 & 1,
          0,
          **(_DWORD **)v10,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)v10 + 140LL) = 1;
  }
  v62 = *(_BYTE *)(v10 + 409);
  i = v60;
  if ( v59 != ((v62 & 2) != 0) )
  {
    if ( (v26 & 0x40) != 0 )
    {
      v50 = 1;
      v60 = 1;
      *(_BYTE *)(v10 + 409) = v62 & 0xFD | (2 * v59);
      if ( byte_1C0219088 < 0 )
        McTemplateK0qsqqqq_EtwWriteTransfer(
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL),
          *(_QWORD *)v10,
          ((unsigned __int8)(v62 & 0xFD | (2 * v59)) >> 1) & 1,
          *(_DWORD *)(v10 + 8),
          (__int64)"OtherStatefulConfiguration",
          ((2 * v59) & 2) != 0,
          0,
          **(_DWORD **)v10,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL));
    }
    *(_DWORD *)(*(_QWORD *)v10 + 140LL) = 1;
  }
  Storage[1] = 0LL;
  if ( *(_OWORD *)(v10 + 928) )
  {
    if ( (v26 & 0x40) != 0 && v50 )
    {
      v199 = *(_OWORD *)(v10 + 928);
      IppLocalitySetOtherStatefulAddressConfig(&v199, 0LL);
    }
    if ( (v26 & 0x80u) != 0 && i )
    {
      v200 = *(_OWORD *)(v10 + 928);
      IppLocalitySetManagedAddressConfig(&v200, 0LL);
    }
  }
  if ( v60 )
  {
    v63 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v64 = v63 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v63) >> 1);
    v65 = 1LL;
    v66 = v64 >> 8;
    if ( (_DWORD)v66 != -1 )
      v65 = (unsigned int)(v66 + 1);
    IppTimerUpdateNextExpirationTick(v66, v65);
    IppNotifyInterfaceChange(v10, 0, 0, 0, 3);
  }
  v67 = v171;
  if ( (v171 || (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0) && *(_DWORD *)v169 < 3u )
    *v169 = 0LL;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 48) + 20LL) != 131 )
    {
      Pool2 = ExAllocatePool2(64LL, 48LL, 1735290953LL);
      if ( Pool2 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v10 + 152), 1u);
        *(_QWORD *)(Pool2 + 16) = v10;
        *(_QWORD *)(Pool2 + 8) = IppActiveReferenceWorker;
        *(_BYTE *)(Pool2 + 24) = 1;
        *(_DWORD *)(Pool2 + 28) = 1;
        *(_DWORD *)(Pool2 + 32) = 2;
        *(_QWORD *)(Pool2 + 40) = 0LL;
        NetioInsertWorkQueue(v10 + 248, Pool2);
      }
    }
  }
  if ( v170 && v170 != *(_DWORD *)(v10 + 448) )
  {
    v69 = v170;
    *(_DWORD *)(v10 + 448) = v170;
    *(_DWORD *)(v10 + 452) = IppNeighborReachableTicks(v69);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(&Ipv6Global, updated);
  v70 = SpinLock;
  v71 = *((_BYTE *)SpinLock + 4);
  if ( v71 )
    *(_BYTE *)(v10 + 464) = v71;
  v72 = *((_DWORD *)v70 + 3);
  if ( v72 )
  {
    v73 = _byteswap_ulong(v72);
    v74 = 2 * (unsigned __int64)v73 / 0x3E8;
    if ( !(_DWORD)v74 )
      LODWORD(v74) = v73 != 0;
    *(_DWORD *)(v10 + 456) = v74;
  }
  v75 = 2 * v67;
  v76 = v172;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v187[2] = v67;
  v188 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v187[1] = v67;
  v77 = si128.m128i_i32[((unsigned __int64)v26 >> 3) & 3];
  if ( v77 == -1 )
    v77 = 256;
  v170 = v77;
  v187[3] = v77;
  v187[0] = -1;
  if ( v172 )
    v78 = *(_QWORD *)(v172 + 16);
  else
    LODWORD(v78) = 0;
  v79 = *(_QWORD *)v10;
  memset(&v195, 0, sizeof(v195));
  memset(&v194, 0, sizeof(v194));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v195);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v79 + 192), &v194);
  v80 = NetBuffer;
  v81 = 0;
  if ( *(int *)(v79 + 200) >= 0 )
  {
    v82 = (_DWORD *)(v79 + 256);
    do
    {
      while ( *v82 )
        ;
      ++v81;
      v82 += 16;
    }
    while ( v81 <= *(_DWORD *)(v79 + 200) );
    v76 = v172;
  }
  v83 = *(_QWORD *)v10;
  v182 = 0LL;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v75 != 0),
              v10,
              v78,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v187,
              Buf2,
              0LL,
              (__int64)&v182) >= 0 )
    IppCommitSetAllRouteParameters(3 - (unsigned int)(v75 != 0), v83, v182, v187);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v194);
  KeReleaseInStackQueuedSpinLock(&v195);
  v84 = v80->CurrentMdl;
  v85 = 16;
  v86 = v80->CurrentMdlOffset + 16;
  LODWORD(updated) = 16;
  if ( v86 >= v84->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v80, 0x10u, 0, 0LL);
  }
  else
  {
    v80->DataOffset += 16;
    v80->DataLength -= 16;
    v80->CurrentMdlOffset = v86;
  }
  while ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v80, &v164, v161) )
  {
    switch ( v164 )
    {
      case 3:
        memset(v211, 0, sizeof(v211));
        *(_OWORD *)v201 = 0LL;
        v175 = (char *)NdisGetDataBuffer(v80, v161[0], v211, 1u, 0);
        v92 = v175;
        v94 = v175[2];
        v95 = _byteswap_ulong(*((_DWORD *)v175 + 1));
        v96 = v175 + 16;
        i = v94;
        v93 = v94;
        LODWORD(v177) = v94;
        v97 = 2 * v95;
        v98 = _byteswap_ulong(*((_DWORD *)v175 + 2));
        if ( (2 * v95) >> 1 != v95 )
          v97 = -1;
        LODWORD(v169) = v97;
        v99 = 2 * v98;
        v36 = (2 * v98) >> 1 == v98;
        v100 = v175 + 16;
        if ( !v36 )
          v99 = -1;
        v168 = v99;
        if ( v75 > v99 )
          v75 = v99;
        v101 = (unsigned __int8)i >> 3;
        v102 = v94 & 7;
        v171 = v75;
        for ( j = 0; j < 0x10; ++j )
        {
          if ( j >= (unsigned int)v101 )
            v104 = 0;
          else
            v104 = *v100;
          (v100++)[(char *)v201 - v96] = v104;
        }
        if ( v102 )
          *((_BYTE *)v201 + v101) = v96[v101] & (-1 << (8 - v102));
        v105 = v201[0];
        if ( LOBYTE(v201[0]) == 0xFE )
        {
          if ( (BYTE1(v201[0]) & 0xC0) == 0x80 )
            goto LABEL_309;
LABEL_214:
          v106 = v92[3];
          if ( v106 < 0 && ((*(_BYTE *)(v10 + 412) & 1) == 0 || v93 != 64) )
          {
            v190 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v107 = -1;
            v189[0] = -1;
            if ( v97 != -1 )
              v107 = v97 >> 1;
            v108 = *(_QWORD *)v10;
            v189[2] = v107;
            v189[1] = v107;
            v189[3] = v170;
            memset(&v197, 0, sizeof(v197));
            memset(&v196, 0, sizeof(v196));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v197);
            while ( *(_DWORD *)(v10 + 400) )
              ;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v108 + 192), &v196);
            v80 = NetBuffer;
            v109 = 0;
            if ( *(int *)(v108 + 200) >= 0 )
            {
              v110 = (_DWORD *)(v108 + 256);
              do
              {
                while ( *v110 )
                  ;
                ++v109;
                v110 += 16;
              }
              while ( v109 <= *(_DWORD *)(v108 + 200) );
              v76 = v172;
            }
            v111 = *(_QWORD *)v10;
            v183 = 0LL;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v97 != 0),
                        v10,
                        0,
                        (int)v201,
                        i,
                        0LL,
                        0,
                        3,
                        (__int64)v189,
                        0LL,
                        0LL,
                        (__int64)&v183) >= 0 )
              IppCommitSetAllRouteParameters(3 - (unsigned int)(v97 != 0), v111, v183, v189);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
            KeReleaseInStackQueuedSpinLock(&v197);
            v92 = v175;
            v105 = v201[0];
            v93 = i;
            v106 = v175[3];
          }
          if ( (v106 & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute(v10, (_DWORD)Buf2, v76, (unsigned int)v201, v93, v97, v170);
            v106 = v92[3];
            v105 = v201[0];
          }
          if ( v105 == -2 && (BYTE1(v201[0]) & 0xC0) == 0xC0 )
            goto LABEL_296;
          if ( (v106 & 0x10) != 0 )
          {
            v112 = v92[15];
LABEL_237:
            v163 = v112;
            if ( v112 && v112 <= v93 )
            {
              v113 = *(KSPIN_LOCK **)v10;
              v114 = 0;
              NewIrql[0] = 1;
              v115 = v112 >> 3;
              v116 = 0LL;
              v181 = (char *)v113;
              v202 = 0LL;
              do
              {
                if ( v114 >= (unsigned int)v115 )
                  v117 = 0;
                else
                  v117 = *((_BYTE *)v201 + v116);
                *((_BYTE *)&v202 + v116) = v117;
                ++v114;
                ++v116;
              }
              while ( v114 < 0x10 );
              if ( (v112 & 7) != 0 )
                *((_BYTE *)&v202 + v115) = *((_BYTE *)v201 + v115) & (-1 << (8 - (v112 & 7)));
              v118 = v113 + 80;
              SpinLock = v113 + 80;
              NewIrql[1] = KeAcquireSpinLockRaiseToDpc(v113 + 80);
              v119 = (__int64)(v113 + 81);
              v120 = 0;
              v174 = v119;
              v121 = (char *)v113[81];
              v122 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( v121 == (char *)v119 )
              {
LABEL_286:
                if ( (_DWORD)v169 == v120
                  || *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 19722LL) != (_BYTE)v120
                  && *(_DWORD *)(v10 + 528) >= 0xAu )
                {
                  goto LABEL_293;
                }
                v140 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
                if ( !v140 )
                {
                  if ( byte_1C0219083 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v141,
                      L"site prefix entry (IPNG)");
                  goto LABEL_293;
                }
                _InterlockedIncrement((volatile signed __int32 *)(v10 + 152));
                v142 = v202;
                v143 = v168;
                *(_DWORD *)(v140 + 56) = 0;
                *(_DWORD *)(v140 + 24) = v122;
                v97 = (unsigned int)v169;
                *(_DWORD *)(v140 + 32) = v143;
                *(_OWORD *)(v140 + 38) = v142;
                *(_QWORD *)(v140 + 16) = v10;
                *(_DWORD *)(v140 + 28) = v97;
                *(_BYTE *)(v140 + 36) = v112;
                IppAddSitePrefixEntry(v118, v140);
              }
              else
              {
                v123 = v181;
                v124 = NewIrql[0];
                do
                {
                  v125 = v120;
                  v181 = *(char **)v121;
                  if ( *((_QWORD *)v121 + 2) == v10
                    && *(_OWORD *)(v121 + 38) == v202
                    && v121[36] == v112
                    && *((_DWORD *)v121 + 14) == v120 )
                  {
                    v124 = v120;
                    *((_DWORD *)v121 + 7) = (_DWORD)v169;
                    v125 = 1;
                    *((_DWORD *)v121 + 8) = v168;
                    *((_DWORD *)v121 + 6) = v122;
                  }
                  v126 = *((_DWORD *)v121 + 7);
                  if ( v126 == -1 )
                  {
                    v128 = -1;
                  }
                  else
                  {
                    v127 = v122 - *((_DWORD *)v121 + 6);
                    if ( v127 < v126 )
                      v128 = v126 - v127;
                    else
                      v128 = v120;
                  }
                  v129 = *((_DWORD *)v121 + 8);
                  *((_DWORD *)v121 + 7) = v128;
                  if ( v129 == -1 )
                  {
                    v131 = -1;
                  }
                  else
                  {
                    v130 = v122 - *((_DWORD *)v121 + 6);
                    if ( v130 < v129 )
                      v131 = v129 - v130;
                    else
                      v131 = v120;
                  }
                  *((_DWORD *)v121 + 6) = v122;
                  if ( v131 > v128 )
                    v131 = v128;
                  *((_DWORD *)v121 + 8) = v131;
                  if ( v128 )
                  {
                    v132 = (unsigned int)(v128 + v122);
                    if ( v128 > 0 )
                    {
                      if ( (_DWORD)v132 )
                      {
                        v133 = *((_DWORD *)v123 + 168);
                        if ( !v133 || (int)v132 - v133 < 0 )
                        {
                          *((_DWORD *)v123 + 168) = v132;
                          IppTimerUpdateNextExpirationTick((unsigned int)v122, v132);
                          v119 = v174;
                          v120 = 0;
                        }
                      }
                    }
                    if ( v125 )
                    {
                      v134 = (volatile signed __int32 *)*((_QWORD *)v121 + 2);
                      v135 = *(_QWORD *)(*(_QWORD *)v134 + 40LL);
                      if ( *((_DWORD *)v121 + 14) == 1 && RoReferenceEx((volatile signed __int32 *)(v135 + 19536)) )
                      {
                        if ( *(_BYTE *)(*(_QWORD *)(v135 + 19528) + 52LL) == (_BYTE)v120 )
                        {
                          IppDereferenceNsiClientContext(v135);
                        }
                        else
                        {
                          v136 = ExAllocatePool2(64LL, 120LL, 1953386569LL);
                          v137 = v136;
                          if ( v136 )
                          {
                            v139 = (_OWORD *)(v136 + 56);
                            *(_DWORD *)(v137 + 24) = 0;
                            *(_QWORD *)(v137 + 16) = v139;
                            *(_QWORD *)(v137 + 8) = IppNotifySitePrefixChangeAtPassive;
                            _InterlockedIncrement(v134 + 38);
                            *v139 = *(_OWORD *)v121;
                            v139[1] = *((_OWORD *)v121 + 1);
                            v139[2] = *((_OWORD *)v121 + 2);
                            v139[3] = *((_OWORD *)v121 + 3);
                            NetioInsertWorkQueue(*(_QWORD *)v134 + 80LL, v137);
                          }
                          else
                          {
                            IppDereferenceNsiClientContext(v135);
                            if ( byte_1C0219083 < 0 )
                              McTemplateK0z_EtwWriteTransfer(
                                &MICROSOFT_TCPIP_PROVIDER_Context,
                                &TCPIP_MEMORY_FAILURES,
                                v138,
                                L"site prefix change notify workitem (IPNG)");
                          }
                        }
                        v119 = v174;
                        v120 = 0;
                      }
                      v112 = v163;
                    }
                  }
                  else
                  {
                    IppRemoveSitePrefixEntry(v121);
                    v119 = v174;
                    v120 = 0;
                  }
                  v121 = v181;
                }
                while ( v181 != (char *)v119 );
                v80 = NetBuffer;
                v36 = v124 == 0;
                v76 = v172;
                if ( !v36 )
                {
                  v118 = SpinLock;
                  goto LABEL_286;
                }
LABEL_293:
                v97 = (unsigned int)v169;
              }
              KeReleaseSpinLock(SpinLock, NewIrql[1]);
              v106 = v175[3];
            }
            v75 = v171;
LABEL_296:
            if ( (v106 & 0x40) != 0 )
            {
              v144 = v168;
              if ( v168 <= v97 )
              {
                v145 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 11LL);
                if ( v145 + (_DWORD)v177 == 128 )
                {
                  v146 = (char)v177;
                  if ( (*(_BYTE *)(v10 + 412) & 1) != 0 && (_BYTE)v177 == 64 )
                  {
                    LOBYTE(v102) = 64;
                    Ipv6pUpdateSitePrefix(1, v10, (unsigned int)v201, v102, v97, v168);
                  }
                  else
                  {
                    memset(&v198, 0, sizeof(v198));
                    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v198);
                    while ( *(_DWORD *)(v10 + 400) )
                      ;
                    LOBYTE(v147) = v146;
                    Ipv6pUpdateAutoConfiguredAddressesUnderLock(
                      v10,
                      (unsigned int)v201,
                      v147,
                      v97,
                      v144,
                      0,
                      (__int64)Buf2);
                    KeReleaseInStackQueuedSpinLock(&v198);
                    v76 = v172;
                  }
                }
                else if ( byte_1C0219085 < 0 )
                {
                  McTemplateK0qqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                    *(_DWORD *)(v10 + 8),
                    (char)v177,
                    v145);
                }
              }
              else if ( byte_1C0219085 < 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                  *(_DWORD *)(v10 + 8),
                  v168,
                  v97);
              }
            }
            goto LABEL_309;
          }
          if ( (v106 & 0x40) != 0 )
          {
            v112 = *(_BYTE *)(v10 + 466);
            goto LABEL_237;
          }
        }
        else if ( LOBYTE(v201[0]) != 0xFF )
        {
          goto LABEL_214;
        }
LABEL_309:
        v85 = updated;
        break;
      case 24:
        v207 = 0LL;
        v208 = 0LL;
        v204 = 0LL;
        v87 = (unsigned __int8 *)NdisGetDataBuffer(v80, v161[0], &v207, 1u, 0);
        v213 = _mm_load_si128((const __m128i *)&_xmm);
        v88 = v213.m128i_u32[((unsigned __int64)v87[3] >> 3) & 3];
        v170 = v88;
        if ( v88 == -1 )
          break;
        v89 = v87[2];
        v90 = _byteswap_ulong(*((_DWORD *)v87 + 1));
        v91 = 2 * v90;
        if ( (2 * v90) >> 1 != v90 )
          v91 = -1;
        if ( v75 > v91 )
          v75 = v91;
        CopyPrefix(&v204, v87 + 8, v87[2], 16LL);
        IppUpdateAutoConfiguredRoute(v10, (_DWORD)Buf2, v76, (unsigned int)&v204, v89, v91, v88);
        goto LABEL_309;
      case 25:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateRDNSS(v10, v80, Buf2, (unsigned int)v180, &v165);
          goto LABEL_314;
        }
        break;
      default:
        if ( v164 == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateDNSSL(v10, v80, Buf2, (unsigned int)v180, &v165);
          goto LABEL_314;
        }
        break;
    }
    v148 = v161[0];
    if ( v161[0] )
    {
      v149 = v161[0] + v80->CurrentMdlOffset;
      if ( v149 >= *(_DWORD *)(v80->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v80, v161[0], 0, 0LL);
      }
      else
      {
        v80->DataOffset += v161[0];
        v80->DataLength -= v148;
        v80->CurrentMdlOffset = v149;
      }
    }
LABEL_314:
    v85 += v161[0];
    LODWORD(updated) = v85;
  }
  v151 = v80->CurrentMdlOffset;
  if ( v151 < v85 )
  {
    NdisRetreatNetBufferDataStart(v80, v85, 0, NetioAllocateMdl);
  }
  else
  {
    v80->DataOffset -= v85;
    v80->DataLength += v85;
    v80->CurrentMdlOffset = v151 - v85;
  }
  if ( v165 )
  {
    v186[0] = 1LL;
    v186[1] = 0LL;
    v186[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v10, v150, v186);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  v152 = v176;
  if ( (*(_BYTE *)(v10 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0 )
  {
    v153 = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD *)(v176 + 256));
    if ( v153 )
    {
      if ( !*(_DWORD *)(v153 + 20) )
      {
        *(_DWORD *)(v153 + 16) = 3;
        if ( v75 >= 0xE10 )
          v154 = v75 >> 1;
        else
          v154 = 1800;
        v155 = v180;
        v156 = (unsigned int)(v154 + v180);
        *(_DWORD *)(v153 + 20) = v156;
        if ( !(_DWORD)v156 )
        {
          *(_DWORD *)(v153 + 20) = 1;
          v156 = 1LL;
        }
        IppTimerUpdateNextExpirationTick(v155, v156);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = *(_QWORD *)(v152 + 8);
  *(_DWORD *)(result + 140) = 0;
  if ( v76 )
  {
    v158 = *(_DWORD *)(v76 + 4);
    if ( v158 == 2 )
    {
      v159 = *(_BYTE *)(v76 + 69);
      if ( (v159 & 1) == 0 && (v159 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v76 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v76 + 8) + 344LL) + 56LL), 1u);
        v158 = *(_DWORD *)(v76 + 4);
        goto LABEL_338;
      }
    }
    else
    {
LABEL_338:
      if ( v158 <= 0 )
        KeBugCheck(0x1Cu);
    }
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v76);
  }
  return result;
}
