/*
 * XREFs of Ipv6pHandleRouterAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCleanupNeighbor
 *     IppCommitSetAllRouteParameters
 *     IppCreateAndInitializeNeighbor
 *     IppFragmentPackets
 *     IppNeighborReachableTicks
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppUpdateAutoConfiguredRoute
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateNeighbor
 *     IppValidateSetAllRouteParameters
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pFindPotentialRouterUnderLock
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pResetAutoConfiguredSettings
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpReceiveDrop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memcmp
 */

void __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  IN6_ADDR *v3; // r10
  UINT AlignOffset; // r11d
  __int64 v5; // r13
  _NET_BUFFER *v6; // rsi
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
  MDL *CurrentMdl; // rcx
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
  _QWORD *PotentialRouterUnderLock; // rax
  char v35; // r10
  bool v36; // zf
  __int64 v37; // rax
  __int64 v38; // r13
  __int64 v39; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v40; // r12
  unsigned int v41; // eax
  unsigned int v42; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v44; // si
  __int64 v45; // rbx
  void *v46; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rdi
  _QWORD *updated; // r13
  __int64 v52; // r9
  __int64 *v53; // rcx
  unsigned int v54; // edx
  char v55; // al
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  int v60; // r12d
  _BYTE *Pool2; // rax
  int v62; // ecx
  _DWORD *v63; // rax
  char v64; // cl
  unsigned int v65; // r8d
  unsigned __int32 v66; // r8d
  unsigned __int64 v67; // rcx
  unsigned int v68; // r13d
  unsigned int v69; // ecx
  __int64 v70; // r12
  __int64 v71; // rbx
  PNET_BUFFER v72; // rsi
  int v73; // edx
  _DWORD *v74; // rcx
  __int64 v75; // rbx
  MDL *v76; // rax
  ULONG v77; // ebx
  unsigned int v78; // ecx
  unsigned __int8 *v79; // rax
  int v80; // r12d
  char v81; // bl
  unsigned __int32 v82; // ecx
  unsigned int v83; // edi
  unsigned __int8 *v84; // rdi
  unsigned int v85; // ebx
  char v86; // r9
  unsigned __int32 v87; // edx
  char *v88; // r11
  UINT v89; // r12d
  unsigned __int32 v90; // ecx
  UINT v91; // edx
  char *v92; // rcx
  __int64 v93; // r8
  int v94; // r9d
  unsigned int i; // eax
  char v96; // dl
  char v97; // cl
  int v98; // eax
  __int64 v99; // rbx
  int v100; // edx
  _DWORD *v101; // rcx
  __int64 v102; // rbx
  unsigned __int8 v103; // dl
  unsigned __int8 v104; // r9
  UINT v105; // edi
  int v106; // ecx
  int v107; // edx
  unsigned int v108; // ecx
  __int64 v109; // rdx
  ULONG v110; // eax
  __int64 v111; // rbx
  _QWORD *v112; // rax
  int v113; // r13d
  unsigned int v114; // ecx
  unsigned int v115; // edx
  char v116; // al
  int v117; // [rsp+68h] [rbp-A0h] BYREF
  char v118[4]; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v119; // [rsp+70h] [rbp-98h]
  unsigned int v120; // [rsp+74h] [rbp-94h]
  void *Buf2; // [rsp+78h] [rbp-90h]
  UINT v122; // [rsp+80h] [rbp-88h]
  PNET_BUFFER NetBuffer; // [rsp+88h] [rbp-80h]
  __int64 v124; // [rsp+90h] [rbp-78h]
  unsigned __int32 v125; // [rsp+98h] [rbp-70h]
  __int64 v126; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v127; // [rsp+A8h] [rbp-60h]
  unsigned __int8 *v128; // [rsp+B0h] [rbp-58h]
  __int64 v129; // [rsp+B8h] [rbp-50h]
  const UCHAR *v130; // [rsp+C0h] [rbp-48h]
  _QWORD *v131; // [rsp+C8h] [rbp-40h]
  PVOID v132; // [rsp+D0h] [rbp-38h]
  __int64 v133; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v134; // [rsp+E0h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v136; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v137[3]; // [rsp+108h] [rbp+0h] BYREF
  _DWORD v138[4]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v139; // [rsp+130h] [rbp+28h]
  _DWORD v140[4]; // [rsp+140h] [rbp+38h] BYREF
  __m128i v141; // [rsp+150h] [rbp+48h]
  _KLOCK_QUEUE_HANDLE v142; // [rsp+160h] [rbp+58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+178h] [rbp+70h] BYREF
  _KLOCK_QUEUE_HANDLE v144; // [rsp+190h] [rbp+88h] BYREF
  _KLOCK_QUEUE_HANDLE v145; // [rsp+1A8h] [rbp+A0h] BYREF
  _KLOCK_QUEUE_HANDLE v146; // [rsp+1C0h] [rbp+B8h] BYREF
  _KLOCK_QUEUE_HANDLE v147; // [rsp+1D8h] [rbp+D0h] BYREF
  _KLOCK_QUEUE_HANDLE v148; // [rsp+1F0h] [rbp+E8h] BYREF
  _KLOCK_QUEUE_HANDLE v149; // [rsp+208h] [rbp+100h] BYREF
  int v150[4]; // [rsp+220h] [rbp+118h] BYREF
  __int128 v151; // [rsp+230h] [rbp+128h] BYREF
  IN6_ADDR a; // [rsp+240h] [rbp+138h] BYREF
  __int128 Storage; // [rsp+250h] [rbp+148h] BYREF
  __int128 v154; // [rsp+260h] [rbp+158h] BYREF
  __int64 v155; // [rsp+270h] [rbp+168h]
  __int128 v156; // [rsp+278h] [rbp+170h] BYREF
  __int64 v157; // [rsp+288h] [rbp+180h]
  _OWORD v158[2]; // [rsp+290h] [rbp+188h] BYREF
  _OWORD v159[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __m128i si128; // [rsp+2D0h] [rbp+1C8h]
  __m128i v161; // [rsp+2E0h] [rbp+1D8h]
  char v162[32]; // [rsp+2F0h] [rbp+1E8h] BYREF

  v2 = a2[1];
  v3 = (IN6_ADDR *)a2[3];
  AlignOffset = 0;
  v129 = a1;
  v5 = (__int64)a2;
  v124 = (__int64)a2;
  v6 = *(_NET_BUFFER **)(v2 + 8);
  v7 = a2[26];
  v8 = 43;
  NetBuffer = v6;
  Buf2 = v3;
  v9 = -536850433;
  v130 = 0LL;
  v10 = *(_QWORD *)(v7 + 8);
  Storage = 0LL;
  v118[0] = 0;
  LOWORD(v117) = 0;
  v11 = *(_QWORD *)(v10 + 48);
  v120 = 0;
  v128 = 0LL;
  v118[2] = 0;
  v12 = *(unsigned __int8 *)(v11 + 10);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v144, 0, sizeof(v144));
  v13 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v14 = *(_QWORD *)(v5 + 216);
  v127 = (v13 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v13) >> 1)) >> 8;
  v126 = v14;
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
    goto LABEL_267;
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
  DataBuffer = NdisGetDataBuffer(v6, 0x10u, &Storage, 1u, AlignOffset);
  CurrentMdl = v6->CurrentMdl;
  v22 = 16;
  v23 = DataBuffer;
  v24 = v6->CurrentMdlOffset + 16;
  v132 = DataBuffer;
  if ( v24 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v6, 0x10u, 0, 0LL);
    v23 = v132;
  }
  else
  {
    v6->DataOffset += 16;
    v6->DataLength -= 16;
    v6->CurrentMdlOffset = v24;
  }
  v25 = *((_BYTE *)v23 + 5);
  v26 = *((_DWORD *)v23 + 2);
  v119 = (unsigned __int16)__ROR2__(*((_WORD *)v23 + 3), 8);
  v125 = _byteswap_ulong(v26);
  for ( v118[1] = v25;
        (unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v6, (__int64)v118, (__int64)&v117);
        v22 += (unsigned __int16)v117 )
  {
    switch ( v118[0] )
    {
      case 1:
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 0x210) == 0x10 )
        {
          if ( (unsigned __int16)v117 != v12 + 2 )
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
          LOWORD(v117) = v117 - 2;
          v130 = (const UCHAR *)NdisGetDataBuffer(v6, (unsigned __int16)v117, v162, 1u, 0);
        }
        break;
      case 3:
        memset(v158, 0, sizeof(v158));
        if ( (_WORD)v117 != 32 )
        {
          v8 = 23;
          v9 = -536854047;
          goto LABEL_68;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v6, 0x20u, v158, 1u, 0) + 2) > 0x80u )
        {
          v8 = 23;
          v9 = -536854046;
          goto LABEL_68;
        }
        break;
      case 5:
        v136 = 0LL;
        if ( (_WORD)v117 != 8 )
        {
          v8 = 22;
          v9 = -536854048;
          goto LABEL_68;
        }
        v120 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v6, 8u, &v136, 1u, 0) + 1));
        break;
      case 0x18:
        v154 = 0LL;
        v155 = 0LL;
        if ( (unsigned __int16)v117 > 0x18u )
        {
          v8 = 24;
          v9 = -536854045;
          goto LABEL_68;
        }
        v27 = *((_BYTE *)NdisGetDataBuffer(v6, (unsigned __int16)v117, &v154, 1u, 0) + 2);
        if ( v27 > 0x80u || v27 > 0x40u && (unsigned __int16)v117 < 0x18u || v27 && (unsigned __int16)v117 < 0x10u )
        {
          v8 = 24;
          v9 = -536854044;
          goto LABEL_68;
        }
        break;
      case 0x19:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 && ((unsigned __int16)v117 < 0x18u || (((_BYTE)v117 - 8) & 0xF) != 0) )
        {
          v8 = 25;
          v9 = -536854043;
          goto LABEL_68;
        }
        break;
      default:
        if ( v118[0] == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 && (unsigned __int16)v117 < 0x10u )
        {
          v8 = 26;
          v9 = -536854042;
          goto LABEL_68;
        }
        break;
    }
    v29 = (unsigned __int16)v117;
    if ( (_WORD)v117 )
    {
      v30 = (unsigned __int16)v117 + v6->CurrentMdlOffset;
      if ( v30 >= *(_DWORD *)(v6->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v6, (unsigned __int16)v117, 0, 0LL);
      }
      else
      {
        v6->DataOffset += (unsigned __int16)v117;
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
    v5 = v124;
    goto LABEL_266;
  }
  v5 = v124;
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    IppTraceNeighborDiscovery(v10, Buf2, **(const void ***)(*(_QWORD *)(v124 + 208) + 16LL), 18);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  v32 = 0LL;
  while ( *(_DWORD *)(v10 + 400) )
  {
    ;
  }
  if ( (*(_BYTE *)(v10 + 408) & 2) != 0 || (*(_BYTE *)(v10 + 409) & 8) == 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
    return;
  }
  v33 = *(_QWORD *)(v10 + 48);
  *(_BYTE *)(v10 + 496) = 1;
  if ( (*(_DWORD *)(v33 + 36) & 2) != 0 )
  {
    v131 = (_QWORD *)(v10 + 488);
  }
  else
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD **)(v5 + 256));
    if ( !PotentialRouterUnderLock )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v8 = 37;
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
      v9 = -536854040;
