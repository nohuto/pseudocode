/*
 * XREFs of UdpDeliverDatagrams @ 0x1C00605D0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0004814 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     UdpBeginDelivery @ 0x1C005C3BC (UdpBeginDelivery.c)
 *     UdpInspectReceiveDiscard @ 0x1C005DC40 (UdpInspectReceiveDiscard.c)
 *     UdpLogPacketDiscard @ 0x1C005E9E8 (UdpLogPacketDiscard.c)
 *     UdpCreateMessageIndications @ 0x1C0061090 (UdpCreateMessageIndications.c)
 *     Ipv6AddressScope @ 0x1C007D9B0 (Ipv6AddressScope.c)
 *     InetReferencePathAf @ 0x1C00D1C0C (InetReferencePathAf.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C015791C (UdpEndpointSignalNotificationChannelEvent.c)
 *     Ipv6SitePrefixMatch @ 0x1C019CAEC (Ipv6SitePrefixMatch.c)
 */

_WORD *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 *a5, __int64 *a6)
{
  int v6; // r14d
  _WORD *v7; // r11
  __int64 v10; // r13
  int v11; // r15d
  __int64 v12; // rdi
  _DWORD *v13; // rsi
  __int64 v14; // rdx
  int v15; // eax
  int v16; // r10d
  __int64 v17; // rax
  char v18; // r9
  __int64 v19; // rcx
  void *v20; // rax
  char v21; // r9
  __int64 v22; // rax
  __int64 (__fastcall *v23)(); // rax
  int v24; // eax
  __int64 v25; // rcx
  _QWORD *v26; // r15
  _QWORD *v27; // rsi
  _QWORD *v28; // r15
  int v29; // eax
  char v30; // cl
  int v31; // r15d
  __int64 i; // rsi
  int v33; // ecx
  __int64 v34; // rcx
  _QWORD *v35; // rdi
  _QWORD *v36; // r14
  _QWORD *v37; // rcx
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // rdx
  _WORD *result; // rax
  _WORD *DataBuffer; // r15
  __int64 v42; // rcx
  _WORD *v43; // rax
  struct _NET_BUFFER *v44; // r12
  unsigned int v45; // eax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  _DWORD *v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // r11
  int v52; // eax
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // r10
  void *v56; // r11
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  unsigned int v60; // r9d
  __int64 v61; // rdx
  __int64 (__fastcall *v62)(__int64); // rax
  __int64 v63; // r8
  unsigned int v64; // eax
  unsigned int v65; // edx
  __int64 v66; // r12
  __int64 v67; // r9
  int v68; // eax
  bool v69; // zf
  _QWORD *v70; // rcx
  __int64 v71; // rax
  __int64 (__fastcall *v72)(); // rax
  int v73; // eax
  __int64 v74; // rcx
  _QWORD *v75; // r12
  _QWORD *v76; // r15
  _QWORD *v77; // r12
  bool v78; // cl
  int v79; // r15d
  __int64 v80; // rdx
  __int64 v81; // rax
  size_t v82; // rax
  __int64 v83; // rsi
  int v84; // eax
  int v85; // eax
  int v86; // edi
  size_t v87; // rax
  __int64 v88; // r15
  unsigned int v89; // eax
  unsigned __int64 v90; // rcx
  __int64 *v91; // rdi
  _WORD *v92; // rax
  unsigned int v93; // [rsp+50h] [rbp-B0h] BYREF
  int v94; // [rsp+54h] [rbp-ACh] BYREF
  int v95; // [rsp+58h] [rbp-A8h]
  int v96; // [rsp+5Ch] [rbp-A4h]
  int v97; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+64h] [rbp-9Ch]
  void *Buf2; // [rsp+68h] [rbp-98h]
  __int64 v100; // [rsp+70h] [rbp-90h]
  int v101; // [rsp+78h] [rbp-88h]
  __int64 v102; // [rsp+80h] [rbp-80h]
  __int64 v103; // [rsp+88h] [rbp-78h]
  void **v104; // [rsp+90h] [rbp-70h] BYREF
  void *v105; // [rsp+98h] [rbp-68h]
  _DWORD v106[2]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Entry; // [rsp+A8h] [rbp-58h]
  void *v108; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall *v109)(__int64); // [rsp+B8h] [rbp-48h]
  __int64 v110; // [rsp+C0h] [rbp-40h]
  __int128 v111; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v112; // [rsp+D8h] [rbp-28h]
  __int128 v113; // [rsp+E8h] [rbp-18h]
  _QWORD v114[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v115[2]; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+130h] [rbp+30h] BYREF
  int v119; // [rsp+1A0h] [rbp+A0h]
  unsigned __int16 v120; // [rsp+1A0h] [rbp+A0h]
  char v121; // [rsp+1A8h] [rbp+A8h]
  unsigned __int16 v122; // [rsp+1B0h] [rbp+B0h]
  unsigned int v123; // [rsp+1B0h] [rbp+B0h]
  __int64 v124; // [rsp+1B0h] [rbp+B0h]

  v6 = 0;
  v7 = a4;
  v10 = a1;
  v108 = 0LL;
  v104 = &v108;
  v121 = 0;
  v101 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_DWORD *)(a2 + 236);
    v12 = *(_QWORD *)(a2 + 224);
    v96 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v11 = *(_DWORD *)(a2 + 260);
    v12 = *(_QWORD *)(a2 + 240);
    v96 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v96 = 0;
    v11 = 0;
    v12 = 0LL;
  }
  v13 = (_DWORD *)(a2 + 20);
  if ( *(_QWORD *)(a2 + 288) && (*v13 & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 304) == a1 )
    {
      v81 = InetReferencePathAf();
      v7 = a4;
      v14 = v81;
      v97 = *(unsigned __int16 *)(a2 + 272);
    }
    else
    {
      v14 = -1LL;
      LOWORD(v97) = 0;
    }
  }
  else
  {
    v14 = 0LL;
    v97 = 0;
  }
  v15 = *v13 & 0x80000;
  v103 = v14;
  v16 = v15 != 0 ? 0x18 : 0;
  v95 = v16;
  if ( *(_DWORD *)(a2 + 376) )
  {
    v16 += 24;
    v95 = v16;
  }
  v17 = *(_QWORD *)(a2 + 176);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v18 = *(_BYTE *)(a3 + 16);
  v19 = *(_QWORD *)(a3 + 32);
  v110 = v17;
  v20 = *(void **)(a3 + 24);
  Buf2 = v20;
  v102 = v19;
  if ( (v18 & 8) != 0 )
  {
    if ( v11 == -2 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
      v80 = *(_QWORD *)a3;
      result = a5;
      *a5 = *(_QWORD *)a3;
      if ( v80 )
      {
        result = UdpBeginDelivery(v10, v80);
        *a6 = (__int64)result;
      }
      return result;
    }
    v96 = v11;
  }
  v21 = v18 & 1;
  if ( v21 )
  {
    if ( (unsigned int)(*(_DWORD *)(v19 + 24) - 1) <= 1 )
    {
      v121 = 1;
      v101 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
    }
    v20 = Buf2;
  }
  v98 = 2;
  if ( v14 )
  {
    if ( v14 == -1
      || (_WORD)v97 != *v7 && (_WORD)v97
      || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v10 + 24), *(_QWORD *)(v14 + 16), (__int64)v20) )
    {
      v119 = 0;
      UdpLogPacketDiscard(v10, (_QWORD *)a3, 5u, -536852991);
      v93 = 0;
      v94 = 0;
      goto LABEL_33;
    }
    v19 = v102;
  }
  v22 = *(_QWORD *)(v10 + 48);
  v114[0] = v12;
  v114[1] = a3;
  v23 = *(__int64 (__fastcall **)())(v22 + 48);
  if ( v23 == IpNlpFilterDatagramBySessionInformation )
  {
    v24 = *(_DWORD *)(v19 + 24);
    if ( !v12 )
    {
      v93 = 0;
      v94 = 0;
      if ( v24 == 3 )
      {
        v119 = 0;
        goto LABEL_53;
      }
      v119 = 1;
      goto LABEL_32;
    }
    v25 = *(_QWORD *)(v19 + 8);
    if ( *(_QWORD *)(v12 + 24) == v25 )
    {
      v119 = 2;
      v93 = 0;
      v94 = 0;
      goto LABEL_32;
    }
    if ( v24 != 3 )
    {
      if ( v24 == 4 && *(char *)(v12 + 44) >= 0 )
      {
        v119 = 0;
        v93 = 0;
        v94 = 0;
        goto LABEL_53;
      }
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v12 + 32) == v25 )
    {
      v119 = 2;
      v93 = 0;
      v94 = 0;
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(v12 + 44) & 2) == 0 && v21 )
    {
      v119 = 0;
      v93 = 0;
      v94 = 0;
      goto LABEL_53;
    }
    v26 = (_QWORD *)(v12 + 88);
    v122 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 16LL) + 6LL);
    if ( (_QWORD *)*v26 == v26 )
    {
LABEL_168:
      v119 = 0;
      v93 = 0;
      v94 = 0;
      goto LABEL_53;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 112), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v27 = (_QWORD *)*v26;
    if ( (_QWORD *)*v26 == v26 )
    {
LABEL_167:
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
      goto LABEL_168;
    }
    while ( v102 != v27[7] )
    {
      v27 = (_QWORD *)*v27;
      if ( v27 == v26 )
        goto LABEL_167;
    }
    v28 = (_QWORD *)v27[4];
    if ( v28 == v27 + 4 )
    {
LABEL_24:
      v29 = *((_DWORD *)v27 + 6);
    }
    else
    {
      v82 = v122;
      while ( memcmp(v28 + 2, Buf2, v82) )
      {
        v28 = (_QWORD *)*v28;
        v82 = v122;
        if ( v28 == v27 + 4 )
          goto LABEL_24;
      }
      v29 = *((_DWORD *)v27 + 6);
      if ( v28 )
      {
        v30 = 1;
LABEL_26:
        v10 = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
        if ( v30 != (v29 == 1) )
        {
          v16 = v95;
LABEL_28:
          if ( *(_BYTE *)(v12 + 48) == 30 )
          {
            v83 = *(_QWORD *)(a3 + 24);
            if ( (int)Ipv6AddressScope(v83) > 5 && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v102 + 8), v83) )
            {
              v119 = 0;
              v93 = 0;
              v94 = 0;
              goto LABEL_53;
            }
            v16 = v95;
          }
          v31 = 1;
          v119 = 1;
          goto LABEL_30;
        }
        goto LABEL_168;
      }
    }
    v30 = 0;
    goto LABEL_26;
  }
  v84 = ((__int64 (__fastcall *)(_QWORD *))v23)(v114);
  v16 = v95;
  v31 = v84;
  v119 = v84;
