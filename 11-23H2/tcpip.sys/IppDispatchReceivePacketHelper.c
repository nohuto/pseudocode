/*
 * XREFs of IppDispatchReceivePacketHelper
 * Callers:
 *     IppReceivePackets
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     HasPrefix
 *     IppCompleteAndFreePacketList
 *     IppCreateForwardPath
 *     IppCreateLocalAddress
 *     IppDiscardReceivedPackets
 *     IppFindAddressInAddressSet
 *     IppFindNextHopAtDpc
 *     IppFindNextHopInForwardPathSet
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppForwardLayer2Packets
 *     IppForwardMulticastPackets
 *     IppForwardPackets
 *     IppFreePacket
 *     IppLogRouteLookupEvent
 *     IppReceivePacketForPromiscuousListener
 *     IppReferenceAddressPrimitiveEx
 *     IppSendErrorListForDiscardReason
 *     memcmp
 */

void __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rax
  __int64 *v8; // r14
  unsigned __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r13
  __int64 v15; // rsi
  int v16; // r12d
  volatile signed __int32 *AddressInAddressSet; // rax
  volatile signed __int32 *NextHopInFwdCacheOrRouteTable; // rdi
  volatile signed __int32 v19; // eax
  _QWORD *v20; // r10
  bool v21; // dl
  _QWORD *v22; // r13
  __int64 v23; // rbx
  unsigned int v24; // eax
  const void *v25; // rsi
  size_t v26; // r14
  KSPIN_LOCK *v27; // r15
  unsigned int v28; // esi
  volatile signed __int32 *v29; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  size_t v31; // r12
  _LIST_ENTRY *Flink; // r14
  _LIST_ENTRY *v33; // rbx
  __int64 v34; // rcx
  int v35; // ecx
  _LIST_ENTRY *v36; // r8
  int *v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  int *v40; // rcx
  int v41; // ebx
  char v42; // cl
  int v43; // ebx
  bool v44; // r15
  __int64 v45; // rcx
  int v46; // r14d
  const void *v47; // rdx
  volatile signed __int32 *NextHopInForwardPathSet; // rsi
  _QWORD *v49; // r9
  __int64 v50; // r14
  char v51; // r13
  volatile signed __int32 *v52; // rdi
  _QWORD *v53; // rdx
  unsigned int v54; // esi
  char NextHopAtDpc; // al
  const void *v56; // rdx
  int v57; // r8d
  volatile signed __int32 *LocalAddress; // rax
  __int64 v59; // r8
  volatile signed __int32 v60; // eax
  unsigned int v61; // ecx
  __int64 v62; // rdx
  char v63; // al
  char v64; // cl
  char v65; // al
  char v66; // al
  int v67; // eax
  int v68; // esi
  _DWORD *v69; // rdx
  unsigned __int8 v70; // si
  unsigned __int8 v71; // r11
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 *v74; // r14
  __int64 *v75; // rax
  __int64 v76; // rsi
  char v77; // [rsp+28h] [rbp-B9h]
  __int64 v78; // [rsp+38h] [rbp-A9h]
  __int64 v79; // [rsp+38h] [rbp-A9h]
  bool v80; // [rsp+60h] [rbp-81h]
  bool v81; // [rsp+61h] [rbp-80h]
  int v82; // [rsp+64h] [rbp-7Dh]
  int v83; // [rsp+68h] [rbp-79h] BYREF
  int v84; // [rsp+6Ch] [rbp-75h] BYREF
  int v85; // [rsp+70h] [rbp-71h] BYREF
  int v86; // [rsp+74h] [rbp-6Dh]
  _QWORD *v87; // [rsp+78h] [rbp-69h]
  volatile signed __int32 *v88; // [rsp+80h] [rbp-61h]
  _QWORD *v89; // [rsp+88h] [rbp-59h]
  char *v90; // [rsp+90h] [rbp-51h]
  volatile signed __int32 *v91; // [rsp+98h] [rbp-49h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-41h] BYREF
  _QWORD *v93; // [rsp+A8h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-19h] BYREF

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a4;
  v9 = (unsigned int)v7;
  v10 = a3;
  v88 = 0LL;
  v83 = 0;
  v84 = 0;
  v11 = *(_QWORD *)(a1 + 20232) + 192 * v7;
  v12 = *(_QWORD *)(a2 + 40);
  v93 = (_QWORD *)v11;
  v13 = *a4;
  v86 = 0;
  v80 = 0;
  v81 = 0;
  v14 = *(char **)(v13 + 240);
  v15 = *(_QWORD *)(v13 + 256);
  v16 = *(_DWORD *)(v13 + 248);
  v90 = v14;
  v87 = (_QWORD *)v15;
  v89 = (_QWORD *)v9;
  v82 = v16;
  if ( *(_BYTE *)(v12 + 19727) )
  {
    AddressInAddressSet = (volatile signed __int32 *)IppFindAddressInAddressSet(a3, (__int64)v14, v16);
    NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v19 = *AddressInAddressSet;
      if ( v19 != 1634496585 )
      {
        v20 = (_QWORD *)a2;
        if ( v19 == 1701736521 )
        {
          _InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, a5 - 1);
        }
        goto LABEL_8;
      }
      IppReferenceAddressPrimitiveEx((__int64)NextHopInFwdCacheOrRouteTable, a5 - 1);
      goto LABEL_7;
    }
  }
  else
  {
    NextHopInFwdCacheOrRouteTable = 0LL;
    v26 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
    Context.Signature = 0LL;
    v27 = (KSPIN_LOCK *)(a2 + 768);
    v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, v15, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL)) | 0x80000000;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v29 = (volatile signed __int32 *)(a2 + 768 + (((*(_DWORD *)(a2 + 776) & (unsigned int)v9) + 1LL) << 6));
    _InterlockedIncrement(v29);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a2 + 768)) )
    {
      _InterlockedDecrement(v29);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v27, &LockHandle);
      _InterlockedIncrement(v29);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1152), v28, &Context);
    if ( NextEntryHashTable )
    {
      v31 = v26;
      while ( 1 )
      {
        Flink = NextEntryHashTable[-2].Linkage.Flink;
        v33 = Flink[1].Flink;
        if ( !memcmp(v33->Flink, v14, v31) )
        {
          v34 = LODWORD(v33->Blink) >> 28;
          if ( (unsigned int)v34 > 1 )
          {
            v35 = (unsigned int)v34 < 0xE ? *(_DWORD *)(a3 + 4 * v34 + 784) & 0xFFFFFFF : **(_DWORD **)a3;
          }
          else
          {
            v35 = *(_DWORD *)(a3 + 8);
          }
          if ( ((__int64)v33->Blink & 0xFFFFFFF) == v35 && ((__int64)Flink[3].Blink & 0x20) == 0 )
          {
            break;
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1152), &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_34;
        }
      }
      v36 = Flink[2].Flink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v36->Flink
                                        + (unsigned int)(LODWORD(v36[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v36[1].Flink)))),
              2 * a5) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v36[1].Blink, 2 * a5);
      }
      NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)NextEntryHashTable[-2].Linkage.Flink;
