/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0041BB0
 * Callers:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0040390 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppDiscardReceivedPackets @ 0x1C0046600 (IppDiscardReceivedPackets.c)
 *     IppFindAddressInAddressSet @ 0x1C00475D0 (IppFindAddressInAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C008693C (HasPrefix.c)
 *     IppForwardPackets @ 0x1C008698C (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppCreateForwardPath @ 0x1C0182F28 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 *     IppLogRouteLookupEvent @ 0x1C01848FC (IppLogRouteLookupEvent.c)
 *     IppReferenceAddressPrimitiveEx @ 0x1C018584C (IppReferenceAddressPrimitiveEx.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018E078 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C018E298 (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardLayer2Packets @ 0x1C018E7A8 (IppForwardLayer2Packets.c)
 *     IppForwardMulticastPackets @ 0x1C019A6D4 (IppForwardMulticastPackets.c)
 */

__int64 __fastcall IppDispatchReceivePacketHelper(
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
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  const void *v14; // r13
  __int64 v15; // rsi
  unsigned int v16; // r12d
  volatile signed __int32 *AddressInAddressSet; // rax
  volatile signed __int32 *NextHopInFwdCacheOrRouteTable; // rdi
  __int64 result; // rax
  int v20; // r10d
  bool v21; // dl
  _QWORD *v22; // r13
  __int64 *v23; // rbx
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
  unsigned int v43; // ebx
  bool v44; // r15
  __int64 v45; // rcx
  unsigned int v46; // r14d
  __int64 v47; // rdx
  _DWORD *v48; // rsi
  int v49; // r9d
  __int64 v50; // r14
  char v51; // r13
  __int64 v52; // rdi
  __int64 v53; // rdx
  unsigned int v54; // esi
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r8
  unsigned int v58; // ecx
  unsigned int *v59; // rdx
  char v60; // al
  char v61; // cl
  char v62; // al
  char v63; // al
  int v64; // eax
  int v65; // esi
  _DWORD *v66; // rdx
  unsigned __int8 v67; // si
  unsigned __int8 v68; // r11
  __int64 v69; // rax
  __int64 *v70; // r14
  __int64 *v71; // rax
  __int64 *v72; // rsi
  int v73; // [rsp+20h] [rbp-C1h]
  unsigned int v74; // [rsp+28h] [rbp-B9h]
  int v75; // [rsp+28h] [rbp-B9h]
  char v76; // [rsp+38h] [rbp-A9h]
  bool v77; // [rsp+60h] [rbp-81h]
  bool v78; // [rsp+61h] [rbp-80h]
  unsigned int v79; // [rsp+64h] [rbp-7Dh]
  int v80; // [rsp+68h] [rbp-79h] BYREF
  int v81; // [rsp+6Ch] [rbp-75h] BYREF
  int v82; // [rsp+70h] [rbp-71h] BYREF
  int v83; // [rsp+74h] [rbp-6Dh]
  __int64 v84; // [rsp+78h] [rbp-69h]
  __int64 v85; // [rsp+80h] [rbp-61h]
  __int64 v86; // [rsp+88h] [rbp-59h]
  const void *v87; // [rsp+90h] [rbp-51h]
  volatile signed __int32 *v88; // [rsp+98h] [rbp-49h] BYREF
  __int64 v89; // [rsp+A0h] [rbp-41h] BYREF
  _QWORD *v90; // [rsp+A8h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-19h] BYREF

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a4;
  v9 = (unsigned int)v7;
  v10 = a3;
  v85 = 0LL;
  v80 = 0;
  v81 = 0;
  v11 = *(_QWORD *)(a1 + 20232) + 192 * v7;
  v12 = *(_QWORD *)(a2 + 40);
  v90 = (_QWORD *)v11;
  v13 = *a4;
  v83 = 0;
  v77 = 0;
  v78 = 0;
  v14 = *(const void **)(v13 + 240);
  v15 = *(_QWORD *)(v13 + 256);
  v16 = *(_DWORD *)(v13 + 248);
  v87 = v14;
  v84 = v15;
  v86 = v9;
  v79 = v16;
  if ( *(_BYTE *)(v12 + 19727) )
  {
    AddressInAddressSet = (volatile signed __int32 *)IppFindAddressInAddressSet(a3, v14, v16);
    NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      result = *(unsigned int *)AddressInAddressSet;
      if ( (_DWORD)result != 1634496585 )
      {
        v20 = a2;
        if ( (_DWORD)result == 1701736521 )
          result = (unsigned int)_InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, a5 - 1);
        goto LABEL_8;
      }
      result = IppReferenceAddressPrimitiveEx(NextHopInFwdCacheOrRouteTable, a5 - 1);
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
            v35 = (unsigned int)v34 < 0xE ? *(_DWORD *)(a3 + 4 * v34 + 784) & 0xFFFFFFF : **(_DWORD **)a3;
          else
            v35 = *(_DWORD *)(a3 + 8);
          if ( ((__int64)v33->Blink & 0xFFFFFFF) == v35 && ((__int64)Flink[3].Blink & 0x20) == 0 )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1152), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_34;
      }
      v36 = Flink[2].Flink;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)((char *)v36->Flink
                                        + (unsigned int)(LODWORD(v36[1].Flink)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v36[1].Flink)))),
              2 * a5) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)&v36[1].Blink, 2 * a5);
      NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)NextEntryHashTable[-2].Linkage.Flink;
