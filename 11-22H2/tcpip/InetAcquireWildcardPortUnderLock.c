/*
 * XREFs of InetAcquireWildcardPortUnderLock @ 0x1C0065798
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C013E3B4 (InetAcquirePort.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C00588D0 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C0058A00 (IsEmptyAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00590D4 (QueryPortEndpointLocalAddress.c)
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 *     DereferenceAssignmentArray @ 0x1C00AC5F8 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     PtClientReservePortRange @ 0x1C00E103A (PtClientReservePortRange.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C013E1D0 (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C013E20C (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C013EC54 (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C013F484 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C013F600 (McTemplateK0qh_EtwWriteTransfer.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C013F710 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     RemoveEndpointFromAssignment @ 0x1C013F8A0 (RemoveEndpointFromAssignment.c)
 */

__int64 __fastcall InetAcquireWildcardPortUnderLock(
        _RTL_BITMAP *a1,
        int a2,
        __int64 a3,
        struct _KPROCESS *a4,
        _WORD *a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9,
        char a10)
{
  __int64 v10; // r13
  char v12; // r12
  _RTL_BITMAP *v13; // r15
  char v14; // si
  unsigned int v15; // r14d
  unsigned __int16 v16; // bx
  int v17; // eax
  unsigned int ClearBits; // edi
  int *v19; // rsi
  ULONG v20; // ecx
  PKSPIN_LOCK v21; // r15
  __int64 v22; // r12
  __int64 v23; // rbx
  __int64 i; // rax
  int *v25; // rax
  __int64 v26; // r13
  __int16 v27; // si
  unsigned __int16 v28; // r12
  void *v29; // r11
  __int64 v30; // r10
  __int64 v31; // rax
  int v32; // edx
  int *v33; // r12
  int PermittedPorts; // ecx
  __int64 v35; // rdx
  int v36; // esi
  char v37; // r12
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  int v42; // r14d
  __int64 *v43; // rsi
  int v44; // eax
  _RTL_BITMAP *v45; // r12
  unsigned int v46; // r8d
  __int64 Pool2; // rax
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // cx
  ULONG v51; // eax
  ULONG v52; // eax
  int v53; // ecx
  int v54; // ecx
  char v55; // r12
  __int64 v56; // rdi
  __int64 PortEndpointLocalAddress; // rax
  unsigned __int64 v58; // rsi
  unsigned int v59; // eax
  _RTL_DYNAMIC_HASH_TABLE *v60; // rcx
  ULONG_PTR v61; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  __int64 v63; // rcx
  int v64; // edx
  int v65; // r8d
  char ProcessSequenceNumber; // si
  unsigned int ProcessId; // ecx
  __int64 v68; // rdx
  int v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+38h] [rbp-C8h]
  int v72; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v73; // [rsp+70h] [rbp-90h]
  char v74; // [rsp+71h] [rbp-8Fh]
  char v75; // [rsp+72h] [rbp-8Eh]
  char v76; // [rsp+73h] [rbp-8Dh]
  char v77; // [rsp+74h] [rbp-8Ch]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v79; // [rsp+7Ch] [rbp-84h] BYREF
  char v80; // [rsp+80h] [rbp-80h]
  unsigned __int16 v81; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v82[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v83; // [rsp+8Ch] [rbp-74h] BYREF
  int v84; // [rsp+90h] [rbp-70h] BYREF
  int v85; // [rsp+94h] [rbp-6Ch]
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  __int16 v87[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v88; // [rsp+A4h] [rbp-5Ch]
  __int64 v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  __int64 v91; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v93; // [rsp+D8h] [rbp-28h]
  int *v94; // [rsp+E0h] [rbp-20h]
  _RTL_BITMAP *v95; // [rsp+E8h] [rbp-18h]
  PEPROCESS Process; // [rsp+F0h] [rbp-10h]
  __int64 v97; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v98; // [rsp+100h] [rbp+0h]
  PKSPIN_LOCK v99; // [rsp+108h] [rbp+8h]
  _WORD *v100; // [rsp+110h] [rbp+10h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  _WORD v102[2]; // [rsp+130h] [rbp+30h] BYREF
  int v103; // [rsp+134h] [rbp+34h]
  int v104; // [rsp+138h] [rbp+38h]
  __int128 v105; // [rsp+140h] [rbp+40h] BYREF

  v100 = a5;
  v10 = (__int64)a1;
  v89 = a8;
  v95 = a1;
  v12 = a2;
  v88 = a2;
  v13 = a1 + 13;
  BitMapHeader = a1 + 13;
  v14 = 0;
  Process = a4;
  v90 = a3;
  v15 = -1073741303;
  v91 = a7;
  HintIndex = 0;
  v79 = 0;
  v75 = 0;
  v84 = 0;
  v73 = 0;
  v77 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    v13 = *(_RTL_BITMAP **)(a7 + 40);
    BitMapHeader = v13;
    v75 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a7, 1LL, a3, a4) )
  {
    NetioNcmQueryRtcPortRange(&v84, *(unsigned int *)(v10 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v73 = 1;
    }
    else
    {
      v77 = 1;
    }
  }
  v16 = HIWORD(v79);
  v74 = 0;
  v17 = v12 & 4;
  v76 = 0;
  v85 = v17;
  while ( 2 )
  {
    if ( v17 )
    {
      v82[0] = 0;
      SystemPrng(v82, 2LL);
      HintIndex = v82[0] % (unsigned int)*(unsigned __int16 *)(v10 + 146)
                + (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 144), 8);
    }
    else if ( v14 )
    {
      NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(v10 + 104));
    }
    else
    {
      HintIndex = *(_DWORD *)(v10 + 204);
    }
    while ( 1 )
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v10 + 208), 1u, HintIndex);
      v93 = ClearBits;
      if ( ClearBits == -1 )
      {
LABEL_77:
        if ( v15 != -1073741303 )
          return v15;
        goto LABEL_155;
      }
      v80 = 0;
      if ( ClearBits < HintIndex )
        HIWORD(v79) = ++v16;
      if ( v77 )
      {
        v49 = __ROR2__(v84, 8);
        v50 = v49 + HIWORD(v84);
        if ( ClearBits >= v49 && ClearBits < v50 )
        {
          HintIndex = v50;
LABEL_151:
          HIWORD(v79) = ++v16;
          goto LABEL_74;
        }
      }
      if ( v75 )
      {
        v51 = RtlFindClearBits(v13, 1u, ClearBits);
        if ( v51 == -1 )
          goto LABEL_77;
        if ( v51 != ClearBits )
        {
          if ( v51 < ClearBits )
            HIWORD(v79) = ++v16;
          HintIndex = v51;
          goto LABEL_74;
        }
      }
      v19 = (int *)(v10 + 144);
      v20 = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 144), 8);
      if ( ClearBits < v20 || ClearBits >= v20 + *(unsigned __int16 *)(v10 + 146) )
      {
        v14 = v73;
        HintIndex = v20;
        goto LABEL_151;
      }
      v99 = *(PKSPIN_LOCK *)(v10 + 8LL * (ClearBits >> 8) + 224);
      v21 = v99;
      KeAcquireInStackQueuedSpinLock(v99, &LockHandle);
      while ( *((_DWORD *)v21 + 2) )
        ;
      v22 = 32LL * (unsigned __int8)ClearBits;
      v23 = v22 + v21[3];
      v98 = v22;
      if ( *((_WORD *)v21 + 8) )
      {
        for ( i = *(_QWORD *)(v23 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (i & 3) != 0 )
          {
            if ( v75 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v23 & 1) != 0 )
            {
              v80 = 1;
              break;
            }
            HintIndex = *(_DWORD *)(v10 + 204);
            if ( (*(_DWORD *)v23 & 1) != 0 )
              HintIndex = ClearBits + 1;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_73;
          }
        }
      }
      if ( !v74 && v21[3] && *(_DWORD *)v23 >= 0x20u )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v52 = ClearBits + 1;
        v76 = 1;
        goto LABEL_109;
      }
      if ( !v90 )
        goto LABEL_42;
      v25 = &v84;
      v83 = 0;
      v26 = 0LL;
      if ( !v73 )
        v25 = v19;
      v94 = v25;
      v27 = __ROR2__(ClearBits, 8);
      v28 = 38;
      if ( *(_WORD *)(v90 + 60) == 2 )
        v28 = 36;
      if ( (unsigned int)KfdIsLayerEmpty(v28) )
      {
        v33 = v94;
        PermittedPorts = 0;
LABEL_33:
        v35 = v90;
        *(_QWORD *)(v90 + 472) = v91;
        *(_WORD *)(v35 + 62) = v27;
        goto LABEL_34;
      }
      v29 = &gAleNullSid;
      v30 = *(_QWORD *)(v90 + 488);
      if ( *(_QWORD *)(v30 + 264) )
        v29 = *(void **)(v30 + 264);
      v31 = *(_QWORD *)(v30 + 144);
      if ( v31 )
        v26 = *(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL);
      v32 = v28;
      v33 = v94;
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v94,
                         v32,
                         *(_QWORD *)(*(_QWORD *)(v90 + 480) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v90 + 480) + 10LL),
                         v30 + 208,
                         *(_DWORD *)(v30 + 72),
                         (__int64)v29,
                         v26,
                         v91,
                         v27,
                         v72,
                         *(_BYTE *)(v90 + 40),
                         (__int64)&v79,
                         (__int64)&v83);
      if ( !PermittedPorts )
        goto LABEL_33;
      v35 = v90;