LABEL_30:
  v93 = 0;
  v94 = 0;
  if ( !v31 )
  {
LABEL_53:
    UdpLogPacketDiscard(v10, (_QWORD *)a3, 6u, -536852990);
    goto LABEL_33;
  }
  v7 = a4;
LABEL_32:
  UdpCreateMessageIndications(v10, a2, v12, v96, v16, a3, (__int64)v7, (__int64)&v104, (__int64)&v93, (__int64)&v94);
LABEL_33:
  i = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
    goto LABEL_34;
  v109 = IpNlpChecksumDatagram;
  while ( 1 )
  {
    DataBuffer = *(_WORD **)(i + 72);
    v42 = i + 8;
    v100 = i + 8;
    if ( DataBuffer )
    {
      *a6 = (__int64)DataBuffer;
      goto LABEL_86;
    }
    if ( *(int *)(*(_QWORD *)v42 + 140LL) < 0 )
      goto LABEL_220;
    v43 = *(_WORD **)(i + 24);
    if ( *(_WORD *)(v10 + 24) == 23 )
    {
      if ( *v43 || v43[1] || v43[2] || v43[3] || v43[4] || v43[5] || v43[6] || v43[7] )
        goto LABEL_62;
    }
    else if ( *(_DWORD *)v43 )
    {
      goto LABEL_62;
    }
    if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
    {
      v98 = 0;
      v89 = -536852987;
LABEL_218:
      v86 = -1073741811;
      goto LABEL_219;
    }
LABEL_62:
    v44 = *(struct _NET_BUFFER **)(*(_QWORD *)v42 + 8LL);
    if ( v44->DataLength < 8 )
    {
      v89 = -536852986;
      goto LABEL_218;
    }
    DataBuffer = NdisGetDataBuffer(v44, 8u, (PVOID)(i + 88), 1u, 0);
    v45 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    v123 = v45;
    if ( v45 < 8 || v45 > v44->DataLength )
    {
      v89 = -536852985;
      goto LABEL_218;
    }
    v42 = v100;
    if ( !*(_WORD *)(*(_QWORD *)v100 + 280LL) )
    {
      if ( DataBuffer[3] )
      {
        v46 = *(_QWORD *)v100;
        v111 = 0LL;
        v112 = 0LL;
        v113 = 0LL;
        v47 = (_QWORD *)WfpNblInfoGet(v46);
        if ( v47 )
        {
          if ( v47 != MmBadPointer )
          {
            v48 = (_DWORD *)v47[3];
            if ( v48 )
            {
              if ( (*v48 & 0x100000) != 0 )
                goto LABEL_82;
            }
          }
        }
        v49 = *(_QWORD *)(v10 + 32);
        v42 = v100;
        v50 = *(_DWORD *)(v49 + 16);
        v51 = *(_QWORD *)v100;
        if ( v50 != 6 )
        {
          if ( v50 == 17 )
          {
            v52 = *(_DWORD *)(v51 + 144);
            if ( (v52 & 0x10) != 0 )
              goto LABEL_83;
            if ( (v52 & 2) != 0 )
              goto LABEL_188;
          }
          goto LABEL_74;
        }
        v85 = *(_DWORD *)(v51 + 144);
        if ( (v85 & 8) == 0 )
        {
          if ( (v85 & 1) != 0 )
            goto LABEL_188;
LABEL_74:
          v53 = *(_QWORD *)(i + 32);
          v54 = *(_QWORD *)(v10 + 40);
          v55 = *(_QWORD *)(i + 24);
          *(_QWORD *)&v111 = v54;
          v56 = *(void **)(v51 + 8);
          *((_QWORD *)&v111 + 1) = v56;
          *(_QWORD *)&v112 = v55;
          v57 = *(__int64 **)(v53 + 16);
          v58 = *(_QWORD *)(v10 + 48);
          v105 = v56;
          v59 = *v57;
          *((_QWORD *)&v112 + 1) = v59;
          v60 = *(_DWORD *)(v49 + 16);
          v61 = v123;
          DWORD2(v113) = v123;
          *(_QWORD *)&v113 = v60;
          v62 = *(__int64 (__fastcall **)(__int64))(v58 + 8);
          if ( v62 == v109 )
          {
            v63 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v54 + 16LL) + 6LL);
            if ( !v55 || v60 == 1 )
            {
              v64 = 0;
            }
            else
            {
              v64 = NetioPhComputePseudoHeaderChecksum(v55, v59, v63, v123, v60);
              v56 = v105;
              v61 = v123;
            }
            if ( v56 )
              LOWORD(v64) = NetioPhChecksumIpDatagramWithInitialChecksum(v56, v61, v64);
            else
              LOWORD(v64) = v64 + HIWORD(v64) + ((unsigned int)((unsigned __int16)v64 + HIWORD(v64)) >> 16);
            v64 = (unsigned __int16)v64;
          }
          else
          {
            v64 = v62((__int64)&v111);
          }
          if ( v64 != 0xFFFF )
          {
LABEL_188:
            v98 = 3;
            v89 = -536852984;
            v86 = -1073741761;
LABEL_219:
            UdpInspectReceiveDiscard(v10, 0, 0, i, 0, v98, v89);
            *(_DWORD *)(*(_QWORD *)v100 + 140LL) = v86;
            v90 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            ++*(_DWORD *)(v90 + *(_QWORD *)(v10 + 128) + 12);
LABEL_220:
            v91 = a6;
            *a6 = 0LL;
            goto LABEL_222;
          }
LABEL_82:
          v42 = v100;
        }
      }
      else if ( *(_WORD *)(v10 + 24) == 23 )
      {
        goto LABEL_188;
      }
    }
