/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C001D370 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C008FF60 (IppNeighborReachableTicks.c)
 *     CopyPrefix @ 0x1C00938E0 (CopyPrefix.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094358 (Ipv6pResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C0181A78 (IppTraceNeighborDiscovery.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0192D00 (IppUpdateAutoConfiguredRoute.c)
 *     LogIcmpReceiveDrop @ 0x1C019F7FC (LogIcmpReceiveDrop.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01B3188 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01B3C50 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B4610 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B568C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B5B84 (Ipv6pUpdateRDNSS.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  IN6_ADDR *v3; // r10
  UINT v4; // r11d
  __int64 v5; // r13
  struct _NET_BUFFER *v6; // rsi
  __int64 v7; // rax
  int v8; // edi
  int v9; // r15d
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rax
  UCHAR v15; // r9
  int v16; // eax
  IN6_ADDR *p_a; // rcx
  __int64 v18; // rcx
  char v19; // r9
  PVOID DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  ULONG v22; // r13d
  PVOID v23; // r8
  unsigned int v24; // edx
  unsigned __int8 v25; // bl
  unsigned int v26; // eax
  unsigned __int8 v27; // cl
  unsigned int v28; // ecx
  int v29; // edx
  unsigned int v30; // r8d
  ULONG CurrentMdlOffset; // eax
  __int64 v32; // r15
  __int64 v33; // rax
  __int64 PotentialRouterUnderLock; // rax
  char v35; // r10
  bool v36; // zf
  __int64 v37; // rax
  __int64 v38; // r13
  __int64 v39; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v40; // r12
  unsigned int v41; // eax
  unsigned int v42; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v44; // r9
  unsigned __int16 v45; // si
  __int64 v46; // rbx
  void *v47; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 updated; // r13
  __int64 v53; // r9
  __int64 *v54; // rcx
  unsigned int v55; // edx
  char v56; // al
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // r12d
  __int64 Pool2; // rax
  __int64 v63; // rcx
  _DWORD *v64; // rax
  char v65; // cl
  unsigned int v66; // r8d
  unsigned __int32 v67; // r8d
  unsigned __int64 v68; // rcx
  unsigned int v69; // r13d
  int v70; // ecx
  __int64 v71; // r12
  __int64 v72; // rbx
  PNET_BUFFER v73; // rsi
  int v74; // edx
  _DWORD *v75; // rcx
  __int64 v76; // rbx
  PMDL v77; // rax
  ULONG v78; // ebx
  unsigned int v79; // ecx
  unsigned __int8 *v80; // rax
  unsigned __int32 v81; // r12d
  char v82; // bl
  unsigned __int32 v83; // ecx
  unsigned int v84; // edi
  unsigned __int8 *v85; // rdi
  unsigned int v86; // ebx
  char v87; // r9
  unsigned __int32 v88; // edx
  char *v89; // r11
  UINT v90; // r12d
  unsigned __int32 v91; // ecx
  UINT v92; // edx
  char *v93; // rcx
  __int64 v94; // r8
  int v95; // r9d
  unsigned int i; // eax
  char v97; // dl
  char v98; // cl
  int v99; // eax
  __int64 v100; // rbx
  int v101; // edx
  _DWORD *v102; // rcx
  __int64 v103; // rbx
  unsigned __int8 v104; // dl
  unsigned __int8 v105; // r9
  UINT v106; // edi
  int v107; // ecx
  int v108; // edx
  unsigned int v109; // ecx
  __int64 v110; // rdx
  ULONG v111; // eax
  __int64 v112; // rbx
  __int64 v113; // rax
  int v114; // r13d
  unsigned int v115; // ecx
  unsigned int v116; // edx
  __int64 result; // rax
  char v118; // al
  int AlignOffset; // [rsp+28h] [rbp-E0h]
  int v120; // [rsp+68h] [rbp-A0h] BYREF
  char v121[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v122; // [rsp+70h] [rbp-98h]
  unsigned __int32 v123; // [rsp+74h] [rbp-94h]
  void *Buf2; // [rsp+78h] [rbp-90h]
  UINT v125; // [rsp+80h] [rbp-88h]
  PNET_BUFFER NetBuffer; // [rsp+88h] [rbp-80h]
  __int64 v127; // [rsp+90h] [rbp-78h]
  unsigned __int32 v128; // [rsp+98h] [rbp-70h]
  __int64 v129; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v130; // [rsp+A8h] [rbp-60h]
  unsigned __int8 *v131; // [rsp+B0h] [rbp-58h]
  __int64 v132; // [rsp+B8h] [rbp-50h]
  PVOID v133; // [rsp+C0h] [rbp-48h]
  _QWORD *v134; // [rsp+C8h] [rbp-40h]
  PVOID v135; // [rsp+D0h] [rbp-38h]
  __int64 v136; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v137; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v139; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v140[3]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v141[4]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v142; // [rsp+130h] [rbp+28h]
  _DWORD v143[4]; // [rsp+140h] [rbp+38h] BYREF
  __m128i v144; // [rsp+150h] [rbp+48h]
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+160h] [rbp+58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+178h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+1A8h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+1C0h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+1F0h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+208h] [rbp+100h] BYREF
  int v153[4]; // [rsp+220h] [rbp+118h] BYREF
  __int128 v154; // [rsp+230h] [rbp+128h] BYREF
  IN6_ADDR a; // [rsp+240h] [rbp+138h] BYREF
  __int128 Storage; // [rsp+250h] [rbp+148h] BYREF
  __int128 v157; // [rsp+260h] [rbp+158h] BYREF
  __int64 v158; // [rsp+270h] [rbp+168h]
  __int128 v159; // [rsp+278h] [rbp+170h] BYREF
  __int64 v160; // [rsp+288h] [rbp+180h]
  _OWORD v161[2]; // [rsp+290h] [rbp+188h] BYREF
  _OWORD v162[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __m128i si128; // [rsp+2D0h] [rbp+1C8h]
  __m128i v164; // [rsp+2E0h] [rbp+1D8h]
  char v165[32]; // [rsp+2F0h] [rbp+1E8h] BYREF

  v2 = a2[1];
  v3 = (IN6_ADDR *)a2[3];
  v4 = 0;
  v132 = a1;
  v5 = (__int64)a2;
  v127 = (__int64)a2;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v7 = a2[26];
  v8 = 43;
  NetBuffer = v6;
  Buf2 = v3;
  v9 = -536850433;
  v133 = 0LL;
  v10 = *(_QWORD *)(v7 + 8);
  Storage = 0LL;
  v121[0] = 0;
  LOWORD(v120) = 0;
  v11 = *(_QWORD *)(v10 + 48);
  v123 = 0;
  v131 = 0LL;
  v121[2] = 0;
  v12 = *(unsigned __int8 *)(v11 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v147, 0, sizeof(v147));
  v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14 = *(_QWORD *)(v5 + 216);
  v130 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
  v129 = v14;
  if ( (*(_BYTE *)(v5 + 176) & 8) != 0 || (*(_BYTE *)(v5 + 179) & 1) != 0 )
  {
    v8 = 42;
    v9 = -536853949;
    goto LABEL_266;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 272) + 7LL) != 0xFF )
  {
    v8 = 17;
    v9 = -536854054;
LABEL_266:
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
    return LogIcmpReceiveDrop(
             (int)&Ipv6Global,
             134,
             *(_BYTE *)(v132 + 1),
             v8,
             *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL),
             v5,
             8,
             v9);
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v8 = 18;
    v9 = -536854053;
    goto LABEL_266;
  }
  v15 = v3->u.Byte[0];
  if ( v3->u.Byte[0] == 0xFF )
  {
    v16 = v3->u.Byte[1] & 0xF;
  }
  else
  {
    p_a = v3;
    a = 0LL;
    if ( ((unsigned __int8)v3 & 1) != 0 )
    {
      p_a = &a;
      a = *v3;
      v15 = _mm_cvtsi128_si32((__m128i)a);
    }
    if ( v15 == 0xFE && (p_a->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(p_a) )
    {
      v16 = 2;
    }
    else if ( v19 == -2 && (*(_BYTE *)(v18 + 1) & 0xC0) == 0xC0 )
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
    v8 = 19;
    v9 = -536854052;
    goto LABEL_266;
  }
  if ( v6->DataLength < 0x10 )
  {
    v8 = 20;
    v9 = -536854051;
    goto LABEL_266;
  }
  DataBuffer = NdisGetDataBuffer(v6, 0x10u, &Storage, 1u, v4);
  CurrentMdl = v6->CurrentMdl;
  v22 = 16;
  v23 = DataBuffer;
  v24 = v6->CurrentMdlOffset + 16;
  v135 = DataBuffer;
  if ( v24 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v6, 0x10u, 0, 0LL);
    v23 = v135;
  }
  else
  {
    v6->DataOffset += 16;
    v6->DataLength -= 16;
    v6->CurrentMdlOffset = v24;
  }
  v25 = *((_BYTE *)v23 + 5);
  v26 = *((_DWORD *)v23 + 2);
  v122 = (unsigned __int16)__ROR2__(*((_WORD *)v23 + 3), 8);
  v128 = _byteswap_ulong(v26);
  for ( v121[1] = v25; (unsigned __int8)NetioPhParseIpv6TlvNdOption(v6, v121, &v120); v22 += (unsigned __int16)v120 )
  {
    switch ( v121[0] )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 0x210) == 0x10 )
        {
          if ( (unsigned __int16)v120 != v12 + 2 )
          {
            v8 = 21;
            v9 = -536854049;
            goto LABEL_68;
          }
          v28 = v6->CurrentMdlOffset + 2;
          if ( v28 >= *(_DWORD *)(v6->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v6, 2u, 0, 0LL);
          }
          else
          {
            v6->DataOffset += 2;
            v6->DataLength -= 2;
            v6->CurrentMdlOffset = v28;
          }
          v22 += 2;
          LOWORD(v120) = v120 - 2;
          v133 = NdisGetDataBuffer(v6, (unsigned __int16)v120, v165, 1u, 0);
        }
        break;
      case 3:
        memset(v161, 0, sizeof(v161));
        if ( (_WORD)v120 != 32 )
        {
          v8 = 23;
          v9 = -536854047;
          goto LABEL_68;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v6, 0x20u, v161, 1u, 0) + 2) > 0x80u )
        {
          v8 = 23;
          v9 = -536854046;
          goto LABEL_68;
        }
        break;
      case 5:
        v139 = 0LL;
        if ( (_WORD)v120 != 8 )
        {
          v8 = 22;
          v9 = -536854048;
          goto LABEL_68;
        }
        v123 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v6, 8u, &v139, 1u, 0) + 1));
        break;
      case 0x18:
        v157 = 0LL;
        v158 = 0LL;
        if ( (unsigned __int16)v120 > 0x18u )
        {
          v8 = 24;
          v9 = -536854045;
          goto LABEL_68;
        }
        v27 = *((_BYTE *)NdisGetDataBuffer(v6, (unsigned __int16)v120, &v157, 1u, 0) + 2);
        if ( v27 > 0x80u || v27 > 0x40u && (unsigned __int16)v120 < 0x18u || v27 && (unsigned __int16)v120 < 0x10u )
        {
          v8 = 24;
          v9 = -536854044;
          goto LABEL_68;
        }
        break;
      case 0x19:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 && ((unsigned __int16)v120 < 0x18u || (((_BYTE)v120 - 8) & 0xF) != 0) )
        {
          v8 = 25;
          v9 = -536854043;
          goto LABEL_68;
        }
        break;
      default:
        if ( v121[0] == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 && (unsigned __int16)v120 < 0x10u )
        {
          v8 = 26;
          v9 = -536854042;
          goto LABEL_68;
        }
        break;
    }
    v29 = (unsigned __int16)v120;
    if ( (_WORD)v120 )
    {
      v30 = (unsigned __int16)v120 + v6->CurrentMdlOffset;
      if ( v30 >= *(_DWORD *)(v6->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v6, (unsigned __int16)v120, 0, 0LL);
      }
      else
      {
        v6->DataOffset += (unsigned __int16)v120;
        v6->DataLength -= v29;
        v6->CurrentMdlOffset = v30;
      }
    }
  }