LABEL_34:
      v16 = v82;
    }
    v20 = (_QWORD *)a2;
    v10 = a3;
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v89 & *(_DWORD *)(a2 + 776)) + 1LL) << 6)
                                                    + a2
                                                    + 768));
    if ( NextHopInFwdCacheOrRouteTable )
    {
      v16 = *((_DWORD *)NextHopInFwdCacheOrRouteTable + 6);
      v8 = a4;
      goto LABEL_8;
    }
    v15 = (__int64)v87;
  }
  v37 = *(int **)v10;
  v85 = 0;
  v38 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)v37 + 5) + 168LL))(v14);
  v39 = v38 & 0xF;
  if ( (unsigned int)v39 > 1 )
  {
    if ( (unsigned int)v39 < 0xE )
    {
      _mm_lfence();
      v40 = (int *)(v10 + 4 * (v39 + 196));
    }
    else
    {
      v40 = *(int **)v10;
    }
  }
  else
  {
    v40 = (int *)(v10 + 8);
  }
  v41 = *v40;
  v42 = *(_BYTE *)(v10 + 408);
  v43 = (v38 << 28) | v41 & 0xFFFFFFF;
  if ( (v42 & 0x50) == 0 || v16 != 1 )
  {
    LOBYTE(v16) = 0;
  }
  v44 = *(_BYTE *)(*(_QWORD *)(a2 + 40) + 19725LL) && (v42 & 0x10) != 0;
  v45 = a3;
  v46 = *(_DWORD *)(a3 + 1024);
  if ( (_BYTE)v16 )
  {
    v47 = (const void *)v15;
    if ( !v44 )
    {
      v47 = 0LL;
    }
    NextHopInForwardPathSet = (volatile signed __int32 *)IppFindNextHopInForwardPathSet(a2, v47, v14, v43, v46, 0, 0);
    NextHopInFwdCacheOrRouteTable = NextHopInForwardPathSet;
    if ( NextHopInForwardPathSet )
    {
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        v49 = v87;
        LOBYTE(v78) = 0;
        if ( (*(_BYTE *)(a3 + 408) & 0x10) == 0 )
        {
          v49 = 0LL;
        }
        v77 = v46;
        v50 = a2;
        IppLogRouteLookupEvent(
          a2,
          "IppFindNextHopInForwardPathSet",
          v14,
          v49,
          0LL,
          v77,
          (__int64)NextHopInForwardPathSet,
          v78,
          0,
          0);
      }
      else
      {
        v50 = a2;
      }
      goto LABEL_77;
    }
    v45 = a3;
  }
  if ( (*(_BYTE *)(v45 + 408) & 0x50) != 0 && (unsigned int)(v82 - 3) > 1 )
  {
    v51 = 1;
    v52 = 0LL;
  }
  else
  {
    v51 = 0;
    v52 = (volatile signed __int32 *)v45;
  }
  v53 = v87;
  if ( !v44 )
  {
    v53 = 0LL;
  }
  v91 = 0LL;
  v54 = v46 & 0xFFFFFFFE;
  v89 = v53;
  if ( (v46 & 0xFFFFFFFE) == 0 || (v46 & 1) == 0 )
  {
    v54 = v46;
  }
  v50 = a2;
  NextHopAtDpc = IppFindNextHopAtDpc((_QWORD *)a2, v90, (__int64)v53, v52, v43, v54, 0, 0LL, &v91, (char *)&v85, 0LL);
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    LOBYTE(v79) = v51;
    v14 = v90;
    IppLogRouteLookupEvent(
      a2,
      "IppFindNextHopInFwdCacheOrRouteTable",
      v90,
      v89,
      (__int64)v52,
      v54,
      (__int64)v91,
      v79,
      v85,
      NextHopAtDpc);
  }
  else
  {
    v14 = v90;
  }
  NextHopInFwdCacheOrRouteTable = v91;
  if ( !v91 )
  {
    v10 = a3;
    NextHopInForwardPathSet = 0LL;
    NextHopInFwdCacheOrRouteTable = 0LL;
    goto LABEL_86;
  }
  if ( (_BYTE)v16 )
  {
    v56 = 0LL;
    if ( v44 )
    {
      v56 = v87;
    }
    IppCreateForwardPath(a2, v56, v14, v43, v54, 0, 0, (__int64)v91);
    NextHopInForwardPathSet = NextHopInFwdCacheOrRouteTable;
  }
  else
  {
    NextHopInForwardPathSet = v91;
  }
