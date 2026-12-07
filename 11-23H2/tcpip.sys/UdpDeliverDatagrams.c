/*
 * XREFs of UdpDeliverDatagrams
 * Callers:
 *     UdpReceiveDatagrams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetLeavePathAf
 *     InetReferencePathAf
 *     Ipv6AddressScope
 *     Ipv6SitePrefixMatch
 *     memcmp
 *     PplpLazyInitializeLookasideList
 *     RtlAcquireReadLockAtDpcLevel
 *     UdpBeginDelivery
 *     UdpCreateMessageIndications
 *     UdpEndpointSignalNotificationChannelEvent
 *     UdpInspectReceiveDiscard
 *     UdpLogPacketDiscard
 */

__int16 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, __int64 *a5, __int16 **a6)
{
  int v6; // r14d
  __int16 *v7; // r11
  __int64 v10; // r13
  int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // rdx
  _DWORD *v14; // rsi
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r10d
  __int64 v18; // rax
  char v19; // r9
  __int64 v20; // rcx
  void *v21; // rax
  char v22; // r9
  __int64 v23; // rax
  __int64 (__fastcall *v24)(__int64 *); // rax
  int v25; // eax
  __int64 v26; // rcx
  _QWORD *v27; // r15
  _QWORD *v28; // rsi
  _QWORD *v29; // r15
  int v30; // eax
  char v31; // cl
  int v32; // r15d
  __int64 i; // rsi
  int v34; // ecx
  __int64 v35; // rcx
  _QWORD *v36; // rdi
  _QWORD *v37; // r14
  _QWORD *v38; // rcx
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // rdx
  __int16 *result; // rax
  __int16 *DataBuffer; // r15
  __int64 v43; // rcx
  _WORD *v44; // rax
  _NET_BUFFER *v45; // r12
  unsigned int v46; // eax
  __int64 v47; // rcx
  _QWORD *v48; // rax
  _DWORD *v49; // rcx
  __int64 v50; // rdx
  int v51; // eax
  __int64 v52; // r11
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r10
  void *v57; // r11
  __int64 *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // r9d
  __int64 v62; // rdx
  __int64 (__fastcall *v63)(__int64); // rax
  __int64 v64; // r8
  unsigned int v65; // eax
  unsigned int v66; // edx
  __int64 v67; // r12
  __int64 v68; // r9
  int v69; // eax
  bool v70; // zf
  _QWORD *v71; // rcx
  __int64 v72; // rax
  __int64 (__fastcall *v73)(__int64 *); // rax
  int v74; // eax
  __int64 v75; // rcx
  _QWORD *v76; // r12
  _QWORD *v77; // r15
  _QWORD *v78; // r12
  bool v79; // cl
  int v80; // r15d
  __int64 v81; // rdx
  __int64 v82; // rax
  size_t v83; // rax
  UCHAR *v84; // rsi
  int v85; // eax
  int v86; // eax
  int v87; // edi
  size_t v88; // rax
  UCHAR *v89; // r15
  int v90; // eax
  unsigned __int64 v91; // rcx
  __int16 **v92; // rdi
  __int16 *v93; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned int v95; // [rsp+50h] [rbp-B0h] BYREF
  int v96; // [rsp+54h] [rbp-ACh] BYREF
  int v97; // [rsp+58h] [rbp-A8h]
  int v98; // [rsp+5Ch] [rbp-A4h]
  int v99; // [rsp+60h] [rbp-A0h]
  int v100; // [rsp+64h] [rbp-9Ch]
  void *Buf2; // [rsp+68h] [rbp-98h]
  __int64 *v102; // [rsp+70h] [rbp-90h]
  int v103; // [rsp+78h] [rbp-88h]
  __int64 v104; // [rsp+80h] [rbp-80h]
  __int64 v105; // [rsp+88h] [rbp-78h]
  char **v106; // [rsp+90h] [rbp-70h] BYREF
  void *v107; // [rsp+98h] [rbp-68h]
  _DWORD v108[2]; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Entry; // [rsp+A8h] [rbp-58h]
  void *v110; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall *v111)(__int64); // [rsp+B8h] [rbp-48h]
  __int64 v112; // [rsp+C0h] [rbp-40h]
  __int128 v113; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v114; // [rsp+D8h] [rbp-28h]
  __int128 v115; // [rsp+E8h] [rbp-18h]
  _QWORD v116[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v117[2]; // [rsp+108h] [rbp+8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+130h] [rbp+30h] BYREF
  int v121; // [rsp+1A0h] [rbp+A0h]
  unsigned __int16 v122; // [rsp+1A0h] [rbp+A0h]
  char v123; // [rsp+1A8h] [rbp+A8h]
  unsigned __int16 v124; // [rsp+1B0h] [rbp+B0h]
  unsigned int v125; // [rsp+1B0h] [rbp+B0h]
  __int64 v126; // [rsp+1B0h] [rbp+B0h]

  v6 = 0;
  v7 = a4;
  v10 = a1;
  v110 = 0LL;
  v106 = (char **)&v110;
  v123 = 0;
  v103 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_DWORD *)(a2 + 236);
    v12 = *(_QWORD *)(a2 + 224);
    v98 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v11 = *(_DWORD *)(a2 + 260);
    v12 = *(_QWORD *)(a2 + 240);
    v98 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v98 = 0;
    v11 = 0;
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 288);
  v14 = (_DWORD *)(a2 + 20);
  if ( v13 && (*v14 & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 304) == a1 )
    {
      v82 = InetReferencePathAf(a1, v13);
      v7 = a4;
      v15 = v82;
      v99 = *(unsigned __int16 *)(a2 + 272);
    }
    else
    {
      v15 = -1LL;
      LOWORD(v99) = 0;
    }
  }
  else
  {
    v15 = 0LL;
    v99 = 0;
  }
  v16 = *v14 & 0x80000;
  v105 = v15;
  v17 = v16 != 0 ? 0x18 : 0;
  v97 = v17;
  if ( *(_DWORD *)(a2 + 376) )
  {
    v17 += 24;
    v97 = v17;
  }
  v18 = *(_QWORD *)(a2 + 176);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v19 = *(_BYTE *)(a3 + 16);
  v20 = *(_QWORD *)(a3 + 32);
  v112 = v18;
  v21 = *(void **)(a3 + 24);
  Buf2 = v21;
  v104 = v20;
  if ( (v19 & 8) != 0 )
  {
    if ( v11 == -2 )
    {
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073700844;
      v81 = *(_QWORD *)a3;
      result = (__int16 *)a5;
      *a5 = *(_QWORD *)a3;
      if ( v81 )
      {
        result = UdpBeginDelivery(v10, v81);
        *a6 = result;
      }
      return result;
    }
    v98 = v11;
  }
  v22 = v19 & 1;
  if ( v22 )
  {
    if ( (unsigned int)(*(_DWORD *)(v20 + 24) - 1) <= 1 )
    {
      v123 = 1;
      v103 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
    }
    v21 = Buf2;
  }
  v100 = 2;
  if ( v15 )
  {
    if ( v15 == -1
      || (_WORD)v99 != *v7 && (_WORD)v99
      || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v10 + 24), *(const void **)(v15 + 16), v21) )
    {
      v121 = 0;
      UdpLogPacketDiscard(v10, (__int64 *)a3, 5, -536852991);
      v95 = 0;
      v96 = 0;
      goto LABEL_33;
    }
    v20 = v104;
  }
  v23 = *(_QWORD *)(v10 + 48);
  v116[0] = v12;
  v116[1] = a3;
  v24 = *(__int64 (__fastcall **)(__int64 *))(v23 + 48);
  if ( v24 == IpNlpFilterDatagramBySessionInformation )
  {
    v25 = *(_DWORD *)(v20 + 24);
    if ( !v12 )
    {
      v95 = 0;
      v96 = 0;
      if ( v25 == 3 )
      {
        v121 = 0;
        goto LABEL_53;
      }
      v121 = 1;
      goto LABEL_32;
    }
    v26 = *(_QWORD *)(v20 + 8);
    if ( *(_QWORD *)(v12 + 24) == v26 )
    {
      v121 = 2;
      v95 = 0;
      v96 = 0;
      goto LABEL_32;
    }
    if ( v25 != 3 )
    {
      if ( v25 == 4 && *(char *)(v12 + 44) >= 0 )
      {
        v121 = 0;
        v95 = 0;
        v96 = 0;
        goto LABEL_53;
      }
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v12 + 32) == v26 )
    {
      v121 = 2;
      v95 = 0;
      v96 = 0;
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(v12 + 44) & 2) == 0 && v22 )
    {
      v121 = 0;
      v95 = 0;
      v96 = 0;
      goto LABEL_53;
    }
    v27 = (_QWORD *)(v12 + 88);
    v124 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 16LL) + 6LL);
    if ( (_QWORD *)*v27 == v27 )
    {
LABEL_168:
      v121 = 0;
      v95 = 0;
      v96 = 0;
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
    v28 = (_QWORD *)*v27;
    if ( (_QWORD *)*v27 == v27 )
    {
LABEL_167:
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
      goto LABEL_168;
    }
    while ( v104 != v28[7] )
    {
      v28 = (_QWORD *)*v28;
      if ( v28 == v27 )
      {
        goto LABEL_167;
      }
    }
    v29 = (_QWORD *)v28[4];
    if ( v29 == v28 + 4 )
    {
LABEL_24:
      v30 = *((_DWORD *)v28 + 6);
    }
    else
    {
      v83 = v124;
      while ( memcmp(v29 + 2, Buf2, v83) )
      {
        v29 = (_QWORD *)*v29;
        v83 = v124;
        if ( v29 == v28 + 4 )
        {
          goto LABEL_24;
        }
      }
      v30 = *((_DWORD *)v28 + 6);
      if ( v29 )
      {
        v31 = 1;
LABEL_26:
        v10 = a1;
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
        if ( v31 != (v30 == 1) )
        {
          v17 = v97;
LABEL_28:
          if ( *(_BYTE *)(v12 + 48) == 30 )
          {
            v84 = *(UCHAR **)(a3 + 24);
            if ( Ipv6AddressScope(v84) > ScopeLevelSite
              && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v104 + 8), (char *)v84) )
            {
              v121 = 0;
              v95 = 0;
              v96 = 0;
              goto LABEL_53;
            }
            v17 = v97;
          }
          v32 = 1;
          v121 = 1;
          goto LABEL_30;
        }
        goto LABEL_168;
      }
    }
    v31 = 0;
    goto LABEL_26;
  }
  v85 = v24(v116);
  v17 = v97;
  v32 = v85;
  v121 = v85;