LABEL_83:
    v65 = v44->CurrentMdlOffset + 8;
    if ( v65 >= *(_DWORD *)(v44->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v44, 8u, 0, 0LL);
      v42 = v100;
    }
    else
    {
      v44->DataOffset += 8;
      v44->DataLength -= 8;
      v44->CurrentMdlOffset = v65;
    }
    *(_DWORD *)(i + 48) += 8;
    *(_QWORD *)(i + 72) = DataBuffer;
    *a6 = (__int64)DataBuffer;
    if ( !DataBuffer )
      break;
LABEL_86:
    if ( a4[1] != DataBuffer[1] )
      goto LABEL_34;
    v66 = *(_QWORD *)(i + 32);
    v67 = v102;
    v124 = v66;
    if ( v102 != v66 || v121 && *(_DWORD *)(*(_QWORD *)v42 + 208LL) != v101 )
      goto LABEL_34;
    if ( v103
      && (v103 == -1
       || (_WORD)v97 != *DataBuffer && (_WORD)v97
       || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v10 + 24), *(_QWORD *)(v103 + 16), *(_QWORD *)(i + 24))) )
    {
      v119 = 0;
      UdpLogPacketDiscard(v10, (_QWORD *)i, 5u, -536852989);
      goto LABEL_113;
    }
    v68 = *(_DWORD *)(v67 + 24);
    if ( v68 != 3 )
    {
      if ( v68 == 4 )
      {
        if ( !v119 )
          goto LABEL_113;
      }
      else
      {
        v119 = 1;
      }
      goto LABEL_112;
    }
    v69 = *(_WORD *)(v10 + 24) == 23;
    v70 = *(_QWORD **)(i + 24);
    v105 = v70;
    if ( v69 )
    {
      if ( *((_QWORD *)Buf2 + 1) == v70[1] && *(_QWORD *)Buf2 == *v70 )
        goto LABEL_126;
LABEL_93:
      v71 = *(_QWORD *)(v10 + 48);
      v115[0] = v12;
      v115[1] = i;
      v72 = *(__int64 (__fastcall **)())(v71 + 48);
      if ( v72 != IpNlpFilterDatagramBySessionInformation )
      {
        v79 = ((__int64 (__fastcall *)(_QWORD *))v72)(v115);
        v119 = v79;
        goto LABEL_110;
      }
      v73 = *(_DWORD *)(v66 + 24);
      if ( !v12 )
      {
        v79 = v73 != 3;
        v119 = v79;
        goto LABEL_110;
      }
      v74 = *(_QWORD *)(v66 + 8);
      if ( *(_QWORD *)(v12 + 24) == v74 )
      {
        v79 = 2;
        v119 = 2;
        goto LABEL_110;
      }
      if ( v73 == 3 )
      {
        if ( *(_QWORD *)(v12 + 32) == v74 )
        {
          v79 = 2;
          v119 = 2;
          goto LABEL_110;
        }
        if ( (*(_BYTE *)(v12 + 44) & 2) == 0 && (*(_BYTE *)(i + 16) & 1) != 0 )
        {
          v79 = 0;
          v119 = 0;
LABEL_110:
          Buf2 = *(void **)(i + 24);
          goto LABEL_111;
        }
        v75 = (_QWORD *)(v12 + 88);
        v120 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 40LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v75 != v75 )
        {
          memset(&v117, 0, sizeof(v117));
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 112), &v117);
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
          }
          v76 = (_QWORD *)*v75;
          if ( (_QWORD *)*v75 == v75 )
          {
LABEL_207:
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
          }
          else
          {
            while ( v124 != v76[7] )
            {
              v76 = (_QWORD *)*v76;
              if ( v76 == v75 )
                goto LABEL_207;
            }
            v77 = (_QWORD *)v76[4];
            if ( v77 == v76 + 4 )
            {
LABEL_105:
              v77 = 0LL;
            }
            else
            {
              v87 = v120;
              while ( memcmp(v77 + 2, v105, v87) )
              {
                v77 = (_QWORD *)*v77;
                v87 = v120;
                if ( v77 == v76 + 4 )
                  goto LABEL_105;
              }
            }
            v78 = *((_DWORD *)v76 + 6) == 1;
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
            if ( (v77 != 0LL) != v78 )
            {
              v66 = v124;
              goto LABEL_108;
            }
          }
        }
        v79 = 0;
        v119 = 0;
        goto LABEL_110;
      }
      if ( v73 == 4 && *(char *)(v12 + 44) >= 0 )
      {
        v79 = 0;
        v119 = 0;
        goto LABEL_110;
      }