LABEL_77:
  if ( *NextHopInForwardPathSet == 1634496585 )
  {
    IppReferenceAddressPrimitiveEx((__int64)NextHopInForwardPathSet, a5 - 1);
    v16 = *((_DWORD *)NextHopInForwardPathSet + 6);
    v8 = a4;
    v10 = a3;
LABEL_7:
    v20 = (_QWORD *)a2;
LABEL_8:
    v21 = 0;
    goto LABEL_9;
  }
  v10 = a3;
  v80 = (*(_BYTE *)(a3 + 408) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v50 + 40) + 19725LL) && v82 == 1 && a5 > 1;
LABEL_86:
  v16 = v82;
  if ( !*(_DWORD *)(v10 + 432) && (!*(_DWORD *)(v10 + 440) || v82 != 3) )
  {
    goto LABEL_98;
  }
  v57 = v82;
  if ( (unsigned int)(v82 - 1) > 3 )
  {
    v57 = 1;
  }
  LocalAddress = IppCreateLocalAddress(
                   a1,
                   v14,
                   v57,
                   (unsigned int *)v10,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  v88 = LocalAddress;
  v59 = (__int64)LocalAddress;
  if ( !LocalAddress )
  {
LABEL_98:
    if ( !NextHopInFwdCacheOrRouteTable )
    {
LABEL_165:
      v8 = a4;
      v20 = (_QWORD *)a2;
      v21 = v80;
      goto LABEL_9;
    }
    goto LABEL_99;
  }
  if ( !NextHopInForwardPathSet )
  {
    NextHopInFwdCacheOrRouteTable = LocalAddress;
    goto LABEL_99;
  }
  v60 = *LocalAddress;
  if ( v60 == 1634496585 )
  {
    IppReferenceAddressPrimitiveEx(v59, a5 - 1);
    goto LABEL_99;
  }
  if ( v60 != 1701736521 )
  {
LABEL_99:
    v61 = a5;
    goto LABEL_100;
  }
  v61 = a5;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v59 + 4), a5 - 1);