LABEL_68:
  CurrentMdlOffset = v6->CurrentMdlOffset;
  if ( CurrentMdlOffset < v22 )
  {
    NdisRetreatNetBufferDataStart(v6, v22, 0, NetioAllocateMdl);
  }
  else
  {
    v6->DataOffset -= v22;
    v6->DataLength += v22;
    v6->CurrentMdlOffset = CurrentMdlOffset - v22;
  }
  if ( v6->DataLength != v22 )
  {
    if ( v8 == 43 )
    {
      v8 = 27;
      v9 = -536854041;
    }
    goto LABEL_75;
  }
  if ( v8 != 43 )
  {
LABEL_75:
    v5 = v127;
    goto LABEL_266;
  }
  v5 = v127;
  if ( (byte_1C0221745 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v10, Buf2, **(_QWORD **)(*(_QWORD *)(v127 + 208) + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  v32 = 0LL;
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
    v134 = (_QWORD *)(v10 + 488);
  }
  else
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD *)(v5 + 256));
    if ( !PotentialRouterUnderLock )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v8 = 37;
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
      v9 = -536854040;
      return LogIcmpReceiveDrop(
               (int)&Ipv6Global,
               134,
               *(_BYTE *)(v132 + 1),
               v8,
               *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL),
               v5,
               8,
               v9);
    }
    v36 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
    v134 = (_QWORD *)(PotentialRouterUnderLock + 16);
    *(_BYTE *)(PotentialRouterUnderLock + 28) = v35;
    if ( !v36 )
    {
      *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
      Ipv6NotifyPotentialRouterChange(v10, PotentialRouterUnderLock);
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 296), &v147);
  while ( *(_DWORD *)(v10 + 304) )
    ;
  v37 = *(_QWORD *)v10;
  v38 = *(_QWORD *)(v10 + 344);
  Context.Signature = 0LL;
  v39 = *(_QWORD *)(v37 + 40);
  v132 = v38;
  v40 = (_RTL_DYNAMIC_HASH_TABLE *)(v38 + 16);
  v125 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
  v41 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v125);
  v42 = RtlCompute37Hash(v41, v10 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v145, 0, sizeof(v145));
  _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v145);
    _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + 16), v42, &Context);
  if ( NextEntryHashTable )
  {
    v45 = v125;
    v46 = v129;
    v47 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v10
        && (!v46 || p_Blink[2] == (_LIST_ENTRY *)v46)
        && !memcmp(p_Blink + 17, v47, v45)
        && (!v32 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v32 + 64)) )
      {
        v32 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v40, &Context);
    }
    while ( NextEntryHashTable );
    v25 = v121[1];
    v38 = v132;
    if ( v32 )
    {
      if ( *(_DWORD *)(v32 + 4) == 1 )
      {
        v49 = *(_BYTE *)(v32 + 69);
        if ( (v49 & 1) == 0 && (v49 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 344) + 56LL));
          if ( *(int *)(v10 + 316) < 0 )
            *(_DWORD *)(v10 + 316) = 0;
          v50 = *(_QWORD *)(v10 + 344);
          if ( *(int *)(v50 + 56) < 0 )
            *(_DWORD *)(v50 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v32 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
  v51 = v129;
  if ( v32 || (v32 = IppCreateAndInitializeNeighbor(v10, v129, (__int64)Buf2, 1u)) != 0 )
  {
    *(_BYTE *)(v32 + 69) |= 2u;
    LOBYTE(v44) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = IppUpdateNeighbor(v32, v133, 0LL, v44, AlignOffset);
  }
  else
  {
    updated = (__int64)v131;
  }
  v53 = *(_QWORD *)(v51 + 8);
  if ( v123 >= 0x500 && v123 <= *(_DWORD *)(*(_QWORD *)(v51 + 40) + 8LL) )
  {
    *(_DWORD *)(v51 + 84) = v123;
    v54 = *(__int64 **)(v53 + 368);
    v55 = 0;
    while ( v54 != (__int64 *)(v53 + 368) )
    {
      if ( !v55 || *((_DWORD *)v54 + 5) < v55 )
        v55 = *((_DWORD *)v54 + 5);
      v54 = (__int64 *)*v54;
    }
    *(_DWORD *)(v53 + 384) = v55;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
  v56 = *(_BYTE *)(v10 + 409);
  if ( (v56 & 4) != 0 )
  {
    *(_BYTE *)(v10 + 409) = v56 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v10, 8LL);
  }
  IppUpdateInterfaceConfigurationFlags(v10, v25 >> 7, (v25 & 0x40) != 0, 1, 0);
  v61 = v122;
  if ( v122 || (v58 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 36LL), (v58 & 2) == 0) )
  {
    if ( *(_DWORD *)v134 < 3u )
      *v134 = 0LL;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v58, v57, v59, v60) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 48) + 20LL) != 131 )
    {
      Pool2 = ExAllocatePool2(64LL, 48LL, 1735290953LL);
      if ( Pool2 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v10 + 152), 1u);
        *(_BYTE *)(Pool2 + 24) = 1;
        *(_DWORD *)(Pool2 + 28) = 1;
        *(_QWORD *)(Pool2 + 8) = IppActiveReferenceWorker;
        *(_QWORD *)(Pool2 + 16) = v10;
        *(_DWORD *)(Pool2 + 32) = 2;
        *(_QWORD *)(Pool2 + 40) = 0LL;
        NetioInsertWorkQueue(v10 + 248, Pool2);
      }
    }
  }
  if ( v128 && v128 != *(_DWORD *)(v10 + 448) )
  {
    v63 = v128;
    *(_DWORD *)(v10 + 448) = v128;
    *(_DWORD *)(v10 + 452) = IppNeighborReachableTicks(v63);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((unsigned int)&Ipv6Global);
  v64 = v135;
  v65 = *((_BYTE *)v135 + 4);
  if ( v65 )
    *(_BYTE *)(v10 + 464) = v65;
  v66 = v64[3];
  if ( v66 )
  {
    v67 = _byteswap_ulong(v66);
    v68 = 2 * (unsigned __int64)v67 / 0x3E8;
    if ( !(_DWORD)v68 )
      LODWORD(v68) = v67 != 0;
    *(_DWORD *)(v10 + 456) = v68;
  }
  v69 = 2 * v61;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v141[2] = v61;
  v142 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v141[1] = v61;
  v70 = si128.m128i_i32[((unsigned __int64)v25 >> 3) & 3];
  if ( v70 == -1 )
    v70 = 256;
  v123 = v70;
  v141[3] = v70;
  v141[0] = -1;
  if ( v32 )
    v71 = *(_QWORD *)(v32 + 16);
  else
    LODWORD(v71) = 0;
  v72 = *(_QWORD *)v10;
  memset(&v149, 0, sizeof(v149));
  memset(&v148, 0, sizeof(v148));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v149);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v72 + 192), &v148);
  v73 = NetBuffer;
  v74 = 0;
  if ( *(int *)(v72 + 200) >= 0 )
  {
    v75 = (_DWORD *)(v72 + 256);
    do
    {
      while ( *v75 )
        ;
      ++v74;
      v75 += 16;
    }
    while ( v74 <= *(_DWORD *)(v72 + 200) );
    v73 = NetBuffer;
  }
  v76 = *(_QWORD *)v10;
  v136 = 0LL;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v69 != 0),
              v10,
              v71,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)v141,
              Buf2,
              0LL,
              (__int64)&v136) >= 0 )
    IppCommitSetAllRouteParameters(3 - (unsigned int)(v69 != 0), v76, v136, v141);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
  KeReleaseInStackQueuedSpinLock(&v149);
  v77 = v73->CurrentMdl;
  v78 = 16;
  v79 = v73->CurrentMdlOffset + 16;
  v122 = 16;
  if ( v79 >= v77->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v73, 0x10u, 0, 0LL);
  }
  else
  {
    v73->DataOffset += 16;
    v73->DataLength -= 16;
    v73->CurrentMdlOffset = v79;
  }
  while ( (unsigned __int8)NetioPhParseIpv6TlvNdOption(v73, v121, &v120) )
  {
    switch ( v121[0] )
    {
      case 3:
        memset(v162, 0, sizeof(v162));
        *(_OWORD *)v153 = 0LL;
        v131 = (unsigned __int8 *)NdisGetDataBuffer(v73, (unsigned __int16)v120, v162, 1u, 0);
        v85 = v131;
        v86 = v131[2];
        v87 = v131[2];
        v88 = _byteswap_ulong(*((_DWORD *)v131 + 1));
        v89 = (char *)(v131 + 16);
        v121[1] = v87;
        v90 = 2 * v88;
        v91 = _byteswap_ulong(*((_DWORD *)v131 + 2));
        if ( (2 * v88) >> 1 != v88 )
          v90 = -1;
        v92 = 2 * v91;
        v36 = (2 * v91) >> 1 == v91;
        v93 = (char *)(v131 + 16);
        if ( !v36 )
          v92 = -1;
        v125 = v92;
        if ( v69 > v92 )
          v69 = v92;
        v94 = v86 >> 3;
        v95 = v87 & 7;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( i >= (unsigned int)v94 )
            v97 = 0;
          else
            v97 = *v93;
          (v93++)[(char *)v153 - v89] = v97;
        }
        if ( v95 )
          *((_BYTE *)v153 + v94) = v89[v94] & (-1 << (8 - v95));
        v98 = v153[0];
        if ( (LOBYTE(v153[0]) != 0xFE || (BYTE1(v153[0]) & 0xC0) != 0x80) && LOBYTE(v153[0]) != 0xFF )
        {
          if ( (v85[3] & 0x80u) != 0 && ((*(_BYTE *)(v10 + 412) & 1) == 0 || (_BYTE)v86 != 64) )
          {
            v144 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v99 = -1;
            v143[0] = -1;
            if ( v90 != -1 )
              v99 = v90 >> 1;
            v100 = *(_QWORD *)v10;
            v143[2] = v99;
            v143[1] = v99;
            v143[3] = v123;
            memset(&v151, 0, sizeof(v151));
            memset(&v150, 0, sizeof(v150));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v151);
            while ( *(_DWORD *)(v10 + 400) )
              ;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v100 + 192), &v150);
            v73 = NetBuffer;
            v101 = 0;
            if ( *(int *)(v100 + 200) >= 0 )
            {
              v102 = (_DWORD *)(v100 + 256);
              do
              {
                while ( *v102 )
                  ;
                ++v101;
                v102 += 16;
              }
              while ( v101 <= *(_DWORD *)(v100 + 200) );
              v73 = NetBuffer;
            }
            v103 = *(_QWORD *)v10;
            v137 = 0LL;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v90 != 0),
                        v10,
                        0,
                        (int)v153,
                        v121[1],
                        0LL,
                        0,
                        3,
                        (__int64)v143,
                        0LL,
                        0LL,
                        (__int64)&v137) >= 0 )
              IppCommitSetAllRouteParameters(3 - (unsigned int)(v90 != 0), v103, v137, v143);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
            KeReleaseInStackQueuedSpinLock(&v151);
            v98 = v153[0];
            LOBYTE(v86) = v121[1];
            v85 = v131;
          }
          v104 = v85[3];
          if ( (v104 & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute(v10, (_DWORD)Buf2, v32, (unsigned int)v153, v86, v90, v123);
            v104 = v85[3];
            v98 = v153[0];
          }
          if ( v98 != -2 || (BYTE1(v153[0]) & 0xC0) != 0xC0 )
          {
            if ( (v104 & 0x10) != 0 )
            {
              v105 = v85[15];
              goto LABEL_215;
            }
            if ( (v104 & 0x40) != 0 )
            {
              v105 = *(_BYTE *)(v10 + 466);
LABEL_215:
              if ( v105 && v105 <= (unsigned __int8)v86 )
                Ipv6pUpdateSitePrefix(0, (__int64 *)v10, (char *)v153, v105, v90, v125);
            }
          }
          if ( (v85[3] & 0x40) != 0 )
          {
            v106 = v125;
            if ( v125 <= v90 )
            {
              v107 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 11LL);
              if ( v107 + (unsigned __int8)v86 == 128 )
              {
                if ( (*(_BYTE *)(v10 + 412) & 1) != 0 && (_BYTE)v86 == 64 )
                {
                  Ipv6pUpdateSitePrefix(1, (__int64 *)v10, (char *)v153, 0x40u, v90, v125);
                }
                else
                {
                  memset(&v152, 0, sizeof(v152));
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v152);
                  while ( *(_DWORD *)(v10 + 400) )
                    ;
                  Ipv6pUpdateAutoConfiguredAddressesUnderLock((PVOID *)v10, (char *)v153, v86, v90, v106, 0, Buf2);
                  KeReleaseInStackQueuedSpinLock(&v152);
                  v73 = NetBuffer;
                }
              }
              else if ( byte_1C0221745 < 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                  *(_DWORD *)(v10 + 8),
                  v86,
                  v107);
              }
            }
            else if ( byte_1C0221745 < 0 )
            {
              McTemplateK0qqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v10 + 8),
                v125,
                v90);
            }
          }
        }
