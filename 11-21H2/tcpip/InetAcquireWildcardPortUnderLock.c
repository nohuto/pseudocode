/*
 * XREFs of InetAcquireWildcardPortUnderLock @ 0x1C005BF9C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1C012A960 (InetAcquirePort.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C005CBD0 (FindPermittedPorts.c)
 *     InsertEndpointInAssignment @ 0x1C0087458 (InsertEndpointInAssignment.c)
 *     IsEmptyAssignment @ 0x1C0087590 (IsEmptyAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00B4398 (QueryPortEndpointLocalAddress.c)
 *     DereferenceAssignmentArray @ 0x1C00B4F60 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C012A7BC (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C012A7F8 (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C012B460 (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C012BBF4 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C012BD70 (McTemplateK0qh_EtwWriteTransfer.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C012BE80 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     RemoveEndpointFromAssignment @ 0x1C012BF54 (RemoveEndpointFromAssignment.c)
 *     PtClientReservePortRange @ 0x1C01C3D48 (PtClientReservePortRange.c)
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
  _RTL_BITMAP *v10; // r13
  char v12; // r12
  _RTL_BITMAP *v13; // r15
  char v14; // si
  unsigned int v15; // edi
  unsigned __int16 v16; // bx
  int v17; // eax
  unsigned int ClearBits; // r14d
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  ULONG v21; // eax
  _RTL_BITMAP *v22; // rsi
  ULONG v23; // ecx
  __int64 v24; // r15
  int v25; // r9d
  __int64 v26; // r12
  __int64 v27; // rbx
  __int64 i; // rax
  __int64 v29; // rdx
  _RTL_BITMAP *v30; // rax
  __int64 v31; // r13
  __int16 v32; // si
  unsigned __int16 v33; // r12
  _RTL_BITMAP *v34; // r12
  int PermittedPorts; // ecx
  void *v36; // r11
  __int64 v37; // r10
  __int64 v38; // rax
  int v39; // edx
  int v40; // ecx
  int v41; // ecx
  int v42; // esi
  ULONG Buffer_high; // eax
  char v44; // r12
  __int64 Pool2; // rax
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rsi
  int v49; // eax
  _QWORD *v50; // rdi
  __int64 v51; // r12
  __int64 v52; // rax
  int v53; // eax
  unsigned __int64 v54; // rdi
  unsigned int v55; // eax
  _RTL_DYNAMIC_HASH_TABLE *v56; // rcx
  ULONG_PTR v57; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  unsigned int v59; // r8d
  __int64 v60; // rcx
  int v61; // edx
  int v62; // r8d
  struct _KPROCESS *v63; // r12
  char ProcessSequenceNumber; // si
  unsigned int ProcessId; // ecx
  int v66; // eax
  int v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  int v71; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v72; // [rsp+70h] [rbp-90h]
  char v73; // [rsp+71h] [rbp-8Fh]
  char v74; // [rsp+72h] [rbp-8Eh]
  char v75; // [rsp+73h] [rbp-8Dh]
  char v76; // [rsp+74h] [rbp-8Ch]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v78; // [rsp+7Ch] [rbp-84h] BYREF
  char v79; // [rsp+80h] [rbp-80h]
  unsigned __int16 v80; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v81[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v82; // [rsp+8Ch] [rbp-74h] BYREF
  int v83; // [rsp+90h] [rbp-70h] BYREF
  int v84; // [rsp+94h] [rbp-6Ch]
  int v85; // [rsp+98h] [rbp-68h]
  PRTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-60h]
  __int16 v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-50h]
  __int64 v89; // [rsp+B8h] [rbp-48h]
  __int64 v90; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_BITMAP *v92; // [rsp+E0h] [rbp-20h]
  _RTL_BITMAP *v93; // [rsp+E8h] [rbp-18h]
  __int64 v94; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-8h]
  PEPROCESS Process; // [rsp+100h] [rbp+0h]
  _WORD *v97; // [rsp+108h] [rbp+8h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+110h] [rbp+10h] BYREF
  _WORD v99[2]; // [rsp+128h] [rbp+28h] BYREF
  int Buffer; // [rsp+12Ch] [rbp+2Ch]
  int v101; // [rsp+130h] [rbp+30h]
  __int128 v102; // [rsp+138h] [rbp+38h] BYREF

  v97 = a5;
  v10 = a1;
  v88 = a8;
  v93 = a1;
  v12 = a2;
  v84 = a2;
  v13 = a1 + 13;
  BitMapHeader = a1 + 13;
  v14 = 0;
  Process = a4;
  v15 = -1073741303;
  v89 = a3;
  v90 = a7;
  HintIndex = 0;
  v78 = 0;
  v74 = 0;
  v83 = 0;
  v72 = 0;
  v76 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    v13 = *(_RTL_BITMAP **)(a7 + 40);
    BitMapHeader = v13;
    v74 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a7, 1LL, a3) )
  {
    NetioNcmQueryRtcPortRange(&v83, LODWORD(v10[6].Buffer));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v72 = 1;
    }
    else
    {
      v76 = 1;
    }
  }
  v16 = HIWORD(v78);
  v73 = 0;
  v17 = v12 & 4;
  v75 = 0;
  v85 = v17;
  while ( 2 )
  {
    if ( v17 )
    {
      v81[0] = 0;
      SystemPrng(v81, 2LL);
      HintIndex = v81[0] % (unsigned int)HIWORD(v10[9].SizeOfBitMap)
                + (unsigned __int16)__ROR2__(v10[9].SizeOfBitMap, 8);
    }
    else if ( v14 )
    {
      NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(v10[6].Buffer));
    }
    else
    {
      HintIndex = HIDWORD(v10[12].Buffer);
    }
    while ( 1 )
    {
      ClearBits = RtlFindClearBits(v10 + 13, 1u, HintIndex);
      if ( ClearBits == -1 )
      {
LABEL_147:
        if ( v15 != -1073741303 )
          return v15;
        goto LABEL_148;
      }
      v79 = 0;
      if ( ClearBits < HintIndex )
        HIWORD(v78) = ++v16;
      if ( v76 )
      {
        v19 = __ROR2__(v83, 8);
        v20 = v19 + HIWORD(v83);
        if ( ClearBits >= v19 && ClearBits < v20 )
        {
          HintIndex = v20;
LABEL_141:
          HIWORD(v78) = ++v16;
          goto LABEL_142;
        }
      }
      if ( !v74 )
        break;
      v21 = RtlFindClearBits(v13, 1u, ClearBits);
      if ( v21 == -1 )
        goto LABEL_147;
      if ( v21 == ClearBits )
        break;
      if ( v21 < ClearBits )
        HIWORD(v78) = ++v16;
      HintIndex = v21;
LABEL_142:
      if ( v16 >= 3u )
        goto LABEL_147;
      v13 = BitMapHeader;
    }
    v22 = v10 + 9;
    v23 = (unsigned __int16)__ROR2__(v10[9].SizeOfBitMap, 8);
    if ( ClearBits < v23 || ClearBits >= v23 + HIWORD(v10[9].SizeOfBitMap) )
    {
      v14 = v72;
      HintIndex = v23;
      goto LABEL_141;
    }
    v24 = *((_QWORD *)&v10[14].SizeOfBitMap + (ClearBits >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
    while ( *(_DWORD *)(v24 + 8) )
      ;
    v26 = 32LL * (unsigned __int8)ClearBits;
    v27 = v26 + *(_QWORD *)(v24 + 24);
    v95 = v26;
    if ( *(_WORD *)(v24 + 16) )
    {
      for ( i = *(_QWORD *)(v27 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (i & 3) != 0 )
        {
          if ( v74 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v27 & 1) != 0 )
          {
            v79 = 1;
            break;
          }
          HintIndex = HIDWORD(v10[12].Buffer);
          if ( (*(_DWORD *)v27 & 1) != 0 )
            HintIndex = ClearBits + 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v14 = v72;
          goto LABEL_139;
        }
      }
    }
    if ( !v73 && *(_QWORD *)(v24 + 24) && *(_DWORD *)v27 >= 0x20u )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = HIWORD(v78);
      v14 = v72;
      v75 = 1;
      HintIndex = ClearBits + 1;
      goto LABEL_142;
    }
    v29 = v89;
    if ( v89 )
    {
      v30 = (_RTL_BITMAP *)&v83;
      v82 = 0;
      v31 = 0LL;
      if ( !v72 )
        v30 = v22;
      v92 = v30;
      v32 = __ROR2__(ClearBits, 8);
      v33 = 38;
      if ( *(_WORD *)(v89 + 60) == 2 )
        v33 = 36;
      if ( (unsigned int)KfdIsLayerEmpty(v33) )
      {
        v34 = v92;
        PermittedPorts = 0;
        goto LABEL_62;
      }
      v36 = &gAleNullSid;
      v37 = *(_QWORD *)(v89 + 488);
      if ( *(_QWORD *)(v37 + 240) )
        v36 = *(void **)(v37 + 240);
      v38 = *(_QWORD *)(v37 + 120);
      if ( v38 )
        v31 = *(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL);
      v39 = v33;
      v34 = v92;
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v92,
                         v39,
                         *(_QWORD *)(*(_QWORD *)(v89 + 480) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v89 + 480) + 10LL),
                         v37 + 184,
                         *(_DWORD *)(v37 + 72),
                         (__int64)v36,
                         v31,
                         v90,
                         v32,
                         v71,
                         *(_BYTE *)(v89 + 40),
                         (__int64)&v78,
                         (__int64)&v82);
      if ( PermittedPorts )
      {
        v29 = v89;
      }
      else
      {
LABEL_62:
        v29 = v89;
        *(_QWORD *)(v89 + 472) = v90;
        *(_WORD *)(v29 + 62) = v32;
      }
      _InterlockedOr((volatile signed __int32 *)(v29 + 48), 0x100u);
      if ( PermittedPorts )
      {
        v40 = PermittedPorts - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( v41 == 1 )
              v42 = 3;
            else
              v42 = 1;
          }
          else
          {
            v42 = 2;
          }
        }
        else
        {
          v42 = 1;
        }
      }
      else
      {
        v42 = 0;
      }
      if ( dword_1C02117B4 )
      {
        v102 = 0LL;
        if ( (byte_1C021908C & 4) != 0 )
        {
          LODWORD(v70) = 0;
          v102 = (unsigned __int64)v34;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT_PORT,
            (unsigned int)&v102,
            (_DWORD)v34,
            v29,
            17,
            v42,
            v70);
        }
      }
      if ( v42 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741790;
      }
      if ( v42 == 3 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = v93;
        v14 = v72;
        Buffer_high = (unsigned __int16)__ROR2__(v82, 8);
        goto LABEL_138;
      }
      v10 = v93;
      v26 = v95;
    }
    if ( v79 )
    {
      v44 = v84;
      LOBYTE(v25) = a9;
      InsertEndpointInAssignment((_DWORD)v10, v27, v88, v25, a6, v90, v84);
      goto LABEL_114;
    }
    if ( !*(_WORD *)(v24 + 16) )
    {
      if ( !*(_QWORD *)(v24 + 24) )
      {
        Pool2 = ExAllocatePool2(64LL, 0x2000LL, 1632661065LL);
        *(_QWORD *)(v24 + 24) = Pool2;
        if ( !Pool2 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)-1073741670;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v24 + 20), 1u);
    }
    v27 = v26 + *(_QWORD *)(v24 + 24);
    v44 = v84;
    v46 = *(_DWORD *)v27;
    if ( v74 )
    {
      v47 = v46 & 0xFFFFFFE0 | 1;
      goto LABEL_91;
    }
    if ( (v84 & 8) != 0 )
    {
      *(_DWORD *)v27 = v46 & 0xFFFFFFE0 | 2;
      InitializeAssignmentPerProcEndpointTable(v27, v29, 0LL);
    }
    else
    {
      v47 = v46 & 0xFFFFFFE0;
LABEL_91:
      *(_DWORD *)v27 = v47;
    }
    v48 = v88;
    v49 = 0;
    *(_DWORD *)(v88 + 16) = 0;
    if ( (v44 & 2) != 0 )
    {
      *(_DWORD *)(v48 + 16) = 1;
      v49 = 1;
    }
    if ( (v44 & 0x10) != 0 )
      *(_DWORD *)(v48 + 16) = v49 | 2;
    v50 = (_QWORD *)(v27 + 16);
    if ( *(_QWORD *)(v27 + 16) )
    {
      v51 = v90;
      do
      {
        v80 = 0;
        v52 = QueryPortEndpointLocalAddress(v10, *v50, &v80);
        if ( v52 != -1
          && a6 >= v80
          && (a6 > v80 || (v51 != 0) >= (unsigned int)(v52 != 0) && (v51 != 0) > (unsigned int)(v52 != 0)) )
        {
          break;
        }
        v50 = (_QWORD *)(*v50 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( *v50 );
      v44 = v84;
      v48 = v88;
    }
    *(_QWORD *)v48 = *v50;
    *v50 = v48 | a9;
    v53 = *(_DWORD *)v27;
    memset(&Context, 0, sizeof(Context));
    if ( (v53 & 2) != 0 )
    {
      v54 = v48 & 0xFFFFFFFFFFFFFFFCuLL;
      v55 = ComputePerProcHash(
              *(unsigned __int16 *)((v48 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
              *(unsigned __int16 *)((v48 & 0xFFFFFFFFFFFFFFFCuLL) + 54),
              *(_QWORD *)((v48 & 0xFFFFFFFFFFFFFFFCuLL) + 56));
      v56 = *(_RTL_DYNAMIC_HASH_TABLE **)(v27 + 24);
      *(_OWORD *)&Context.ChainHead = 0LL;
      v57 = v55;
      NextEntryHashTable = RtlLookupEntryHashTable(v56, v55, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_112;
      do
      {
        if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v54 + 50)
          && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v54 + 54)
          && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v54 + 56) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 24), &Context);
      }
      while ( NextEntryHashTable );
      if ( !NextEntryHashTable )
      {
LABEL_112:
        *(_BYTE *)(v54 + 52) = 1;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v54 + 24),
          v57,
          &Context);
      }
    }
    ++*(_WORD *)(v24 + 16);
LABEL_114:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = v72;
    v59 = (ClearBits + 1) % 0xFFFF;
    if ( v72 )
    {
      v60 = (unsigned __int16)__ROR2__(v83, 8);
      if ( v59 >= (unsigned int)v60 )
        v60 = v59;
      NetioNcmStoreRtcPortHint(v60, LODWORD(v10[6].Buffer));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&v10[12].Buffer + 1, v59);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_163;
    v94 = 0LL;
    Buffer = (int)v10[6].Buffer;
    v87 = 0;
    v99[0] = ClearBits + ClearBits / 0xFFFF;
    v99[1] = v99[0];
    v101 = (v44 & 0x10) != 0 ? 32 : 16;
    v15 = PtClientReservePortRange(v99, &v94, &v87);
    if ( v15 )
    {
      if ( byte_1C0219081 < 0 )
      {
        v63 = Process;
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
          ProcessId = (unsigned int)PsGetProcessId(v63);
        }
        else
        {
          ProcessId = -1;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v61,
          v62,
          ProcessId,
          v15,
          v101,
          (char)v10[6].Buffer,
          v99[0],
          1,
          ProcessSequenceNumber);
        v14 = v72;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
      while ( *(_DWORD *)(v24 + 8) )
        ;
      RemoveEndpointFromAssignment(v27, v88);
      if ( (unsigned __int8)IsEmptyAssignment(v27) )
      {
        v66 = *(_DWORD *)v27;
        if ( (*(_DWORD *)v27 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v27);
          v66 = *(_DWORD *)v27;
        }
        *(_DWORD *)v27 = v66 & 0xFFFFFFE0;
        if ( (*(_WORD *)(v24 + 16))-- == 1 )
          DereferenceAssignmentArray(v24);
        RtlClearBit(BitMapHeader, ClearBits);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 == -1073740024 )
      {
        if ( v14 )
        {
          NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(v10[6].Buffer));
        }
        else
        {
          Buffer_high = HIDWORD(v10[12].Buffer);
LABEL_138:
          HintIndex = Buffer_high;
        }
LABEL_139:
        v16 = HIWORD(v78);
        goto LABEL_142;
      }
      if ( v15 == -1073741801 || v15 == 258 )
        return (unsigned int)-1073741670;
      v15 = -1073741303;
LABEL_148:
      if ( !v14 )
      {
        if ( v76 )
        {
          v76 = 0;
        }
        else
        {
          if ( v73 || v75 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(v10[12].Buffer), &v10[12]);
            return v15;
          }
          v73 = 1;
        }
        v13 = BitMapHeader;
        v16 = 0;
        v17 = v85;
        HIWORD(v78) = 0;
        continue;
      }
      v14 = 0;
      v13 = BitMapHeader;
      v16 = 0;
      v17 = v85;
      v72 = 0;
      HIWORD(v78) = 0;
      if ( (byte_1C0219083 & 0x10) != 0 )
      {
        LOWORD(v69) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v69);
        v17 = v85;
      }
      continue;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  *(_QWORD *)(v88 + 8) = v94;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_163:
  *v97 = __ROR2__(ClearBits, 8);
  if ( (byte_1C0219086 & 1) != 0 && v73 == 1 && v27 && *(_DWORD *)v27 >= 0x20u )
    McTemplateK0phqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      ClearBits,
      0,
      0);
  if ( v72 && (byte_1C0219083 & 0x10) != 0 )
  {
    LOWORD(v69) = ClearBits;
    McTemplateK0qh_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v72,
      v69);
  }
  return 0;
}