LABEL_30:
  v95 = 0;
  v96 = 0;
  if ( !v32 )
  {
LABEL_53:
    UdpLogPacketDiscard(v10, (__int64 *)a3, 6, -536852990);
    goto LABEL_33;
  }
  v7 = a4;
LABEL_32:
  UdpCreateMessageIndications(v10, a2, (_BYTE *)v12, v98, v17, (__int64 *)a3, v7, &v106, &v95, &v96);
LABEL_33:
  i = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
  {
    goto LABEL_34;
  }
  v111 = IpNlpChecksumDatagram;
  while ( 1 )
  {
    DataBuffer = *(__int16 **)(i + 72);
    v43 = i + 8;
    v102 = (__int64 *)(i + 8);
    if ( DataBuffer )
    {
      *a6 = DataBuffer;
      goto LABEL_86;
    }
    if ( *(int *)(*(_QWORD *)v43 + 140LL) < 0 )
    {
      goto LABEL_220;
    }
    v44 = *(_WORD **)(i + 24);
    if ( *(_WORD *)(v10 + 24) == 23 )
    {
      if ( *v44 || v44[1] || v44[2] || v44[3] || v44[4] || v44[5] || v44[6] || v44[7] )
      {
        goto LABEL_62;
      }
    }
    else if ( *(_DWORD *)v44 )
    {
      goto LABEL_62;
    }
    if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
    {
      v100 = 0;
      v90 = -536852987;
LABEL_218:
      v87 = -1073741811;
      goto LABEL_219;
    }
LABEL_62:
    v45 = *(_NET_BUFFER **)(*(_QWORD *)v43 + 8LL);
    if ( v45->DataLength < 8 )
    {
      v90 = -536852986;
      goto LABEL_218;
    }
    DataBuffer = (__int16 *)NdisGetDataBuffer(v45, 8u, (PVOID)(i + 88), 1u, 0);
    v46 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    v125 = v46;
    if ( v46 < 8 || v46 > v45->DataLength )
    {
      v90 = -536852985;
      goto LABEL_218;
    }
    v43 = (__int64)v102;
    if ( !*(_WORD *)(*v102 + 280) )
    {
      if ( DataBuffer[3] )
      {
        v47 = *v102;
        v113 = 0LL;
        v114 = 0LL;
        v115 = 0LL;
        v48 = (_QWORD *)WfpNblInfoGet(v47);
        if ( v48 )
        {
          if ( v48 != MmBadPointer )
          {
            v49 = (_DWORD *)v48[3];
            if ( v49 )
            {
              if ( (*v49 & 0x100000) != 0 )
              {
                goto LABEL_82;
              }
            }
          }
        }
        v50 = *(_QWORD *)(v10 + 32);
        v43 = (__int64)v102;
        v51 = *(_DWORD *)(v50 + 16);
        v52 = *v102;
        if ( v51 != 6 )
        {
          if ( v51 == 17 )
          {
            v53 = *(_DWORD *)(v52 + 144);
            if ( (v53 & 0x10) != 0 )
            {
              goto LABEL_83;
            }
            if ( (v53 & 2) != 0 )
            {
              goto LABEL_188;
            }
          }
          goto LABEL_74;
        }
        v86 = *(_DWORD *)(v52 + 144);
        if ( (v86 & 8) == 0 )
        {
          if ( (v86 & 1) != 0 )
          {
            goto LABEL_188;
          }
LABEL_74:
          v54 = *(_QWORD *)(i + 32);
          v55 = *(_QWORD *)(v10 + 40);
          v56 = *(_QWORD *)(i + 24);
          *(_QWORD *)&v113 = v55;
          v57 = *(void **)(v52 + 8);
          *((_QWORD *)&v113 + 1) = v57;
          *(_QWORD *)&v114 = v56;
          v58 = *(__int64 **)(v54 + 16);
          v59 = *(_QWORD *)(v10 + 48);
          v107 = v57;
          v60 = *v58;
          *((_QWORD *)&v114 + 1) = v60;
          v61 = *(_DWORD *)(v50 + 16);
          v62 = v125;
          DWORD2(v115) = v125;
          *(_QWORD *)&v115 = v61;
          v63 = *(__int64 (__fastcall **)(__int64))(v59 + 8);
          if ( v63 == v111 )
          {
            v64 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v55 + 16LL) + 6LL);
            if ( !v56 || v61 == 1 )
            {
              v65 = 0;
            }
            else
            {
              LODWORD(AlignOffset) = v61;
              v65 = NetioPhComputePseudoHeaderChecksum(v56, v60, v64, v125, AlignOffset);
              v57 = v107;
              v62 = v125;
            }
            if ( v57 )
            {
              LOWORD(v65) = NetioPhChecksumIpDatagramWithInitialChecksum((__int64)v57, v62, v65);
            }
            else
            {
              LOWORD(v65) = v65 + HIWORD(v65) + ((unsigned int)((unsigned __int16)v65 + HIWORD(v65)) >> 16);
            }
            v65 = (unsigned __int16)v65;
          }
          else
          {
            v65 = v63((__int64)&v113);
          }
          if ( v65 != 0xFFFF )
          {
LABEL_188:
            v100 = 3;
            v90 = -536852984;
            v87 = -1073741761;
LABEL_219:
            UdpInspectReceiveDiscard(v10, 0, 0, (__int64 *)i, 0, v100, v90);
            *(_DWORD *)(*v102 + 140) = v87;
            v91 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            ++*(_DWORD *)(v91 + *(_QWORD *)(v10 + 128) + 12);
LABEL_220:
            v92 = a6;
            *a6 = 0LL;
            goto LABEL_222;
          }
LABEL_82:
          v43 = (__int64)v102;
        }
      }
      else if ( *(_WORD *)(v10 + 24) == 23 )
      {
        goto LABEL_188;
      }
    }
