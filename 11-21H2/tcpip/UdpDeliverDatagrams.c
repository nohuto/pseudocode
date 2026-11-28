/*
 * XREFs of UdpDeliverDatagrams @ 0x1C001A340
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     Ipv6AddressScope @ 0x1C007F840 (Ipv6AddressScope.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00AF704 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetReferencePathAf @ 0x1C00C5C1C (InetReferencePathAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01452BC (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpInspectReceiveDiscard @ 0x1C0146A40 (UdpInspectReceiveDiscard.c)
 *     Ipv6SitePrefixMatch @ 0x1C018F794 (Ipv6SitePrefixMatch.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

__int64 __fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, __int64 *a6)
{
  __int64 *v6; // r11
  _WORD *v7; // r10
  __int64 v9; // r15
  __int64 v10; // r13
  int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // rdx
  unsigned __int16 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  int v18; // r8d
  char v19; // al
  _QWORD *v20; // rcx
  __int64 v21; // r8
  __int64 result; // rax
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(); // r11
  int v25; // r12d
  __int64 v26; // rax
  __int64 (__fastcall *v27)(); // rax
  __int64 v28; // r13
  int v29; // eax
  __int64 v30; // rcx
  _QWORD *v31; // rbx
  const void *v32; // r12
  size_t v33; // r15
  _QWORD *v34; // rsi
  _QWORD *v35; // rbx
  int v36; // eax
  __int64 v37; // rbx
  __int16 *v38; // rbx
  __int16 v39; // ax
  unsigned __int16 v40; // cx
  __int64 PktMonContext; // rax
  __int64 v42; // rsi
  __int64 v43; // rax
  __int16 v44; // dx
  __int128 *v45; // rax
  __int128 v46; // xmm0
  _OWORD *v47; // rax
  int v48; // eax
  __int64 i; // rdi
  _WORD *v50; // rsi
  __int64 v51; // rbx
  _WORD *v52; // rax
  bool v53; // zf
  struct _NET_BUFFER *v54; // rbx
  _WORD *DataBuffer; // rax
  unsigned int v56; // r15d
  __int64 v57; // rcx
  int v58; // eax
  int v59; // ebx
  _QWORD *v60; // rax
  _DWORD *v61; // rcx
  __int64 v62; // r9
  __int64 v63; // rcx
  int v64; // eax
  int v65; // eax
  bool v66; // zf
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // r8
  __int64 v70; // r10
  __int64 v71; // r14
  __int64 *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  unsigned int v75; // r9d
  __int64 (__fastcall *v76)(); // rax
  __int64 v77; // r8
  unsigned int v78; // eax
  int v79; // eax
  unsigned int v80; // ecx
  __int64 *v81; // rbx
  __int64 v82; // r13
  __int64 v83; // r9
  __int64 v84; // rbx
  int v85; // eax
  _QWORD *v86; // r12
  __int16 *v87; // rbx
  __int16 v88; // ax
  unsigned __int16 v89; // cx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 (__fastcall *v92)(); // rax
  int v93; // eax
  __int64 v94; // rcx
  _QWORD *v95; // r14
  size_t v96; // r15
  __int64 v97; // rbx
  _QWORD *v98; // rsi
  _QWORD *v99; // rbx
  int v100; // eax
  __int64 v101; // rbx
  __int64 v102; // rax
  __int64 v103; // rsi
  __int64 v104; // rax
  __int16 v105; // dx
  __int128 *v106; // rax
  __int128 v107; // xmm0
  _OWORD *v108; // rax
  int v109; // eax
  unsigned __int64 v110; // rcx
  __int64 v111; // rax
  int v112; // eax
  PKSPIN_LOCK v113; // rbx
  PSLIST_ENTRY v114; // r14
  PSLIST_ENTRY v115; // rsi
  _SLIST_ENTRY *Next; // rcx
  unsigned __int64 v117; // rdx
  unsigned __int64 v118; // rbx
  __int64 v119; // rbx
  unsigned __int64 v120; // rdx
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  int v122; // [rsp+50h] [rbp-B0h]
  char v123; // [rsp+54h] [rbp-ACh]
  unsigned int v124; // [rsp+58h] [rbp-A8h] BYREF
  int v125; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v126; // [rsp+60h] [rbp-A0h]
  int v127; // [rsp+68h] [rbp-98h]
  __int64 v128; // [rsp+70h] [rbp-90h]
  int v129; // [rsp+78h] [rbp-88h]
  int v130; // [rsp+7Ch] [rbp-84h]
  int v131; // [rsp+80h] [rbp-80h]
  int v132; // [rsp+84h] [rbp-7Ch]
  __int64 *v133; // [rsp+88h] [rbp-78h]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  _WORD *v135; // [rsp+98h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+A0h] [rbp-60h]
  __int64 v137; // [rsp+A8h] [rbp-58h]
  _QWORD *v138; // [rsp+B0h] [rbp-50h]
  _SLIST_ENTRY **v139; // [rsp+B8h] [rbp-48h] BYREF
  _SLIST_ENTRY *v140; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v141; // [rsp+C8h] [rbp-38h]
  __int64 *v142; // [rsp+D0h] [rbp-30h]
  __int64 v143; // [rsp+D8h] [rbp-28h]
  __int128 v144; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v145; // [rsp+F0h] [rbp-10h]
  __int128 v146; // [rsp+100h] [rbp+0h]
  _QWORD v147[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v148[2]; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v151[3]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v152[3]; // [rsp+190h] [rbp+90h] BYREF

  v6 = a5;
  v7 = (_WORD *)a4;
  v135 = (_WORD *)a4;
  v9 = a2;
  v10 = a1;
  SpinLock = (PKSPIN_LOCK)a2;
  v126 = a1;
  v142 = a5;
  v133 = a6;
  v140 = 0LL;
  v139 = &v140;
  v123 = 0;
  v131 = 0;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v11 = *(_DWORD *)(a2 + 236);
    v12 = *(_QWORD *)(a2 + 224);
    v127 = *(_DWORD *)(a2 + 232);
  }
  else if ( a1 == *(_QWORD *)(a2 + 248) )
  {
    v11 = *(_DWORD *)(a2 + 260);
    v12 = *(_QWORD *)(a2 + 240);
    v127 = *(_DWORD *)(a2 + 256);
  }
  else
  {
    v127 = 0;
    v11 = 0;
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 288);
  v128 = v12;
  if ( v13 && (*(_DWORD *)(v9 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(v9 + 304) == a1 )
    {
      v16 = InetReferencePathAf();
      v14 = *(_WORD *)(v9 + 272);
      v15 = v16;
      v7 = v135;
      v6 = v142;
      v129 = v14;
    }
    else
    {
      v14 = 0;
      v15 = -1LL;
      v129 = 0;
    }
  }
  else
  {
    v15 = 0LL;
    v129 = 0;
    v14 = 0;
  }
  v17 = *(_DWORD *)(v9 + 20) & 0x80000;
  v137 = v15;
  v143 = *(_QWORD *)(v9 + 176);
  v18 = v17 != 0 ? 48 : 24;
  if ( !*(_DWORD *)(v9 + 376) )
    v18 = v17 != 0 ? 0x18 : 0;
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
  v19 = *(_BYTE *)(a3 + 16);
  v20 = *(_QWORD **)(a3 + 24);
  v132 = v18;
  v21 = *(_QWORD *)(a3 + 32);
  v141 = v21;
  v138 = v20;
  if ( (v19 & 8) != 0 )
  {
    if ( v11 == -2 )
    {
      result = *(_QWORD *)(a3 + 8);
      *(_DWORD *)(result + 140) = -1073700844;
      v23 = *(_QWORD *)a3;
      *v6 = *(_QWORD *)a3;
      if ( v23 )
      {
        result = UdpBeginDelivery(v10, v23);
        *a6 = result;
      }
      return result;
    }
    v127 = v11;
  }
  if ( (v19 & 1) != 0 && (unsigned int)(*(_DWORD *)(v21 + 24) - 1) <= 1 )
  {
    v123 = 1;
    v131 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 208LL);
  }
  v24 = IpNlpFilterDatagramBySessionInformation;
  v130 = 2;
  if ( v15
    && (v15 == -1
     || v14 != *v7 && v14
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(v10 + 24), *(_QWORD *)(v15 + 16), v20)) )
  {
    v122 = 0;
    v25 = 0;
    UdpLogPacketDiscard(v10, a3, 5LL, 3758114305LL);
    v124 = 0;
    v125 = 0;
    goto LABEL_90;
  }
  v26 = *(_QWORD *)(v10 + 48);
  v147[0] = v12;
  v147[1] = a3;
  v27 = *(__int64 (__fastcall **)())(v26 + 48);
  if ( v27 == v24 )
  {
    v28 = *(_QWORD *)(a3 + 32);
    v29 = *(_DWORD *)(v28 + 24);
    if ( !v12 )
    {
      if ( v29 != 3 )
      {
        v25 = 1;
        v124 = 0;
        v122 = 1;
        v125 = 0;
        goto LABEL_88;
      }
      v25 = 0;
      v122 = 0;
      goto LABEL_65;
    }
    v30 = *(_QWORD *)(v28 + 8);
    if ( *(_QWORD *)(v12 + 24) == v30 )
    {
      v25 = 2;
      v122 = 2;
      v124 = 0;
      v125 = 0;
      goto LABEL_88;
    }
    if ( v29 == 3 )
    {
      if ( *(_QWORD *)(v12 + 32) == v30 )
      {
        v25 = 2;
        v122 = 2;
        v124 = 0;
        v125 = 0;
        goto LABEL_88;
      }
      if ( (*(_BYTE *)(v12 + 44) & 2) == 0 && (*(_BYTE *)(a3 + 16) & 1) != 0 )
      {
        v25 = 0;
        v122 = 0;
        goto LABEL_65;
      }
      v31 = (_QWORD *)(v12 + 88);
      v32 = *(const void **)(a3 + 24);
      v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 40LL) + 16LL) + 6LL);
      if ( (_QWORD *)*v31 != v31 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 112)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 120));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 112), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 120));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v34 = (_QWORD *)*v31;
        if ( (_QWORD *)*v31 == v31 )
        {
LABEL_47:
          _InterlockedDecrement((volatile signed __int32 *)(v128 + 120));
        }
        else
        {
          while ( v28 != v34[7] )
          {
            v34 = (_QWORD *)*v34;
            if ( v34 == v31 )
              goto LABEL_47;
          }
          v35 = (_QWORD *)v34[4];
          if ( v35 == v34 + 4 )
          {
LABEL_52:
            v35 = 0LL;
          }
          else
          {
            while ( memcmp(v35 + 2, v32, v33) )
            {
              v35 = (_QWORD *)*v35;
              if ( v35 == v34 + 4 )
                goto LABEL_52;
            }
          }
          v36 = *((_DWORD *)v34 + 6);
          v12 = v128;
          _InterlockedDecrement((volatile signed __int32 *)(v128 + 120));
          if ( (v36 == 1) != (v35 != 0LL) )
          {
LABEL_54:
            if ( *(_BYTE *)(v12 + 48) == 30 )
            {
              v37 = *(_QWORD *)(a3 + 24);
              if ( (int)Ipv6AddressScope(v37) > 5 && !(unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v28 + 8), v37) )
              {
                v25 = 0;
                v122 = 0;
                goto LABEL_65;
              }
            }
            v25 = 1;
            v122 = 1;
            goto LABEL_64;
          }
        }
      }
      v25 = 0;
      v122 = 0;
      goto LABEL_65;
    }
    if ( v29 == 4 && *(char *)(v12 + 44) >= 0 )
    {
      v25 = 0;
      v122 = 0;
      goto LABEL_65;
    }
    goto LABEL_54;
  }
  v25 = ((__int64 (__fastcall *)(_QWORD *))v27)(v147);
  v122 = v25;
LABEL_64:
  if ( v25 )
  {
LABEL_86:
    v124 = 0;
    v125 = 0;
    if ( !v25 )
    {
      v10 = v126;
      goto LABEL_90;
    }
    LODWORD(v12) = v128;
    LODWORD(v9) = (_DWORD)SpinLock;
LABEL_88:
    v10 = v126;
    UdpCreateMessageIndications(
      v126,
      v9,
      v12,
      v127,
      v132,
      a3,
      (__int64)v135,
      (__int64)&v139,
      (__int64)&v124,
      (__int64)&v125);
    goto LABEL_90;
  }
LABEL_65:
  v38 = *(__int16 **)(a3 + 72);
  if ( (byte_1C0219086 & 0x20) != 0 )
  {
    if ( v38 )
    {
      v39 = *v38;
      v40 = v38[1];
    }
    else
    {
      v39 = 0;
      v40 = 0;
    }
    v10 = v126;
    InetLogPacketDrop(a3, *(unsigned __int16 *)(v126 + 24), 17, v40, v39, 6);
  }
  else
  {
    v10 = v126;
  }
  if ( !byte_1C02191B8 )
    goto LABEL_86;
  if ( !*(_QWORD *)(a3 + 8) )
    goto LABEL_86;
  PktMonContext = InetGetPktMonContext(v10, *(_QWORD *)(a3 + 56));
  v42 = PktMonContext;
  if ( !PktMonContext )
    goto LABEL_86;
  if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
  {
    v43 = *(_QWORD *)(a3 + 32);
    v44 = *(_WORD *)(v10 + 24);
    memset(v151, 0, sizeof(v151));
    LOWORD(v151[0]) = v44;
    BYTE8(v151[2]) = 17;
    v45 = **(__int128 ***)(v43 + 16);
    if ( v44 == 23 )
    {
      v46 = *v45;
      v47 = *(_OWORD **)(a3 + 24);
      *(_OWORD *)((char *)v151 + 8) = v46;
      *(_OWORD *)((char *)&v151[1] + 8) = *v47;
    }
    else
    {
      DWORD2(v151[0]) = *(_DWORD *)v45;
      DWORD2(v151[1]) = **(_DWORD **)(a3 + 24);
    }
    if ( v38 )
      NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), 8LL);
    if ( byte_1C02191B8 && (*(_DWORD *)(v42 + 52) & 2) != 0 )
    {
      v48 = InetToPktMonDropReason(6LL);
      PktMonClientNblDrop(v42, *(_QWORD *)(a3 + 8), 6, (unsigned int)v151, 1, 1, v48, -536852990);
    }
    if ( v38 )
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), 8LL);
  }
  InetReleasePktMonContext(v10, *(_QWORD *)(a3 + 56));
  v124 = 0;
  v125 = 0;
LABEL_90:
  i = *(_QWORD *)a3;
  if ( !i )
    goto LABEL_227;
  while ( 1 )
  {
    v50 = *(_WORD **)(i + 72);
    if ( v50 )
    {
      *v133 = (__int64)v50;
      goto LABEL_138;
    }
    v51 = *(_QWORD *)(i + 8);
    if ( *(int *)(v51 + 140) < 0 )
      goto LABEL_223;
    v52 = *(_WORD **)(i + 24);
    if ( *(_WORD *)(v10 + 24) == 23 )
    {
      if ( *v52 || v52[1] || v52[2] || v52[3] || v52[4] || v52[5] || v52[6] )
        goto LABEL_106;
      v53 = v52[7] == 0;
    }
    else
    {
      v53 = *(_DWORD *)v52 == 0;
    }
    if ( v53 && *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) != 4 )
    {
      v130 = 0;
      v58 = -536852987;
      goto LABEL_221;
    }
LABEL_106:
    v54 = *(struct _NET_BUFFER **)(v51 + 8);
    if ( v54->DataLength < 8 )
      break;
    DataBuffer = NdisGetDataBuffer(v54, 8u, (PVOID)(i + 88), 1u, 0);
    v50 = DataBuffer;
    v56 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    if ( v56 < 8 || v56 > v54->DataLength )
    {
      v58 = -536852985;
      goto LABEL_221;
    }
    v57 = *(_QWORD *)(i + 8);
    if ( *(_WORD *)(v57 + 280) )
      goto LABEL_134;
    if ( DataBuffer[3] )
    {
      v144 = 0LL;
      v145 = 0LL;
      v146 = 0LL;
      v60 = (_QWORD *)WfpNblInfoGet(v57);
      if ( !v60 || v60 == MmBadPointer || (v61 = (_DWORD *)v60[3]) == 0LL || (*v61 & 0x100000) == 0 )
      {
        v62 = *(_QWORD *)(v10 + 32);
        v63 = *(_QWORD *)(i + 8);
        v64 = *(_DWORD *)(v62 + 16);
        if ( v64 == 6 )
        {
          v65 = *(_DWORD *)(v63 + 144);
          if ( (v65 & 8) == 0 )
          {
            v66 = (v65 & 1) == 0;
            goto LABEL_123;
          }
        }
        else
        {
          if ( v64 != 17 )
            goto LABEL_124;
          v67 = *(_DWORD *)(v63 + 144);
          if ( (v67 & 0x10) == 0 )
          {
            v66 = (v67 & 2) == 0;
LABEL_123:
            if ( !v66 )
              goto LABEL_112;
LABEL_124:
            v68 = *(_QWORD *)(i + 32);
            v69 = *(_QWORD *)(v10 + 40);
            v70 = *(_QWORD *)(i + 24);
            *(_QWORD *)&v144 = v69;
            v71 = *(_QWORD *)(v63 + 8);
            *((_QWORD *)&v144 + 1) = v71;
            *(_QWORD *)&v145 = v70;
            v72 = *(__int64 **)(v68 + 16);
            v73 = *(_QWORD *)(v10 + 48);
            v74 = *v72;
            *((_QWORD *)&v145 + 1) = *v72;
            v75 = *(_DWORD *)(v62 + 16);
            *(_QWORD *)&v146 = v75;
            DWORD2(v146) = v56;
            v76 = *(__int64 (__fastcall **)())(v73 + 8);
            if ( v76 == IpNlpChecksumDatagram )
            {
              v77 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v69 + 16LL) + 6LL);
              if ( !v70 || v75 == 1 )
              {
                v78 = 0;
              }
              else
              {
                LODWORD(AlignOffset) = v75;
                v78 = NetioPhComputePseudoHeaderChecksum(v70, v74, v77, v56, AlignOffset);
              }
              if ( v71 )
                v79 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v71, v56, v78);
              else
                v79 = (unsigned __int16)(v78 + HIWORD(v78) + ((unsigned int)((unsigned __int16)v78 + HIWORD(v78)) >> 16));
            }
            else
            {
              v79 = ((__int64 (__fastcall *)(__int128 *))v76)(&v144);
            }
            if ( v79 != 0xFFFF )
            {
LABEL_112:
              v130 = 3;
              v58 = -536852984;
              v59 = -1073741761;
              goto LABEL_222;
            }
          }
        }
      }
    }
    else if ( *(_WORD *)(v10 + 24) == 23 )
    {
      goto LABEL_112;
    }
LABEL_134:
    v80 = v54->CurrentMdlOffset + 8;
    if ( v80 >= *(_DWORD *)(v54->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v54, 8u, 0, 0LL);
    }
    else
    {
      v54->DataOffset += 8;
      v54->DataLength -= 8;
      v54->CurrentMdlOffset = v80;
    }
    *(_DWORD *)(i + 48) += 8;
    v81 = v133;
    *(_QWORD *)(i + 72) = v50;
    *v81 = (__int64)v50;
    if ( !v50 )
      goto LABEL_224;
LABEL_138:
    if ( v135[1] != v50[1] )
      goto LABEL_227;
    v82 = *(_QWORD *)(i + 32);
    v83 = v141;
    if ( v141 != v82 || v123 && *(_DWORD *)(*(_QWORD *)(i + 8) + 208LL) != v131 )
      goto LABEL_227;
    if ( !v137 )
    {
      v84 = v126;
LABEL_149:
      v85 = *(_DWORD *)(v83 + 24);
      if ( v85 != 3 )
      {
        if ( v85 == 4 )
        {
          if ( !v25 )
          {
            v10 = v126;
            goto LABEL_155;
          }
        }
        else
        {
          v25 = 1;
          v122 = 1;
        }
        goto LABEL_152;
      }
      v86 = *(_QWORD **)(i + 24);
      if ( *(_WORD *)(v84 + 24) == 23 )
      {
        if ( v138[1] == v86[1] && *v138 == *v86 )
          goto LABEL_160;
      }
      else if ( *(_DWORD *)v138 == *(_DWORD *)v86 )
      {
        goto LABEL_160;
      }
      v90 = *(_QWORD *)(v84 + 48);
      v91 = v128;
      v148[0] = v128;
      v148[1] = i;
      v92 = *(__int64 (__fastcall **)())(v90 + 48);
      if ( v92 != IpNlpFilterDatagramBySessionInformation )
      {
        v122 = ((__int64 (__fastcall *)(_QWORD *))v92)(v148);
        v138 = *(_QWORD **)(i + 24);
        goto LABEL_160;
      }
      v93 = *(_DWORD *)(v82 + 24);
      if ( !v128 )
      {
        v138 = *(_QWORD **)(i + 24);
        v122 = v93 != 3;
        goto LABEL_160;
      }
      v94 = *(_QWORD *)(v82 + 8);
      if ( *(_QWORD *)(v128 + 24) == v94 )
      {
        v138 = *(_QWORD **)(i + 24);
        v122 = 2;
        goto LABEL_160;
      }
      if ( v93 == 3 )
      {
        if ( *(_QWORD *)(v128 + 32) == v94 )
        {
          v138 = *(_QWORD **)(i + 24);
          v122 = 2;
          goto LABEL_160;
        }
        if ( (*(_BYTE *)(v128 + 44) & 2) == 0 && (*(_BYTE *)(i + 16) & 1) != 0 )
        {
          v122 = 0;
          v138 = *(_QWORD **)(i + 24);
          goto LABEL_160;
        }
        v95 = (_QWORD *)(v128 + 88);
        v96 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 40LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v95 != v95 )
        {
          v97 = v128 + 112;
          memset(&v150, 0, sizeof(v150));
          _InterlockedIncrement((volatile signed __int32 *)(v128 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v91 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v97 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v97, &v150);
            _InterlockedIncrement((volatile signed __int32 *)(v97 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
          }
          v98 = (_QWORD *)*v95;
          if ( (_QWORD *)*v95 != v95 )
          {
            while ( v82 != v98[7] )
            {
              v98 = (_QWORD *)*v98;
              if ( v98 == v95 )
                goto LABEL_182;
            }
            v99 = (_QWORD *)v98[4];
            if ( v99 == v98 + 4 )
            {
LABEL_187:
              v99 = 0LL;
            }
            else
            {
              while ( memcmp(v99 + 2, v86, v96) )
              {
                v99 = (_QWORD *)*v99;
                if ( v99 == v98 + 4 )
                  goto LABEL_187;
              }
            }
            v100 = *((_DWORD *)v98 + 6);
            v91 = v128;
            _InterlockedDecrement((volatile signed __int32 *)(v128 + 120));
            if ( (v100 == 1) == (v99 != 0LL) )
            {
              v138 = *(_QWORD **)(i + 24);
              v122 = 0;
              goto LABEL_160;
            }
LABEL_194:
            if ( *(_BYTE *)(v91 + 48) != 30
              || (v101 = *(_QWORD *)(i + 24), (int)Ipv6AddressScope(v101) <= 5)
              || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v82 + 8), v101) )
            {
              v122 = 1;
              v138 = *(_QWORD **)(i + 24);
            }
            else
            {
              v138 = *(_QWORD **)(i + 24);
              v122 = 0;
            }
LABEL_160:
            v25 = v122;
            if ( !v122 )
            {
              v87 = *(__int16 **)(i + 72);
              if ( (byte_1C0219086 & 0x20) != 0 )
              {
                if ( v87 )
                {
                  v88 = *v87;
                  v89 = v87[1];
                }
                else
                {
                  v89 = 0;
                  v88 = 0;
                }
                v10 = v126;
                InetLogPacketDrop(i, *(unsigned __int16 *)(v126 + 24), 17, v89, v88, 6);
              }
              else
              {
                v10 = v126;
              }
              if ( byte_1C02191B8 )
              {
                if ( *(_QWORD *)(i + 8) )
                {
                  v102 = InetGetPktMonContext(v10, *(_QWORD *)(i + 56));
                  v103 = v102;
                  if ( v102 )
                  {
                    if ( (*(_DWORD *)(v102 + 52) & 2) != 0 )
                    {
                      v104 = *(_QWORD *)(i + 32);
                      v105 = *(_WORD *)(v10 + 24);
                      memset(v152, 0, sizeof(v152));
                      LOWORD(v152[0]) = v105;
                      BYTE8(v152[2]) = 17;
                      v106 = **(__int128 ***)(v104 + 16);
                      if ( v105 == 23 )
                      {
                        v107 = *v106;
                        v108 = *(_OWORD **)(i + 24);
                        *(_OWORD *)((char *)v152 + 8) = v107;
                        *(_OWORD *)((char *)&v152[1] + 8) = *v108;
                      }
                      else
                      {
                        DWORD2(v152[0]) = *(_DWORD *)v106;
                        DWORD2(v152[1]) = **(_DWORD **)(i + 24);
                      }
                      if ( v87 )
                        NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(i + 8) + 8LL), 8LL);
                      if ( byte_1C02191B8 && (*(_DWORD *)(v103 + 52) & 2) != 0 )
                      {
                        v109 = InetToPktMonDropReason(6LL);
                        PktMonClientNblDrop(v103, *(_QWORD *)(i + 8), 6, (unsigned int)v152, 1, 1, v109, -536852988);
                      }
                      if ( v87 )
                        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(i + 8) + 8LL), 8LL);
                    }
                    InetReleasePktMonContext(v10, *(_QWORD *)(i + 56));
                  }
                }
              }
              goto LABEL_155;
            }
LABEL_152:
            v10 = v126;
            UdpCreateMessageIndications(
              v126,
              (_DWORD)SpinLock,
              v128,
              v127,
              v132,
              i,
              *v133,
              (__int64)&v139,
              (__int64)&v124,
              (__int64)&v125);
            goto LABEL_155;
          }
LABEL_182:
          _InterlockedDecrement((volatile signed __int32 *)(v128 + 120));
        }
        v122 = 0;
        v138 = *(_QWORD **)(i + 24);
        goto LABEL_160;
      }
      if ( v93 == 4 && *(char *)(v128 + 44) >= 0 )
      {
        v122 = 0;
        v138 = *(_QWORD **)(i + 24);
        goto LABEL_160;
      }
      goto LABEL_194;
    }
    if ( v137 != -1 && ((_WORD)v129 == *v50 || !(_WORD)v129) )
    {
      v84 = v126;
      if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                              *(unsigned __int16 *)(v126 + 24),
                              *(_QWORD *)(v137 + 16),
                              *(_QWORD *)(i + 24)) )
        goto LABEL_149;
    }
    v10 = v126;
    v122 = 0;
    v25 = 0;
    UdpLogPacketDiscard(v126, i, 5LL, 3758114307LL);
LABEL_155:
    i = *(_QWORD *)i;
    if ( !i )
      goto LABEL_227;
  }
  v58 = -536852986;
LABEL_221:
  v59 = -1073741811;
LABEL_222:
  UdpInspectReceiveDiscard(v10, 0, 0, i, 0, v130, v58);
  *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v59;
  v110 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  ++*(_DWORD *)(v110 + *(_QWORD *)(v10 + 128) + 12);
LABEL_223:
  v81 = v133;
  *v133 = 0LL;
LABEL_224:
  for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
  {
    v111 = UdpBeginDelivery(v10, i);
    *v81 = v111;
    if ( v111 )
      break;
  }
LABEL_227:
  *v139 = 0LL;
  if ( v140 )
  {
    HIDWORD(v135) = 0;
    v112 = *(_DWORD *)(v141 + 24);
    if ( v112 == 3 )
      LODWORD(v135) = 6;
    else
      LODWORD(v135) = (v112 == 4) + 4;
    v113 = SpinLock;
    ListEntry = v140;
    (*(void (__fastcall **)(KSPIN_LOCK, _WORD **))(SpinLock[23] + 8))(SpinLock[24], &v135);
    v114 = ListEntry;
    if ( ListEntry )
    {
      do
      {
        v115 = v114;
        v114 = v114->Next;
        NetioDereferenceNetBufferList(*((_QWORD *)&v115[4].Next + 1), 0LL);
        Next = v115[2].Next;
        if ( Next && Next != &v115[9] )
          ExFreePoolWithTag(Next, 0);
        v117 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v118 = v117 + UdpMessageIndicationPool + 64;
        if ( !*(_BYTE *)(v118 + 112) )
          PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v117 + UdpMessageIndicationPool + 64);
        ++*(_DWORD *)(v118 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v118) < *(_WORD *)(v118 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v118, v115);
        }
        else
        {
          ++*(_DWORD *)(v118 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v118 + 56))(v115, v118);
        }
      }
      while ( v114 );
      goto LABEL_241;
    }
  }
  else
  {
LABEL_241:
    v113 = SpinLock;
  }
  if ( v143 )
  {
    RtlAcquireReadLockAtDpcLevel(v113);
    if ( v113[22] )
      UdpEndpointSignalNotificationChannelEvent(v113, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)v113 + 2);
  }
  v119 = v126;
  if ( (unsigned __int64)(v137 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(v126);
  if ( v125 || v124 )
  {
    v120 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(v119 + 128) + v120) += v124;
    *(_DWORD *)(*(_QWORD *)(v119 + 128) + v120 + 12) += v125;
  }
  result = (__int64)v142;
  *v142 = i;
  return result;
}