LABEL_231:
        v78 = v122;
        break;
      case 0x18:
        v159 = 0LL;
        v160 = 0LL;
        v154 = 0LL;
        v80 = (unsigned __int8 *)NdisGetDataBuffer(v73, (unsigned __int16)v120, &v159, 1u, 0);
        v164 = _mm_load_si128((const __m128i *)&_xmm);
        v81 = v164.m128i_u32[((unsigned __int64)v80[3] >> 3) & 3];
        v123 = v81;
        if ( v81 == -1 )
          break;
        v82 = v80[2];
        v83 = _byteswap_ulong(*((_DWORD *)v80 + 1));
        v84 = 2 * v83;
        if ( (2 * v83) >> 1 != v83 )
          v84 = -1;
        if ( v69 > v84 )
          v69 = v84;
        CopyPrefix(&v154, v80 + 8, v80[2], 16LL);
        IppUpdateAutoConfiguredRoute(v10, (_DWORD)Buf2, v32, (unsigned int)&v154, v82, v84, v81);
        goto LABEL_231;
      case 0x19:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateRDNSS(v10, v73, Buf2, (unsigned int)v130, &v121[2]);
          goto LABEL_236;
        }
        break;
      default:
        if ( v121[0] == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateDNSSL(v10, v73, Buf2, (unsigned int)v130, &v121[2]);
          goto LABEL_236;
        }
        break;
    }
    v108 = (unsigned __int16)v120;
    if ( (_WORD)v120 )
    {
      v109 = (unsigned __int16)v120 + v73->CurrentMdlOffset;
      if ( v109 >= *(_DWORD *)(v73->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v73, (unsigned __int16)v120, 0, 0LL);
      }
      else
      {
        v73->DataOffset += (unsigned __int16)v120;
        v73->DataLength -= v108;
        v73->CurrentMdlOffset = v109;
      }
    }