LABEL_267:
      LogIcmpReceiveDrop(
        (__int64)&Ipv6Global,
        134,
        *(_BYTE *)(v129 + 1),
        v8,
        *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL),
        (__int64 *)v5,
        8,
        v9);
      return;
    }
    v36 = *((_DWORD *)PotentialRouterUnderLock + 6) == 5;
    v131 = PotentialRouterUnderLock + 2;
    *((_BYTE *)PotentialRouterUnderLock + 28) = v35;
    if ( !v36 )
    {
      *((_DWORD *)PotentialRouterUnderLock + 6) = 5;
      Ipv6NotifyPotentialRouterChange(v10, (__int64)PotentialRouterUnderLock);
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 296), &v144);
  while ( *(_DWORD *)(v10 + 304) )
  {
    ;
  }
  v37 = *(_QWORD *)v10;
  v38 = *(_QWORD *)(v10 + 344);
  Context.Signature = 0LL;
  v39 = *(_QWORD *)(v37 + 40);
  v129 = v38;
  v40 = (_RTL_DYNAMIC_HASH_TABLE *)(v38 + 16);
  v122 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
  v41 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v122);
  v42 = RtlCompute37Hash(v41, v10 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v142, 0, sizeof(v142));
  _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v142);
    _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v38 + 16), v42, &Context);
  if ( NextEntryHashTable )
  {
    v44 = v122;
    v45 = v126;
    v46 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v10
        && (!v45 || p_Blink[2] == (_LIST_ENTRY *)v45)
        && !memcmp(p_Blink + 17, v46, v44)
        && (!v32 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v32 + 64)) )
      {
        v32 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v40, &Context);
    }
    while ( NextEntryHashTable );
    v25 = v118[1];
    v38 = v129;
    if ( v32 )
    {
      if ( *(_DWORD *)(v32 + 4) == 1 )
      {
        v48 = *(_BYTE *)(v32 + 69);
        if ( (v48 & 1) == 0 && (v48 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 344) + 56LL));
          if ( *(int *)(v10 + 316) < 0 )
          {
            *(_DWORD *)(v10 + 316) = 0;
          }
          v49 = *(_QWORD *)(v10 + 344);
          if ( *(int *)(v49 + 56) < 0 )
          {
            *(_DWORD *)(v49 + 56) = 0;
          }
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v32 + 4), 1u);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
  v50 = v126;
  if ( v32 || (v32 = IppCreateAndInitializeNeighbor(v10, v126, Buf2, 1)) != 0 )
  {
    *(_BYTE *)(v32 + 69) |= 2u;
    updated = (_QWORD *)IppUpdateNeighbor(v32, v130, 0, 1, 0);
  }
  else
  {
    updated = v128;
  }
  v52 = *(_QWORD *)(v50 + 8);
  if ( v120 >= 0x500 && v120 <= *(_DWORD *)(*(_QWORD *)(v50 + 40) + 8LL) )
  {
    *(_DWORD *)(v50 + 84) = v120;
    v53 = *(__int64 **)(v52 + 368);
    v54 = 0;
    while ( v53 != (__int64 *)(v52 + 368) )
    {
      if ( !v54 || *((_DWORD *)v53 + 5) < v54 )
      {
        v54 = *((_DWORD *)v53 + 5);
      }
      v53 = (__int64 *)*v53;
    }
    *(_DWORD *)(v52 + 384) = v54;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
  v55 = *(_BYTE *)(v10 + 409);
  if ( (v55 & 4) != 0 )
  {
    *(_BYTE *)(v10 + 409) = v55 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(v10, 8u);
  }
  IppUpdateInterfaceConfigurationFlags((int *)v10, v25 >> 7, (v25 & 0x40) != 0, 1, 0);
  v60 = v119;
  if ( v119 || (v57 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 36LL), (v57 & 2) == 0) )
  {
    if ( *(_DWORD *)v131 < 3u )
    {
      *v131 = 0LL;
    }
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v57, v56, v58, v59) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 48) + 20LL) != 131 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'gnpI');
      if ( Pool2 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v10 + 152), 1u);
        Pool2[24] = 1;
        *((_DWORD *)Pool2 + 7) = 1;
        *((_QWORD *)Pool2 + 1) = IppActiveReferenceWorker;
        *((_QWORD *)Pool2 + 2) = v10;
        *((_DWORD *)Pool2 + 8) = 2;
        *((_QWORD *)Pool2 + 5) = 0LL;
        NetioInsertWorkQueue(v10 + 248, (__int64)Pool2);
      }
    }
  }
  if ( v125 && v125 != *(_DWORD *)(v10 + 448) )
  {
    v62 = v125;
    *(_DWORD *)(v10 + 448) = v125;
    *(_DWORD *)(v10 + 452) = IppNeighborReachableTicks(v62);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  v63 = v132;
  v64 = *((_BYTE *)v132 + 4);
  if ( v64 )
  {
    *(_BYTE *)(v10 + 464) = v64;
  }
  v65 = v63[3];
  if ( v65 )
  {
    v66 = _byteswap_ulong(v65);
    v67 = 2 * (unsigned __int64)v66 / 0x3E8;
    if ( !(_DWORD)v67 )
    {
      LODWORD(v67) = v66 != 0;
    }
    *(_DWORD *)(v10 + 456) = v67;
  }
  v68 = 2 * v60;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v138[2] = v60;
  v139 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v138[1] = v60;
  v69 = si128.m128i_u32[((unsigned __int64)v25 >> 3) & 3];
  if ( v69 == -1 )
  {
    v69 = 256;
  }
  v120 = v69;
  v138[3] = v69;
  v138[0] = -1;
  if ( v32 )
  {
    v70 = *(_QWORD *)(v32 + 16);
  }
  else
  {
    v70 = 0LL;
  }
  v71 = *(_QWORD *)v10;
  memset(&v146, 0, sizeof(v146));
  memset(&v145, 0, sizeof(v145));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v146);
  while ( *(_DWORD *)(v10 + 400) )
  {
    ;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v71 + 192), &v145);
  v72 = NetBuffer;
  v73 = 0;
  if ( *(int *)(v71 + 200) >= 0 )
  {
    v74 = (_DWORD *)(v71 + 256);
    do
    {
      while ( *v74 )
      {
        ;
      }
      ++v73;
      v74 += 16;
    }
    while ( v73 <= *(_DWORD *)(v71 + 200) );
    v72 = NetBuffer;
  }
  v75 = *(_QWORD *)v10;
  v133 = 0LL;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v68 != 0),
              v10,
              v70,
              (__int64)&in6addr_any,
              0,
              0LL,
              0,
              3,
              v138,
              (char *)Buf2,
              0LL,
              &v133) >= 0 )
  {
    IppCommitSetAllRouteParameters(3 - (v68 != 0), v75, v133, (char *)v138);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
  KeReleaseInStackQueuedSpinLock(&v146);
  v76 = v72->CurrentMdl;
  v77 = 16;
  v78 = v72->CurrentMdlOffset + 16;
  v119 = 16;
  if ( v78 >= v76->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v72, 0x10u, 0, 0LL);
  }
  else
  {
    v72->DataOffset += 16;
    v72->DataLength -= 16;
    v72->CurrentMdlOffset = v78;
  }
  while ( (unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v72, (__int64)v118, (__int64)&v117) )
  {
    switch ( v118[0] )
    {
      case 3:
        memset(v159, 0, sizeof(v159));
        *(_OWORD *)v150 = 0LL;
        v128 = (unsigned __int8 *)NdisGetDataBuffer(v72, (unsigned __int16)v117, v159, 1u, 0);
        v84 = v128;
        v85 = v128[2];
        v86 = v128[2];
        v87 = _byteswap_ulong(*((_DWORD *)v128 + 1));
        v88 = (char *)(v128 + 16);
        v118[1] = v86;
        v89 = 2 * v87;
        v90 = _byteswap_ulong(*((_DWORD *)v128 + 2));
        if ( (2 * v87) >> 1 != v87 )
        {
          v89 = -1;
        }
        v91 = 2 * v90;
        v36 = (2 * v90) >> 1 == v90;
        v92 = (char *)(v128 + 16);
        if ( !v36 )
        {
          v91 = -1;
        }
        v122 = v91;
        if ( v68 > v91 )
        {
          v68 = v91;
        }
        v93 = v85 >> 3;
        v94 = v86 & 7;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( i >= (unsigned int)v93 )
          {
            v96 = 0;
          }
          else
          {
            v96 = *v92;
          }
          (v92++)[(char *)v150 - v88] = v96;
        }
        if ( v94 )
        {
          *((_BYTE *)v150 + v93) = v88[v93] & (-1 << (8 - v94));
        }
        v97 = v150[0];
        if ( (LOBYTE(v150[0]) != 0xFE || (BYTE1(v150[0]) & 0xC0) != 0x80) && LOBYTE(v150[0]) != 0xFF )
        {
          if ( (v84[3] & 0x80u) != 0 && ((*(_BYTE *)(v10 + 412) & 1) == 0 || (_BYTE)v85 != 64) )
          {
            v141 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v98 = -1;
            v140[0] = -1;
            if ( v89 != -1 )
            {
              v98 = v89 >> 1;
            }
            v99 = *(_QWORD *)v10;
            v140[2] = v98;
            v140[1] = v98;
            v140[3] = v120;
            memset(&v148, 0, sizeof(v148));
            memset(&v147, 0, sizeof(v147));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v148);
            while ( *(_DWORD *)(v10 + 400) )
            {
              ;
            }
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v99 + 192), &v147);
            v72 = NetBuffer;
            v100 = 0;
            if ( *(int *)(v99 + 200) >= 0 )
            {
              v101 = (_DWORD *)(v99 + 256);
              do
              {
                while ( *v101 )
                {
                  ;
                }
                ++v100;
                v101 += 16;
              }
              while ( v100 <= *(_DWORD *)(v99 + 200) );
              v72 = NetBuffer;
            }
            v102 = *(_QWORD *)v10;
            v134 = 0LL;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v89 != 0),
                        v10,
                        0LL,
                        (__int64)v150,
                        v118[1],
                        0LL,
                        0,
                        3,
                        v140,
                        0LL,
                        0LL,
                        &v134) >= 0 )
            {
              IppCommitSetAllRouteParameters(3 - (v89 != 0), v102, v134, (char *)v140);
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
            KeReleaseInStackQueuedSpinLock(&v148);
            v97 = v150[0];
            LOBYTE(v85) = v118[1];
            v84 = v128;
          }
          v103 = v84[3];
          if ( (v103 & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute(v10, (char *)Buf2, v32, (__int64)v150, v85, v89, v120);
            v103 = v84[3];
            v97 = v150[0];
          }
          if ( v97 != -2 || (BYTE1(v150[0]) & 0xC0) != 0xC0 )
          {
            if ( (v103 & 0x10) != 0 )
            {
              v104 = v84[15];
              goto LABEL_215;
            }
            if ( (v103 & 0x40) != 0 )
            {
              v104 = *(_BYTE *)(v10 + 466);
LABEL_215:
              if ( v104 && v104 <= (unsigned __int8)v85 )
              {
                Ipv6pUpdateSitePrefix(0, (__int64 *)v10, (char *)v150, v104, v89, v122);
              }
            }
          }
          if ( (v84[3] & 0x40) != 0 )
          {
            v105 = v122;
            if ( v122 <= v89 )
            {
              v106 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 11LL);
              if ( v106 + (unsigned __int8)v85 == 128 )
              {
                if ( (*(_BYTE *)(v10 + 412) & 1) != 0 && (_BYTE)v85 == 64 )
                {
                  Ipv6pUpdateSitePrefix(1, (__int64 *)v10, (char *)v150, 0x40u, v89, v122);
                }
                else
                {
                  memset(&v149, 0, sizeof(v149));
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &v149);
                  while ( *(_DWORD *)(v10 + 400) )
                  {
                    ;
                  }
                  Ipv6pUpdateAutoConfiguredAddressesUnderLock(v10, (char *)v150, v85, v89, v105, 0, Buf2);
                  KeReleaseInStackQueuedSpinLock(&v149);
                  v72 = NetBuffer;
                }
              }
              else if ( unk_1C0222705 < 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
                  &MICROSOFT_TCPIP_PROVIDER,
                  *(_DWORD *)(v10 + 8),
                  v85,
                  v106);
              }
            }
            else if ( unk_1C0222705 < 0 )
            {
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(v10 + 8),
                v122,
                v89);
            }
          }
        }