LABEL_83:
    v66 = v45->CurrentMdlOffset + 8;
    if ( v66 >= *(_DWORD *)(v45->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v45, 8u, 0, 0LL);
      v43 = (__int64)v102;
    }
    else
    {
      v45->DataOffset += 8;
      v45->DataLength -= 8;
      v45->CurrentMdlOffset = v66;
    }
    *(_DWORD *)(i + 48) += 8;
    *(_QWORD *)(i + 72) = DataBuffer;
    *a6 = DataBuffer;
    if ( !DataBuffer )
    {
      break;
    }
LABEL_86:
    if ( a4[1] != DataBuffer[1] )
    {
      goto LABEL_34;
    }
    v67 = *(_QWORD *)(i + 32);
    v68 = v104;
    v126 = v67;
    if ( v104 != v67 || v123 && *(_DWORD *)(*(_QWORD *)v43 + 208LL) != v103 )
    {
      goto LABEL_34;
    }
    if ( v105
      && (v105 == -1
       || (_WORD)v99 != *DataBuffer && (_WORD)v99
       || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v10 + 24), *(const void **)(v105 + 16), *(const void **)(i + 24))) )
    {
      v121 = 0;
      UdpLogPacketDiscard(v10, (__int64 *)i, 5, -536852989);
      goto LABEL_113;
    }
    v69 = *(_DWORD *)(v68 + 24);
    if ( v69 != 3 )
    {
      if ( v69 == 4 )
      {
        if ( !v121 )
        {
          goto LABEL_113;
        }
      }
      else
      {
        v121 = 1;
      }
      goto LABEL_112;
    }
    v70 = *(_WORD *)(v10 + 24) == 23;
    v71 = *(_QWORD **)(i + 24);
    v107 = v71;
    if ( v70 )
    {
      if ( *((_QWORD *)Buf2 + 1) == v71[1] && *(_QWORD *)Buf2 == *v71 )
      {
        goto LABEL_126;
      }
LABEL_93:
      v72 = *(_QWORD *)(v10 + 48);
      v117[0] = v12;
      v117[1] = i;
      v73 = *(__int64 (__fastcall **)(__int64 *))(v72 + 48);
      if ( v73 != IpNlpFilterDatagramBySessionInformation )
      {
        v80 = v73(v117);
        v121 = v80;
        goto LABEL_110;
      }
      v74 = *(_DWORD *)(v67 + 24);
      if ( !v12 )
      {
        v80 = v74 != 3;
        v121 = v80;
        goto LABEL_110;
      }
      v75 = *(_QWORD *)(v67 + 8);
      if ( *(_QWORD *)(v12 + 24) == v75 )
      {
        v80 = 2;
        v121 = 2;
        goto LABEL_110;
      }
      if ( v74 == 3 )
      {
        if ( *(_QWORD *)(v12 + 32) == v75 )
        {
          v80 = 2;
          v121 = 2;
          goto LABEL_110;
        }
        if ( (*(_BYTE *)(v12 + 44) & 2) == 0 && (*(_BYTE *)(i + 16) & 1) != 0 )
        {
          v80 = 0;
          v121 = 0;
LABEL_110:
          Buf2 = *(void **)(i + 24);
          goto LABEL_111;
        }
        v76 = (_QWORD *)(v12 + 88);
        v122 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v75 + 40LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v76 != v76 )
        {
          memset(&v119, 0, sizeof(v119));
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 112), &v119);
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
          }
          v77 = (_QWORD *)*v76;
          if ( (_QWORD *)*v76 == v76 )
          {
LABEL_207:
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
          }
          else
          {
            while ( v126 != v77[7] )
            {
              v77 = (_QWORD *)*v77;
              if ( v77 == v76 )
              {
                goto LABEL_207;
              }
            }
            v78 = (_QWORD *)v77[4];
            if ( v78 == v77 + 4 )
            {
LABEL_105:
              v78 = 0LL;
            }
            else
            {
              v88 = v122;
              while ( memcmp(v78 + 2, v107, v88) )
              {
                v78 = (_QWORD *)*v78;
                v88 = v122;
                if ( v78 == v77 + 4 )
                {
                  goto LABEL_105;
                }
              }
            }
            v79 = *((_DWORD *)v77 + 6) == 1;
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
            if ( (v78 != 0LL) != v79 )
            {
              v67 = v126;
              goto LABEL_108;
            }
          }
        }
        v80 = 0;
        v121 = 0;
        goto LABEL_110;
      }
      if ( v74 == 4 && *(char *)(v12 + 44) >= 0 )
      {
        v80 = 0;
        v121 = 0;
        goto LABEL_110;
      }