LABEL_236:
    v78 += (unsigned __int16)v120;
    v122 = v78;
  }
  v111 = v73->CurrentMdlOffset;
  if ( v111 < v78 )
  {
    NdisRetreatNetBufferDataStart(v73, v78, 0, NetioAllocateMdl);
  }
  else
  {
    v73->DataOffset -= v78;
    v73->DataLength += v78;
    v73->CurrentMdlOffset = v111 - v78;
  }
  if ( v121[2] )
  {
    v140[0] = 1LL;
    v140[1] = 0LL;
    v140[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v10, v110, v140);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
    ;
  v112 = v127;
  if ( (*(_BYTE *)(v10 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0 )
  {
    v113 = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD *)(v127 + 256));
    if ( v113 )
    {
      if ( !*(_DWORD *)(v113 + 20) )
      {
        *(_DWORD *)(v113 + 16) = 3;
        if ( v69 >= 0xE10 )
          v114 = v69 >> 1;
        else
          v114 = 1800;
        v115 = v130;
        v116 = v130 + v114;
        *(_DWORD *)(v113 + 20) = v130 + v114;
        if ( !v116 )
        {
          *(_DWORD *)(v113 + 20) = 1;
          v116 = 1;
        }
        IppTimerUpdateNextExpirationTick(v115, v116);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = *(_QWORD *)(v112 + 8);
  *(_DWORD *)(result + 140) = 0;
  if ( v32 )
  {
    if ( *(_DWORD *)(v32 + 4) == 2 )
    {
      v118 = *(_BYTE *)(v32 + 69);
      if ( (v118 & 1) == 0 && (v118 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v32 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 344LL) + 56LL), 1u);
      }
    }
    if ( *(int *)(v32 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v32);
  }
  return result;
}