LABEL_100:
  v21 = v80;
  if ( v80 )
  {
    v8 = a4;
    v20 = (_QWORD *)a2;
  }
  else if ( *NextHopInFwdCacheOrRouteTable == 1634496585 )
  {
    IppReferenceAddressPrimitiveEx((__int64)NextHopInFwdCacheOrRouteTable, v61 - 1);
    v21 = 0;
    v8 = a4;
    v20 = (_QWORD *)a2;
  }
  else
  {
    v8 = a4;
    v20 = (_QWORD *)a2;
    if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
    {
      _InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, v61 - 1);
    }
  }
LABEL_9:
  v22 = v93;
  while ( 1 )
  {
    v23 = *v8;
    if ( !*v8 )
    {
      break;
    }
    *v8 = *(_QWORD *)v23;
    *(_QWORD *)v23 = 0LL;
    if ( v8[1] == v23 )
    {
      v8[1] = (__int64)v8;
    }
    v24 = ++v86;
    if ( v21 )
    {
      v25 = *(const void **)(v23 + 256);
      if ( v24 > 1 )
      {
        if ( v81 )
        {
          NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(
                                            v20,
                                            v10,
                                            *(_QWORD *)(v23 + 256),
                                            *(const void **)(v23 + 240),
                                            v16);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)NextHopInFwdCacheOrRouteTable + 4), 1);
          }
          else if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            _InterlockedIncrement(NextHopInFwdCacheOrRouteTable + 1);
          }
        }
      }
      if ( *v8 )
      {
        v81 = memcmp(*(const void **)(*v8 + 256), v25, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
      }
    }
    v62 = (__int64)v88;
    *(_QWORD *)(v23 + 208) = NextHopInFwdCacheOrRouteTable;
    v63 = *(_BYTE *)(v23 + 176);
    *(_DWORD *)(v23 + 248) = v16;
    v64 = v63 & 0x7F | (NextHopInFwdCacheOrRouteTable != 0LL ? 0x80 : 0);
    if ( v62 && (volatile signed __int32 *)v62 == NextHopInFwdCacheOrRouteTable )
    {
      v65 = 4;
    }
    else
    {
      v65 = 0;
    }
    *(_BYTE *)(v23 + 176) = v65 | v64 & 0xFB;
    if ( v16 != 3 )
    {
      if ( v16 == 4 )
      {
        ++v22[12];
      }
LABEL_127:
      if ( v62 && (volatile signed __int32 *)v62 != NextHopInFwdCacheOrRouteTable )
      {
        IppReceivePacketForPromiscuousListener(v23, v62, a6);
      }
      if ( NextHopInFwdCacheOrRouteTable )
      {
        if ( *NextHopInFwdCacheOrRouteTable != 1701736521 && *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1) == v10 )
        {
          goto LABEL_144;
        }
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( !IppForwardLayer2Packets(
                  a1,
                  v10,
                  *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                  v23,
                  (__int64)NextHopInFwdCacheOrRouteTable,
                  &v83) )
          {
            v67 = -536854217;
            v84 = -536854217;
LABEL_157:
            v68 = v83;
            goto LABEL_158;
          }
          goto LABEL_144;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v23 + 8) + 136LL) & 0x40000000) == 0 && v16 == 1 )
        {
          if ( !IppForwardPackets(
                  a1,
                  (unsigned int *)v10,
                  *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                  v23,
                  (__int64)NextHopInFwdCacheOrRouteTable,
                  *(_BYTE *)(v23 + 304) != 0,
                  (*(_BYTE *)(v23 + 177) & 0x10) != 0,
                  &v83,
                  &v84) )
          {
            v67 = v84;
            goto LABEL_157;
          }
LABEL_144:
          v69 = *(_DWORD **)(v23 + 208);
          if ( *(_DWORD *)(v23 + 248) == 1 )
          {
            v70 = *(_BYTE *)(v10 + 467);
            v71 = *(_BYTE *)(*((unsigned __int8 *)&unk_1C021D7D5 + 18 * (*(_WORD *)(a1 + 28) & 1))
                           + *(_QWORD *)(v23 + 272)) & 0x1F;
            if ( v71 < v70 )
            {
              if ( v71 )
              {
                if ( *v69 != 1634496585
                  || !HasPrefix(*(char **)(v23 + 256), *(char **)(v23 + 240), v69[47])
                  || (v71 = 31, v70 > 0x1Fu) )
                {
                  *(_BYTE *)(v10 + 467) = v71;
                }
              }
            }
          }
          v72 = a7;
          if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
          {
            v72 = a6;
          }
          v20 = (_QWORD *)a2;
          v21 = v80;
          **(_QWORD **)(v72 + 8) = v23;
          v73 = a7;
          if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
          {
            v73 = a6;
          }
          *(_QWORD *)(v73 + 8) = v23;
          goto LABEL_9;
        }
        v67 = -536854216;