LABEL_34:
      v16 = v79;
    }
    v20 = a2;
    v10 = a3;
    result = (((unsigned int)v86 & *(_DWORD *)(a2 + 776)) + 1LL) << 6;
    _InterlockedDecrement((volatile signed __int32 *)(result + a2 + 768));
    if ( NextHopInFwdCacheOrRouteTable )
    {
      v16 = *((_DWORD *)NextHopInFwdCacheOrRouteTable + 6);
      v8 = a4;
      goto LABEL_8;
    }
    v15 = v84;
  }
  v37 = *(int **)v10;
  v82 = 0;
  v38 = (*(__int64 (__fastcall **)(const void *))(*((_QWORD *)v37 + 5) + 168LL))(v14);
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
    LOBYTE(v16) = 0;
  v44 = *(_BYTE *)(*(_QWORD *)(a2 + 40) + 19725LL) && (v42 & 0x10) != 0;
  v45 = a3;
  v46 = *(_DWORD *)(a3 + 1024);
  if ( (_BYTE)v16 )
  {
    v47 = v15;
    if ( !v44 )
      v47 = 0LL;
    result = IppFindNextHopInForwardPathSet(a2, v47, v14, v43, v46, 0, 0);
    v48 = (_DWORD *)result;
    NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)result;
    if ( result )
    {
      if ( (byte_1C0221745 & 0x20) != 0 )
      {
        v49 = v84;
        if ( (*(_BYTE *)(a3 + 408) & 0x10) == 0 )
          v49 = 0;
        v74 = v46;
        v50 = a2;
        result = IppLogRouteLookupEvent(
                   a2,
                   (unsigned int)"IppFindNextHopInForwardPathSet",
                   (_DWORD)v14,
                   v49,
                   0LL,
                   v74,
                   result,
                   0,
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
  if ( (*(_BYTE *)(v45 + 408) & 0x50) != 0 && v79 - 3 > 1 )
  {
    v51 = 1;
    v52 = 0LL;
  }
  else
  {
    v51 = 0;
    v52 = v45;
  }
  v53 = v84;
  if ( !v44 )
    v53 = 0LL;
  v88 = 0LL;
  v54 = v46 & 0xFFFFFFFE;
  v86 = v53;
  if ( (v46 & 0xFFFFFFFE) == 0 || (v46 & 1) == 0 )
    v54 = v46;
  v50 = a2;
  result = IppFindNextHopAtDpc(a2, (_DWORD)v87, v53, v52, v43, v54, 0, 0LL, (__int64)&v88, (__int64)&v82, 0LL);
  if ( (byte_1C0221745 & 0x20) != 0 )
  {
    v76 = v51;
    v14 = v87;
    result = IppLogRouteLookupEvent(
               a2,
               (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
               (_DWORD)v87,
               v86,
               v52,
               v54,
               (__int64)v88,
               v76,
               v82,
               result);
  }
  else
  {
    v14 = v87;
  }
  NextHopInFwdCacheOrRouteTable = v88;
  if ( !v88 )
  {
    v10 = a3;
    v48 = 0LL;
    NextHopInFwdCacheOrRouteTable = 0LL;
    goto LABEL_86;
  }
  if ( (_BYTE)v16 )
  {
    v55 = 0LL;
    LOBYTE(v75) = 0;
    if ( v44 )
      v55 = v84;
    result = IppCreateForwardPath(a2, v55, v14, v43, v54, v75, 0, v88);
    v48 = NextHopInFwdCacheOrRouteTable;
  }
  else
  {
    v48 = v88;
  }
LABEL_77:
  if ( *v48 == 1634496585 )
  {
    result = IppReferenceAddressPrimitiveEx(v48, a5 - 1);
    v16 = v48[6];
    v8 = a4;
    v10 = a3;
LABEL_7:
    v20 = a2;
LABEL_8:
    v21 = 0;
    goto LABEL_9;
  }
  v10 = a3;
  v77 = 0;
  if ( (*(_BYTE *)(a3 + 408) & 0x10) != 0 )
  {
    result = *(_QWORD *)(v50 + 40);
    if ( *(_BYTE *)(result + 19725) )
    {
      if ( v79 == 1 && a5 > 1 )
        v77 = 1;
    }
  }
LABEL_86:
  v16 = v79;
  if ( !*(_DWORD *)(v10 + 432) && (!*(_DWORD *)(v10 + 440) || v79 != 3) )
    goto LABEL_98;
  v56 = v79;
  if ( v79 - 1 > 3 )
    v56 = 1LL;
  LOBYTE(v73) = 17;
  result = IppCreateLocalAddress(a1, v14, v56, v10, v73);
  v85 = result;
  v57 = result;
  if ( !result )
  {
LABEL_98:
    if ( !NextHopInFwdCacheOrRouteTable )
    {
LABEL_165:
      v8 = a4;
      v20 = a2;
      v21 = v77;
      goto LABEL_9;
    }
    goto LABEL_99;
  }
  if ( !v48 )
  {
    NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)result;
    goto LABEL_99;
  }
  result = *(unsigned int *)result;
  if ( (_DWORD)result == 1634496585 )
  {
    result = IppReferenceAddressPrimitiveEx(v57, a5 - 1);
    goto LABEL_99;
  }
  if ( (_DWORD)result != 1701736521 )
  {
LABEL_99:
    v58 = a5;
    goto LABEL_100;
  }
  v58 = a5;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 4), a5 - 1);
LABEL_100:
  v21 = v77;
  if ( v77 )
  {
    v8 = a4;
    v20 = a2;
  }
  else
  {
    result = *(unsigned int *)NextHopInFwdCacheOrRouteTable;
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppReferenceAddressPrimitiveEx(NextHopInFwdCacheOrRouteTable, v58 - 1);
      v21 = 0;
      v8 = a4;
      v20 = a2;
    }
    else
    {
      v8 = a4;
      v20 = a2;
      if ( (_DWORD)result == 1701736521 )
        result = (unsigned int)_InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, v58 - 1);
    }
  }