LABEL_34:
      _InterlockedOr((volatile signed __int32 *)(v35 + 48), 0x100u);
      if ( PermittedPorts )
      {
        v53 = PermittedPorts - 1;
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( v54 )
          {
            if ( v54 == 1 )
              v36 = 3;
            else
              v36 = 1;
          }
          else
          {
            v36 = 2;
          }
        }
        else
        {
          v36 = 1;
        }
      }
      else
      {
        v36 = 0;
      }
      if ( dword_1C021A774 )
      {
        v105 = 0LL;
        if ( (byte_1C022174C & 4) != 0 )
        {
          LODWORD(v71) = 0;
          v105 = (unsigned __int64)v33;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT_PORT,
            (unsigned int)&v105,
            (_DWORD)v33,
            v35,
            17,
            v36,
            v71);
        }
      }
      if ( v36 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741790;
      }
      if ( v36 != 3 )
        break;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = (__int64)v95;
      v52 = (unsigned __int16)__ROR2__(v83, 8);
LABEL_109:
      HintIndex = v52;
LABEL_73:
      v16 = HIWORD(v79);
      v14 = v73;
LABEL_74:
      if ( v16 >= 3u )
        goto LABEL_77;
      v13 = BitMapHeader;
    }
    v10 = (__int64)v95;
    v22 = v98;
