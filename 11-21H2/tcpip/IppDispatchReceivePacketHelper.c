/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x1C0035160
 * Callers:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00676C4 (IppSendErrorListForDiscardReason.c)
 *     IppFindAddressInAddressSet @ 0x1C006F3E0 (IppFindAddressInAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppReferenceAddressPrimitiveEx @ 0x1C0177D60 (IppReferenceAddressPrimitiveEx.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0180574 (IppReceivePacketForPromiscuousListener.c)
 *     IppForwardLayer2Packets @ 0x1C0180B9C (IppForwardLayer2Packets.c)
 *     IppForwardMulticastPackets @ 0x1C018D364 (IppForwardMulticastPackets.c)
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
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // esi
  const void *v15; // r13
  volatile signed __int32 *AddressInAddressSet; // rax
  volatile signed __int32 *NextHopInFwdCacheOrRouteTable; // rdi
  __int64 result; // rax
  int v19; // r10d
  unsigned int v20; // r15d
  bool v21; // dl
  size_t v22; // r14
  unsigned int v23; // esi
  volatile signed __int32 *v24; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  size_t v26; // rax
  _LIST_ENTRY *Flink; // r14
  _LIST_ENTRY *v28; // rbx
  __int64 v29; // rcx
  int v30; // ecx
  _LIST_ENTRY *v31; // r8
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned int *v34; // rsi
  __int64 *v35; // r14
  __int64 v36; // r13
  __int64 *v37; // rbx
  unsigned int v38; // eax
  const void *v39; // rsi
  char v40; // al
  char v41; // al
  int v42; // eax
  int v43; // esi
  __int64 *v44; // r14
  __int64 *v45; // rax
  __int64 *v46; // rsi
  _DWORD *v47; // rdx
  unsigned __int8 v48; // r11
  unsigned __int8 v49; // r10
  unsigned int v50; // edx
  char *v51; // r9
  char *v52; // r8
  char v53; // cl
  char v54; // al
  __int64 v55; // rax
  int v56; // [rsp+20h] [rbp-C1h]
  bool v57; // [rsp+60h] [rbp-81h]
  bool v58; // [rsp+61h] [rbp-80h]
  unsigned int v59; // [rsp+64h] [rbp-7Dh]
  int v60; // [rsp+68h] [rbp-79h] BYREF
  int v61; // [rsp+6Ch] [rbp-75h] BYREF
  __int64 v62; // [rsp+70h] [rbp-71h]
  int v63; // [rsp+78h] [rbp-69h]
  __int64 v64; // [rsp+80h] [rbp-61h] BYREF
  size_t i; // [rsp+88h] [rbp-59h]
  __int64 v66; // [rsp+90h] [rbp-51h]
  __int64 v67; // [rsp+98h] [rbp-49h]
  __int64 v68; // [rsp+A0h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-21h] BYREF

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = a1;
  v9 = (unsigned int)v7;
  v10 = a3;
  v57 = 0;
  v58 = 0;
  v68 = *(_QWORD *)(a1 + 20232) + 192 * v7;
  v11 = *a4;
  v12 = *(_QWORD *)(a2 + 40);
  v62 = 0LL;
  v60 = 0;
  v13 = *(_QWORD *)(v11 + 256);
  v14 = *(_DWORD *)(v11 + 248);
  v15 = *(const void **)(v11 + 240);
  v67 = v13;
  v61 = 0;
  v63 = 0;
  v66 = v9;
  v59 = v14;
  if ( *(_BYTE *)(v12 + 19726) )
  {
    AddressInAddressSet = (volatile signed __int32 *)IppFindAddressInAddressSet(a3, v15, v14);
    NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      result = *(unsigned int *)AddressInAddressSet;
      if ( (_DWORD)result != 1634496585 )
      {
        v19 = a2;
        if ( (_DWORD)result == 1701736521 )
          result = (unsigned int)_InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, a5 - 1);
        v20 = v14;
        v21 = 0;
        goto LABEL_60;
      }
      result = IppReferenceAddressPrimitiveEx(NextHopInFwdCacheOrRouteTable, a5 - 1);
      v21 = 0;
      v20 = v14;
      goto LABEL_59;
    }
    v19 = a2;
LABEL_29:
    result = IppFindNextHopInFwdCacheOrRouteTable(v19, v10, v67, (_DWORD)v15, v14);
    NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)result;
    if ( result )
    {
      if ( *(_DWORD *)result == 1634496585 )
      {
        result = IppReferenceAddressPrimitiveEx(result, a5 - 1);
        v20 = *((_DWORD *)NextHopInFwdCacheOrRouteTable + 6);
        v21 = 0;
LABEL_59:
        v19 = a2;
        goto LABEL_60;
      }
      v57 = 0;
      if ( (*(_BYTE *)(v10 + 408) & 0x10) != 0 )
      {
        result = *(_QWORD *)(a2 + 40);
        if ( *(_BYTE *)(result + 19725) )
        {
          if ( v14 == 1 && a5 > 1 )
            v57 = 1;
        }
      }
    }
    if ( !*(_DWORD *)(v10 + 432) && (!*(_DWORD *)(v10 + 440) || v14 != 3) )
      goto LABEL_50;
    v32 = v14;
    if ( v14 - 1 > 3 )
      v32 = 1LL;
    LOBYTE(v56) = 17;
    result = IppCreateLocalAddress(v8, v15, v32, v10, v56);
    v62 = result;
    v33 = result;
    if ( result )
    {
      if ( NextHopInFwdCacheOrRouteTable )
      {
        result = *(unsigned int *)result;
        if ( (_DWORD)result == 1634496585 )
        {
          result = IppReferenceAddressPrimitiveEx(v33, a5 - 1);
        }
        else if ( (_DWORD)result == 1701736521 )
        {
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 4), a5 - 1);
        }
      }
      else
      {
        NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)result;
      }
    }
    else
    {
LABEL_50:
      if ( !NextHopInFwdCacheOrRouteTable )
        goto LABEL_57;
    }
    v21 = v57;
    if ( v57 )
    {
LABEL_58:
      v20 = v59;
      goto LABEL_59;
    }
    result = *(unsigned int *)NextHopInFwdCacheOrRouteTable;
    if ( (_DWORD)result != 1634496585 )
    {
      v19 = a2;
      if ( (_DWORD)result == 1701736521 )
        result = (unsigned int)_InterlockedExchangeAdd(NextHopInFwdCacheOrRouteTable + 1, a5 - 1);
      v20 = v59;
      goto LABEL_60;
    }
    result = IppReferenceAddressPrimitiveEx(NextHopInFwdCacheOrRouteTable, a5 - 1);