LABEL_9:
  v22 = v90;
  while ( 1 )
  {
    v23 = (__int64 *)*v8;
    if ( !*v8 )
      return result;
    *v8 = *v23;
    *v23 = 0LL;
    if ( (__int64 *)v8[1] == v23 )
      v8[1] = (__int64)v8;
    v24 = ++v83;
    if ( v21 )
    {
      v25 = (const void *)v23[32];
      if ( v24 > 1 )
      {
        if ( v78 )
        {
          NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)IppFindNextHopInFwdCacheOrRouteTable(
                                                                       v20,
                                                                       v10,
                                                                       v23[32],
                                                                       v23[30],
                                                                       v16);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)NextHopInFwdCacheOrRouteTable + 4), 1LL);
          }
          else if ( *NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            _InterlockedIncrement(NextHopInFwdCacheOrRouteTable + 1);
          }
        }
      }
      if ( *v8 )
        v78 = memcmp(*(const void **)(*v8 + 256), v25, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
    }
    v59 = (unsigned int *)v85;
    v23[26] = (__int64)NextHopInFwdCacheOrRouteTable;
    v60 = *((_BYTE *)v23 + 176);
    *((_DWORD *)v23 + 62) = v16;
    v61 = v60 & 0x7F | (NextHopInFwdCacheOrRouteTable != 0LL ? 0x80 : 0);
    if ( v59 && v59 == (unsigned int *)NextHopInFwdCacheOrRouteTable )
      v62 = 4;
    else
      v62 = 0;
    *((_BYTE *)v23 + 176) = v62 | v61 & 0xFB;
    if ( v16 != 3 )
    {
      if ( v16 == 4 )
        ++v22[12];
LABEL_127:
      if ( v59 && v59 != (unsigned int *)NextHopInFwdCacheOrRouteTable )
        IppReceivePacketForPromiscuousListener(v23, v59, a6);
      if ( NextHopInFwdCacheOrRouteTable )
      {
        if ( *NextHopInFwdCacheOrRouteTable != 1701736521 && *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1) == v10 )
          goto LABEL_144;
        if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
        {
          if ( !(unsigned __int8)IppForwardLayer2Packets(
                                   a1,
                                   v10,
                                   *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                   (_DWORD)v23,
                                   (__int64)NextHopInFwdCacheOrRouteTable,
                                   (__int64)&v80) )
          {
            v64 = -536854217;
            v81 = -536854217;
LABEL_157:
            v65 = v80;
            goto LABEL_158;
          }
          goto LABEL_144;
        }
        if ( (*(_DWORD *)(v23[1] + 136) & 0x40000000) == 0 && v16 == 1 )
        {
          if ( !(unsigned __int8)IppForwardPackets(
                                   a1,
                                   v10,
                                   *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                   (_DWORD)v23,
                                   (__int64)NextHopInFwdCacheOrRouteTable,
                                   *((_BYTE *)v23 + 304) != 0,
                                   (*((_BYTE *)v23 + 177) & 0x10) != 0,
                                   (__int64)&v80,
                                   (__int64)&v81) )
          {
            v64 = v81;
            goto LABEL_157;
          }
LABEL_144:
          v66 = (_DWORD *)v23[26];
          if ( *((_DWORD *)v23 + 62) == 1 )
          {
            v67 = *(_BYTE *)(v10 + 467);
            v68 = *(_BYTE *)(*((unsigned __int8 *)&unk_1C021C7D5 + 18 * (*(_WORD *)(a1 + 28) & 1)) + v23[34]) & 0x1F;
            if ( v68 < v67 )
            {
              if ( v68 )
              {
                if ( *v66 != 1634496585
                  || !(unsigned __int8)HasPrefix(v23[32], v23[30], (unsigned int)v66[47])
                  || (v68 = 31, v67 > 0x1Fu) )
                {
                  *(_BYTE *)(v10 + 467) = v68;
                }
              }
            }
          }
          v69 = a7;
          if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
            v69 = a6;
          v20 = a2;
          v21 = v77;
          **(_QWORD **)(v69 + 8) = v23;
          result = a7;
          if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
            result = a6;
          *(_QWORD *)(result + 8) = v23;
          goto LABEL_9;
        }
        v64 = -536854216;
LABEL_167:
        v65 = 2;
        v81 = v64;
        v80 = 2;
LABEL_168:
        if ( !(unsigned int)IppDiscardReceivedPackets(a1, v65, (_DWORD)v23, 0, 0LL, 3, v64) )
          IppSendErrorListForDiscardReason(0, (int *)a1, v23, v65, 0);
        goto LABEL_159;
      }
      if ( (*(_BYTE *)(v10 + 408) & 0x10) != 0 && (*(_DWORD *)(v23[1] + 136) & 0x40000000) == 0 && v16 == 1 )
      {
        ++v22[2];
        v65 = 7;
        v64 = -536854218;
        v80 = 7;
        v81 = -536854218;
      }
      else
      {
        v65 = 2;
        v64 = -536854218;
        v80 = 2;
        v81 = -536854218;
      }