LABEL_231:
        v77 = v119;
        break;
      case 0x18:
        v156 = 0LL;
        v157 = 0LL;
        v151 = 0LL;
        v79 = (unsigned __int8 *)NdisGetDataBuffer(v72, (unsigned __int16)v117, &v156, 1u, 0);
        v161 = _mm_load_si128((const __m128i *)&_xmm);
        v80 = v161.m128i_i32[((unsigned __int64)v79[3] >> 3) & 3];
        v120 = v80;
        if ( v80 == -1 )
        {
          break;
        }
        v81 = v79[2];
        v82 = _byteswap_ulong(*((_DWORD *)v79 + 1));
        v83 = 2 * v82;
        if ( (2 * v82) >> 1 != v82 )
        {
          v83 = -1;
        }
        if ( v68 > v83 )
        {
          v68 = v83;
        }
        CopyPrefix((__int64)&v151, (char *)v79 + 8, v79[2], 0x10u);
        IppUpdateAutoConfiguredRoute(v10, (char *)Buf2, v32, (__int64)&v151, v81, v83, v80);
        goto LABEL_231;
      case 0x19:
        if ( (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateRDNSS(v10, v72, (__int64)Buf2, v127, &v118[2]);
          goto LABEL_236;
        }
        break;
      default:
        if ( v118[0] == 31 && (*(_BYTE *)(v10 + 412) & 0x40) != 0 )
        {
          Ipv6pUpdateDNSSL(v10, v72, Buf2, v127, &v118[2]);
          goto LABEL_236;
        }
        break;
    }
    v107 = (unsigned __int16)v117;
    if ( (_WORD)v117 )
    {
      v108 = (unsigned __int16)v117 + v72->CurrentMdlOffset;
      if ( v108 >= *(_DWORD *)(v72->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v72, (unsigned __int16)v117, 0, 0LL);
      }
      else
      {
        v72->DataOffset += (unsigned __int16)v117;
        v72->DataLength -= v107;
        v72->CurrentMdlOffset = v108;
      }
    }