LABEL_167:
        v68 = 2;
        v84 = v67;
        v83 = 2;
LABEL_168:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v68, v23, 0LL, 0LL, 3, v67) )
        {
          IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)v23, v68, 0);
        }
        goto LABEL_159;
      }
      if ( (*(_BYTE *)(v10 + 408) & 0x10) != 0
        && (*(_DWORD *)(*(_QWORD *)(v23 + 8) + 136LL) & 0x40000000) == 0
        && v16 == 1 )
      {
        ++v22[2];
        v68 = 7;
        v67 = -536854218;
        v83 = 7;
        v84 = -536854218;
      }
      else
      {
        v68 = 2;
        v67 = -536854218;
        v83 = 2;
        v84 = -536854218;
      }
LABEL_158:
      if ( v68 != 257 )
      {
        goto LABEL_168;
      }
LABEL_159:
      v92 = 0LL;
      v74 = &v92;
      do
      {
        v75 = *(__int64 **)(v23 + 8);
        v76 = *(_QWORD *)v23;
        if ( v75 )
        {
          *v74 = (__int64)v75;
          v74 = v75;
        }
        IppFreePacket(v23);
        v23 = v76;
      }
      while ( v76 );
      v8 = a4;
      v20 = (_QWORD *)a2;
      v21 = v80;
      if ( v92 )
      {
        NetioDereferenceNetBufferListChain(v92, 0LL);
        goto LABEL_165;
      }
      goto LABEL_9;
    }
    if ( *(_DWORD *)(a1 + 19696) != 2 )
    {
      v67 = -536854219;
      goto LABEL_167;
    }
    ++v22[8];
    v22[9] += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(v10 + 410) & 8) == 0 )
    {
      goto LABEL_127;
    }
    v66 = IppForwardMulticastPackets(v10, v23, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v66 )
    {
      v62 = (__int64)v88;
      goto LABEL_127;
    }
    IppCompleteAndFreePacketList((_QWORD *)v23, 0);
    v20 = (_QWORD *)a2;
    v21 = v80;
  }
}