LABEL_158:
      if ( v65 != 257 )
        goto LABEL_168;
LABEL_159:
      v89 = 0LL;
      v70 = &v89;
      do
      {
        v71 = (__int64 *)v23[1];
        v72 = (__int64 *)*v23;
        if ( v71 )
        {
          *v70 = (__int64)v71;
          v70 = v71;
        }
        result = IppFreePacket(v23);
        v23 = v72;
      }
      while ( v72 );
      v8 = a4;
      v20 = a2;
      v21 = v77;
      if ( v89 )
      {
        result = NetioDereferenceNetBufferListChain(v89, 0LL);
        goto LABEL_165;
      }
      goto LABEL_9;
    }
    if ( *(_DWORD *)(a1 + 19696) != 2 )
    {
      v64 = -536854219;
      goto LABEL_167;
    }
    ++v22[8];
    v22[9] += *(unsigned int *)(*(_QWORD *)(v23[1] + 8) + 24LL);
    if ( (*(_BYTE *)(v10 + 410) & 8) == 0 )
      goto LABEL_127;
    v63 = IppForwardMulticastPackets(v10, v23, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v63 )
    {
      v59 = (unsigned int *)v85;
      goto LABEL_127;
    }
    result = IppCompleteAndFreePacketList(v23, 0LL);
    v20 = a2;
    v21 = v77;
  }
}