LABEL_236:
    v77 += (unsigned __int16)v117;
    v119 = v77;
  }
  v110 = v72->CurrentMdlOffset;
  if ( v110 < v77 )
  {
    NdisRetreatNetBufferDataStart(v72, v77, 0, NetioAllocateMdl);
  }
  else
  {
    v72->DataOffset -= v77;
    v72->DataLength += v77;
    v72->CurrentMdlOffset = v110 - v77;
  }
  if ( v118[2] )
  {
    v137[0] = 1LL;
    v137[1] = 0LL;
    v137[2] = 0LL;
    Ipv6pNotifyRouterInformationChange(v10, v109, (__int64)v137);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 392), &LockHandle);
  while ( *(_DWORD *)(v10 + 400) )
  {
    ;
  }
  v111 = v124;
  if ( (*(_BYTE *)(v10 + 408) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 36LL) & 2) == 0 )
  {
    v112 = Ipv6pFindPotentialRouterUnderLock(v10, *(_QWORD **)(v124 + 256));
    if ( v112 )
    {
      if ( !*((_DWORD *)v112 + 5) )
      {
        *((_DWORD *)v112 + 4) = 3;
        if ( v68 >= 0xE10 )
        {
          v113 = v68 >> 1;
        }
        else
        {
          v113 = 1800;
        }
        v114 = v127;
        v115 = v127 + v113;
        *((_DWORD *)v112 + 5) = v127 + v113;
        if ( !v115 )
        {
          *((_DWORD *)v112 + 5) = 1;
          v115 = 1;
        }
        IppTimerUpdateNextExpirationTick(v114, v115);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_DWORD *)(*(_QWORD *)(v111 + 8) + 140LL) = 0;
  if ( v32 )
  {
    if ( *(_DWORD *)(v32 + 4) == 2 )
    {
      v116 = *(_BYTE *)(v32 + 69);
      if ( (v116 & 1) == 0 && (v116 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v32 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 344LL) + 56LL), 1u);
      }
    }
    if ( *(int *)(v32 + 4) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 4), 0xFFFFFFFF) == 1 )
    {
      IppCleanupNeighbor((_QWORD *)v32);
    }
  }
}