LABEL_108:
      if ( *(_BYTE *)(v12 + 48) != 30
        || (v89 = *(UCHAR **)(i + 24), Ipv6AddressScope(v89) <= ScopeLevelSite)
        || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v67 + 8), (char *)v89) )
      {
        v80 = 1;
        v121 = 1;
      }
      else
      {
        v80 = 0;
        v121 = 0;
      }
      goto LABEL_110;
    }
    if ( *(_DWORD *)Buf2 != *(_DWORD *)v71 )
    {
      goto LABEL_93;
    }
LABEL_126:
    v80 = v121;
LABEL_111:
    if ( !v80 )
    {
      UdpLogPacketDiscard(v10, (__int64 *)i, 6, -536852988);
      goto LABEL_113;
    }
LABEL_112:
    UdpCreateMessageIndications(v10, a2, (_BYTE *)v12, v98, v97, (__int64 *)i, *a6, &v106, &v95, &v96);
LABEL_113:
    i = *(_QWORD *)i;
    if ( !i )
    {
      goto LABEL_34;
    }
  }
  v92 = a6;
LABEL_222:
  for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
  {
    v93 = UdpBeginDelivery(v10, i);
    *v92 = v93;
    if ( v93 )
    {
      break;
    }
  }
LABEL_34:
  *v106 = 0LL;
  if ( v110 )
  {
    v108[1] = 0;
    v34 = *(_DWORD *)(v104 + 24);
    if ( v34 == 3 )
    {
      v108[0] = 6;
    }
    else
    {
      LOBYTE(v6) = v34 == 4;
      v108[0] = v6 + 4;
    }
    v35 = *(_QWORD *)(a2 + 192);
    Entry = v110;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(a2 + 184) + 8LL))(v35, v108);
    v36 = Entry;
    if ( Entry )
    {
      do
      {
        v37 = v36;
        v36 = (_QWORD *)*v36;
        NetioDereferenceNetBufferList(v37[9], 0LL);
        v38 = (_QWORD *)v37[4];
        if ( v38 && v38 != v37 + 18 )
        {
          ExFreePoolWithTag(v38, 0);
        }
        v39 = UdpMessageIndicationPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
        if ( !*(_BYTE *)(v39 + 176) )
        {
          PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v39 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 64), v37);
      }
      while ( v36 );
    }
  }
  if ( v112 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 176) )
    {
      UdpEndpointSignalNotificationChannelEvent(a2, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v105 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetLeavePathAf(v10, v105);
  }
  if ( v95 || v96 )
  {
    v40 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(v10 + 128) + v40) += v95;
    *(_DWORD *)(*(_QWORD *)(v10 + 128) + v40 + 12) += v96;
  }
  result = (__int16 *)a5;
  *a5 = i;
  return result;
}