LABEL_42:
    if ( v80 )
    {
      v55 = v88;
      InsertEndpointInAssignment(v10, v23, v89, a9, a6, v91, v88);
      v42 = v55 & 0x10;
    }
    else
    {
      if ( !*((_WORD *)v21 + 8) )
      {
        if ( !v21[3] )
        {
          Pool2 = ExAllocatePool2(64LL, 0x2000LL, 1632661065LL);
          v21[3] = Pool2;
          if ( !Pool2 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741670;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v21 + 5, 1u);
      }
      v23 = v22 + v21[3];
      v37 = v88;
      v38 = *(_DWORD *)v23;
      if ( v75 )
      {
        v39 = v38 & 0xFFFFFFE0 | 1;
LABEL_47:
        *(_DWORD *)v23 = v39;
      }
      else
      {
        if ( (v88 & 8) == 0 )
        {
          v39 = v38 & 0xFFFFFFE0;
          goto LABEL_47;
        }
        *(_DWORD *)v23 = v38 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v23);
      }
      v40 = v89;
      v41 = 0;
      *(_DWORD *)(v89 + 16) = 0;
      if ( (v37 & 2) != 0 )
      {
        *(_DWORD *)(v40 + 16) = 1;
        v41 = 1;
      }
      v42 = v37 & 0x10;
      if ( (v37 & 0x10) != 0 )
        *(_DWORD *)(v40 + 16) = v41 | 2;
      v43 = (__int64 *)(v23 + 16);
      if ( *(_QWORD *)(v23 + 16) )
      {
        v56 = v91;
        do
        {
          v81 = 0;
          PortEndpointLocalAddress = QueryPortEndpointLocalAddress(v10, *v43);
          if ( PortEndpointLocalAddress != -1
            && a6 >= v81
            && (a6 > v81
             || (v56 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
             && (v56 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
          {
            break;
          }
          v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v43 );
        ClearBits = v93;
        v21 = v99;
        v40 = v89;
      }
      *(_QWORD *)v40 = *v43;
      *v43 = v40 | a9;
      v44 = *(_DWORD *)v23;
      memset(&Context, 0, sizeof(Context));
      if ( (v44 & 2) != 0 )
      {
        v58 = v40 & 0xFFFFFFFFFFFFFFFCuLL;
        v59 = ComputePerProcHash(
                *(unsigned __int16 *)((v40 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
                *(unsigned __int16 *)(v58 + 54),
                *(_QWORD *)(v58 + 56));
        v60 = *(_RTL_DYNAMIC_HASH_TABLE **)(v23 + 24);
        *(_OWORD *)&Context.ChainHead = 0LL;
        v61 = v59;
        NextEntryHashTable = RtlLookupEntryHashTable(v60, v59, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_127;
        do
        {
          if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v58 + 50)
            && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v58 + 54)
            && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v58 + 56) )
          {
            break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v23 + 24), &Context);
        }
        while ( NextEntryHashTable );
        if ( !NextEntryHashTable )
        {
LABEL_127:
          *(_BYTE *)(v58 + 52) = 1;
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v23 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v58 + 24),
            v61,
            &Context);
        }
      }
      ++*((_WORD *)v21 + 8);
    }
    v45 = BitMapHeader;
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = v73;
    v46 = (ClearBits + 1) % 0xFFFF;
    if ( v73 )
    {
      v63 = (unsigned __int16)__ROR2__(v84, 8);
      if ( v46 >= (unsigned int)v63 )
        v63 = v46;
      NetioNcmStoreRtcPortHint(v63, *(unsigned int *)(v10 + 104));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(v10 + 204), v46);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_58;
    v97 = 0LL;
    v87[0] = 0;
    v103 = *(_DWORD *)(v10 + 104);
    v102[0] = ClearBits + ClearBits / 0xFFFF;
    v102[1] = v102[0];
    v104 = v42 != 0 ? 32 : 16;
    v15 = PtClientReservePortRange(v102, &v97, v87);
    if ( v15 )
    {
      if ( byte_1C0221741 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(Process);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v64,
          v65,
          ProcessId,
          v15,
          v104,
          *(_DWORD *)(v10 + 104),
          v102[0],
          1,
          ProcessSequenceNumber);
        v14 = v73;
      }
      KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
      while ( *((_DWORD *)v21 + 2) )
        ;
      RemoveEndpointFromAssignment(v23, v89);
      if ( IsEmptyAssignment(v23) )
      {
        if ( (*(_DWORD *)v23 & 2) != 0 )
          CleanupAssignmentPerProcEndpointTable(v23, v68);
        *(_DWORD *)v23 &= 0xFFFFFFE0;
        if ( (*((_WORD *)v21 + 8))-- == 1 )
          DereferenceAssignmentArray(v21, v68);
        RtlClearBit(v45, ClearBits);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 == -1073740024 )
      {
        if ( v14 )
          NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(v10 + 104));
        else
          HintIndex = *(_DWORD *)(v10 + 204);
        v16 = HIWORD(v79);
        goto LABEL_74;
      }
      if ( v15 == -1073741801 || v15 == 258 )
        return (unsigned int)-1073741670;
      v15 = -1073741303;