LABEL_57:
    v21 = v57;
    goto LABEL_58;
  }
  NextHopInFwdCacheOrRouteTable = 0LL;
  v22 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  Context.Signature = 0LL;
  v23 = RtlCompute37Hash((unsigned int)g_37HashSeed, v13, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL)) | 0x80000000;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = (volatile signed __int32 *)(a2 + 768 + (((*(_DWORD *)(a2 + 776) & (unsigned int)v9) + 1LL) << 6));
  _InterlockedIncrement(v24);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a2 + 768)) )
  {
    _InterlockedDecrement(v24);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 768), &LockHandle);
    _InterlockedIncrement(v24);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1152), v23, &Context);
  if ( NextEntryHashTable )
  {
    v26 = v22;
    for ( i = v22; ; v26 = i )
    {
      Flink = NextEntryHashTable[-2].Linkage.Flink;
      v28 = Flink[1].Flink;
      if ( !memcmp(v28->Flink, v15, v26) )
      {
        v29 = LODWORD(v28->Blink) >> 28;
        if ( (unsigned int)v29 > 1 )
          v30 = (unsigned int)v29 < 0xE ? *(_DWORD *)(a3 + 4 * v29 + 776) & 0xFFFFFFF : **(_DWORD **)a3;
        else
          v30 = *(_DWORD *)(a3 + 8);
        if ( ((__int64)v28->Blink & 0xFFFFFFF) == v30 && ((__int64)Flink[3].Blink & 0x20) == 0 )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 1152), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_25;
    }
    v31 = Flink[2].Flink;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)((char *)v31->Flink
                                      + (unsigned int)(LODWORD(v31[1].Flink)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v31[1].Flink)))),
            2 * a5) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v31[1].Blink, 2 * a5);
    NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)NextEntryHashTable[-2].Linkage.Flink;
  }