LABEL_108:
      if ( *(_BYTE *)(v12 + 48) != 30
        || (v88 = *(_QWORD *)(i + 24), (int)Ipv6AddressScope(v88) <= 5)
        || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v66 + 8), v88) )
      {
        v79 = 1;
        v119 = 1;
      }
      else
      {
        v79 = 0;
        v119 = 0;
      }
      goto LABEL_110;
    }
    if ( *(_DWORD *)Buf2 != *(_DWORD *)v70 )
      goto LABEL_93;
LABEL_126:
    v79 = v119;
LABEL_111:
    if ( !v79 )
    {
      UdpLogPacketDiscard(v10, (_QWORD *)i, 6u, -536852988);
      goto LABEL_113;
    }
LABEL_112:
    UdpCreateMessageIndications(v10, a2, v12, v96, v95, i, *a6, (__int64)&v104, (__int64)&v93, (__int64)&v94);
LABEL_113:
    i = *(_QWORD *)i;
    if ( !i )
      goto LABEL_34;
  }
  v91 = a6;
LABEL_222:
  for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
  {
    v92 = UdpBeginDelivery(v10, i);
    *v91 = (__int64)v92;
    if ( v92 )
      break;
  }
LABEL_34:
  *v104 = 0LL;
  if ( v108 )
  {
    v106[1] = 0;
    v33 = *(_DWORD *)(v102 + 24);
    if ( v33 == 3 )
    {
      v106[0] = 6;
    }
    else
    {
      LOBYTE(v6) = v33 == 4;
      v106[0] = v6 + 4;
    }
    v34 = *(_QWORD *)(a2 + 192);
    Entry = v108;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(a2 + 184) + 8LL))(v34, v106);
    v35 = Entry;
    if ( Entry )
    {
      do
      {
        v36 = v35;
        v35 = (_QWORD *)*v35;
        NetioDereferenceNetBufferList(v36[9], 0LL);
        v37 = (_QWORD *)v36[4];
        if ( v37 && v37 != v36 + 18 )
          ExFreePoolWithTag(v37, 0);
        v38 = UdpMessageIndicationPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v38 + 176) )
          PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v38 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v38 + 64), v36);
      }
      while ( v35 );
    }
  }
  if ( v110 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 176) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v103 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(v10, v103);
  if ( v93 || v94 )
  {
    v39 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(v10 + 128) + v39) += v93;
    *(_DWORD *)(*(_QWORD *)(v10 + 128) + v39 + 12) += v94;
  }
  result = a5;
  *a5 = i;
  return result;
}