LABEL_155:
      if ( !v14 )
      {
        if ( v77 )
        {
          v77 = 0;
        }
        else
        {
          if ( v74 || v76 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(unsigned int *)(v10 + 200), v10 + 192);
            return v15;
          }
          v74 = 1;
        }
        v13 = BitMapHeader;
        v16 = 0;
        v17 = v85;
        HIWORD(v79) = 0;
        continue;
      }
      v14 = 0;
      v13 = BitMapHeader;
      v16 = 0;
      v17 = v85;
      v73 = 0;
      HIWORD(v79) = 0;
      if ( (byte_1C0221743 & 0x10) != 0 )
      {
        LOWORD(v70) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v70);
        v17 = v85;
      }
      continue;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
  while ( *((_DWORD *)v21 + 2) )
    ;
  *(_QWORD *)(v89 + 8) = v97;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_58:
  *v100 = __ROR2__(ClearBits, 8);
  if ( (byte_1C0221746 & 1) != 0 && v74 == 1 && v23 && *(_DWORD *)v23 >= 0x20u )
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      ClearBits,
      0,
      0);
  if ( v73 && (byte_1C0221743 & 0x10) != 0 )
  {
    LOWORD(v70) = ClearBits;
    McTemplateK0qh_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v73,
      v70);
  }
  return 0;
}