LABEL_25:
  v19 = a2;
  v10 = a3;
  result = (((unsigned int)v66 & *(_DWORD *)(a2 + 776)) + 1LL) << 6;
  _InterlockedDecrement((volatile signed __int32 *)(result + a2 + 768));
  if ( !NextHopInFwdCacheOrRouteTable )
  {
    v14 = v59;
    v8 = a1;
    goto LABEL_29;
  }
  v20 = *((_DWORD *)NextHopInFwdCacheOrRouteTable + 6);
  v21 = 0;
LABEL_60:
  v34 = (unsigned int *)v62;
LABEL_61:
  v35 = a4;
LABEL_62:
  v36 = v68;
  while ( 1 )
  {
    v37 = (__int64 *)*v35;
    if ( !*v35 )
      return result;
    *v35 = *v37;
    *v37 = 0LL;
    if ( (__int64 *)v35[1] == v37 )
      v35[1] = (__int64)v35;
    v38 = ++v63;
    if ( v21 )
    {
      v39 = (const void *)v37[32];
      if ( v38 > 1 )
      {
        if ( v58 )
        {
          NextHopInFwdCacheOrRouteTable = (volatile signed __int32 *)IppFindNextHopInFwdCacheOrRouteTable(
                                                                       v19,
                                                                       v10,
                                                                       v37[32],
                                                                       v37[30],
                                                                       v20);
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
      if ( *v35 )
        v58 = memcmp(*(const void **)(*v35 + 256), v39, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
      v34 = (unsigned int *)v62;
    }
    v37[26] = (__int64)NextHopInFwdCacheOrRouteTable;
    *((_DWORD *)v37 + 62) = v20;
    if ( v34 && v34 == (unsigned int *)NextHopInFwdCacheOrRouteTable )
      v40 = 4;
    else
      v40 = 0;
    *((_BYTE *)v37 + 176) = v40 | v37[22] & 0x7B | (NextHopInFwdCacheOrRouteTable != 0LL ? 0x80 : 0);
    if ( v20 != 3 )
    {
      if ( v20 == 4 )
        ++*(_QWORD *)(v36 + 96);
LABEL_91:
      if ( v34 && v34 != (unsigned int *)NextHopInFwdCacheOrRouteTable )
        IppReceivePacketForPromiscuousListener(v37, v34, a6);
      if ( !NextHopInFwdCacheOrRouteTable )
      {
        if ( (*(_BYTE *)(v10 + 408) & 0x10) != 0 && (*(_DWORD *)(v37[1] + 136) & 0x40000000) == 0 && v20 == 1 )
        {
          ++*(_QWORD *)(v36 + 16);
          v43 = 7;
          LODWORD(v36) = a1;
          v42 = -536854218;
          v60 = 7;
          v61 = -536854218;
        }
        else
        {
          LODWORD(v36) = a1;
          v43 = 2;
          v42 = -536854218;
          v60 = 2;
          v61 = -536854218;
        }
LABEL_110:
        if ( v43 == 257 )
        {
LABEL_111:
          v64 = 0LL;
          v44 = &v64;
          do
          {
            v45 = (__int64 *)v37[1];
            v46 = (__int64 *)*v37;
            if ( v45 )
            {
              *v44 = (__int64)v45;
              v44 = v45;
            }
            result = IppFreePacket((PSLIST_ENTRY)v37);
            v37 = v46;
          }
          while ( v46 );
          v35 = a4;
          v34 = (unsigned int *)v62;
          v19 = a2;
          v21 = v57;
          if ( v64 )
          {
            result = NetioDereferenceNetBufferListChain(v64, 0LL);
            v19 = a2;
            v21 = v57;
            goto LABEL_61;
          }
          goto LABEL_62;
        }
LABEL_136:
        if ( !(unsigned int)IppDiscardReceivedPackets(v36, v43, (_DWORD)v37, 0, 0LL, 3, v42) )
          IppSendErrorListForDiscardReason(0, v36, (_DWORD)v37, v43, 0);
        goto LABEL_111;
      }
      if ( *NextHopInFwdCacheOrRouteTable != 1701736521 && *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1) == v10 )
      {
        v36 = a1;
        goto LABEL_118;
      }
      if ( (*(_BYTE *)(a2 + 64) & 0x20) != 0 )
      {
        v36 = a1;
        if ( !(unsigned __int8)IppForwardLayer2Packets(
                                 a1,
                                 v10,
                                 *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                 (_DWORD)v37,
                                 (__int64)NextHopInFwdCacheOrRouteTable,
                                 (__int64)&v60) )
        {
          v42 = -536854217;
          v61 = -536854217;
LABEL_109:
          v43 = v60;
          goto LABEL_110;
        }
        goto LABEL_118;
      }
      if ( (*(_DWORD *)(v37[1] + 136) & 0x40000000) == 0 && v20 == 1 )
      {
        v36 = a1;
        if ( !(unsigned __int8)IppForwardPackets(
                                 a1,
                                 v10,
                                 *((_QWORD *)NextHopInFwdCacheOrRouteTable + 1),
                                 (_DWORD)v37,
                                 (__int64)NextHopInFwdCacheOrRouteTable,
                                 *((_BYTE *)v37 + 304) != 0,
                                 (*((_BYTE *)v37 + 177) & 0x10) != 0,
                                 (__int64)&v60,
                                 (__int64)&v61) )
        {
          v42 = v61;
          goto LABEL_109;
        }
LABEL_118:
        v47 = (_DWORD *)v37[26];
        if ( *((_DWORD *)v37 + 62) == 1 )
        {
          v48 = *(_BYTE *)(v10 + 467);
          v49 = *(_BYTE *)(*((unsigned __int8 *)&unk_1C02138D5 + 18 * (*(_WORD *)(v36 + 28) & 1)) + v37[34]) & 0x1F;
          if ( v49 < v48 )
          {
            if ( v49 )
            {
              if ( *v47 != 1634496585 )
                goto LABEL_128;
              v50 = v47[40];
              v51 = (char *)v37[30];
              v52 = (char *)v37[32];
              if ( v50 <= 8 )
              {
LABEL_125:
                if ( v50 && (unsigned __int8)*v52 >> (8 - v50) != (unsigned __int8)*v51 >> (8 - v50) )
                  goto LABEL_128;
                v49 = 31;
                if ( v48 > 0x1Fu )
                  goto LABEL_128;
              }
              else
              {
                while ( 1 )
                {
                  v53 = *v52++;
                  v54 = *v51++;
                  if ( v53 != v54 )
                    break;
                  v50 -= 8;
                  if ( v50 <= 8 )
                    goto LABEL_125;
                }
LABEL_128:
                *(_BYTE *)(v10 + 467) = v49;
              }
            }
          }
        }
        v55 = a7;
        if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
          v55 = a6;
        v19 = a2;
        v21 = v57;
        **(_QWORD **)(v55 + 8) = v37;
        result = a7;
        if ( *NextHopInFwdCacheOrRouteTable != 1701736521 )
          result = a6;
        *(_QWORD *)(result + 8) = v37;
        goto LABEL_62;
      }
      v42 = -536854216;
LABEL_135:
      LODWORD(v36) = a1;
      v43 = 2;
      v60 = 2;
      v61 = v42;
      goto LABEL_136;
    }
    if ( *(_DWORD *)(a1 + 19696) != 2 )
    {
      v42 = -536854219;
      goto LABEL_135;
    }
    ++*(_QWORD *)(v36 + 64);
    *(_QWORD *)(v36 + 72) += *(unsigned int *)(*(_QWORD *)(v37[1] + 8) + 24LL);
    if ( (*(_BYTE *)(v10 + 410) & 8) == 0 )
      goto LABEL_91;
    v41 = IppForwardMulticastPackets(v10, v37, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v41 )
      goto LABEL_91;
    result = IppCompleteAndFreePacketList(v37, 0LL);
    v19 = a2;
    v21 = v57;
  }
}
