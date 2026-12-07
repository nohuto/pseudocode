/*
 * XREFs of InetAcquireWildcardPortUnderLock
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     CleanupAssignmentPerProcEndpointTable
 *     ComputePerProcHash
 *     DereferenceAssignmentArray
 *     FindPermittedPorts
 *     InetLogThrottledPortPoolEvent
 *     InitializeAssignmentPerProcEndpointTable
 *     InsertEndpointInAssignment
 *     IsEmptyAssignment
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0qh_EtwWriteTransfer
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     QueryPortEndpointLocalAddress
 *     RemoveEndpointFromAssignment
 */

__int64 __fastcall InetAcquireWildcardPortUnderLock(
        RTL_BITMAP *a1,
        int a2,
        __int64 a3,
        _KPROCESS *a4,
        _WORD *a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int8 a9,
        char a10)
{
  __int64 v10; // r13
  char v12; // r12
  RTL_BITMAP *v13; // r15
  char v14; // si
  unsigned int v15; // r14d
  unsigned __int16 v16; // bx
  int v17; // eax
  unsigned int ClearBits; // edi
  unsigned __int16 *v19; // rsi
  ULONG v20; // ecx
  PKSPIN_LOCK v21; // r15
  __int64 v22; // r12
  __int64 v23; // rbx
  __int64 i; // rax
  unsigned __int16 *v25; // rax
  __int64 v26; // r13
  __int16 v27; // si
  unsigned __int16 v28; // r12
  void *v29; // r11
  __int64 v30; // r10
  __int64 v31; // rax
  unsigned __int16 v32; // dx
  unsigned __int16 *v33; // r12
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
  RTL_BITMAP *v45; // r12
  unsigned int v46; // r8d
  PVOID Pool2; // rax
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
  __int64 v64; // rdx
  __int64 v65; // r8
  char ProcessSequenceNumber; // si
  __int64 ProcessId; // rcx
  __int64 v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  __int64 v72; // [rsp+38h] [rbp-C8h]
  int v73; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v74; // [rsp+70h] [rbp-90h]
  char v75; // [rsp+71h] [rbp-8Fh]
  char v76; // [rsp+72h] [rbp-8Eh]
  char v77; // [rsp+73h] [rbp-8Dh]
  char v78; // [rsp+74h] [rbp-8Ch]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v80; // [rsp+7Ch] [rbp-84h] BYREF
  char v81; // [rsp+80h] [rbp-80h]
  unsigned __int16 v82; // [rsp+84h] [rbp-7Ch] BYREF
  _WORD v83[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v84; // [rsp+8Ch] [rbp-74h] BYREF
  int v85; // [rsp+90h] [rbp-70h] BYREF
  int v86; // [rsp+94h] [rbp-6Ch]
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  unsigned __int16 v88[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v89; // [rsp+A4h] [rbp-5Ch]
  __int64 v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v94; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v95; // [rsp+E0h] [rbp-20h]
  RTL_BITMAP *v96; // [rsp+E8h] [rbp-18h]
  PEPROCESS Process; // [rsp+F0h] [rbp-10h]
  __int64 v98; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v99; // [rsp+100h] [rbp+0h]
  PKSPIN_LOCK v100; // [rsp+108h] [rbp+8h]
  _WORD *v101; // [rsp+110h] [rbp+10h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v103[2]; // [rsp+130h] [rbp+30h] BYREF
  int v104; // [rsp+134h] [rbp+34h]
  int v105; // [rsp+138h] [rbp+38h]
  unsigned __int128 v106; // [rsp+140h] [rbp+40h] BYREF

  v101 = a5;
  v10 = (__int64)a1;
  v90 = a8;
  v96 = a1;
  v12 = a2;
  v89 = a2;
  v13 = a1 + 13;
  BitMapHeader = a1 + 13;
  v14 = 0;
  Process = a4;
  v91 = a3;
  v15 = -1073741303;
  v92 = a7;
  HintIndex = 0;
  v80 = 0;
  v76 = 0;
  v85 = 0;
  v74 = 0;
  v78 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a7 && a10 && *(_QWORD *)(a7 + 40) )
  {
    v13 = *(RTL_BITMAP **)(a7 + 40);
    BitMapHeader = v13;
    v76 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a7, 1LL, a3, a4) )
  {
    NetioNcmQueryRtcPortRange((__int64)&v85, *(unsigned int *)(v10 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp((__int64)a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v74 = 1;
    }
    else
    {
      v78 = 1;
    }
  }
  v16 = HIWORD(v80);
  v75 = 0;
  v17 = v12 & 4;
  v77 = 0;
  v86 = v17;
  while ( 2 )
  {
    if ( v17 )
    {
      v83[0] = 0;
      SystemPrng((__int64)v83, 2LL);
      HintIndex = v83[0] % (unsigned int)*(unsigned __int16 *)(v10 + 146)
                + (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 144), 8);
    }
    else if ( v14 )
    {
      NetioNcmQueryRtcPortHint((__int64)&HintIndex, *(unsigned int *)(v10 + 104));
    }
    else
    {
      HintIndex = *(_DWORD *)(v10 + 204);
    }
    while ( 1 )
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v10 + 208), 1u, HintIndex);
      v94 = ClearBits;
      if ( ClearBits == -1 )
      {
LABEL_77:
        if ( v15 != -1073741303 )
        {
          return v15;
        }
        goto LABEL_155;
      }
      v81 = 0;
      if ( ClearBits < HintIndex )
      {
        HIWORD(v80) = ++v16;
      }
      if ( v78 )
      {
        v49 = __ROR2__(v85, 8);
        v50 = v49 + HIWORD(v85);
        if ( ClearBits >= v49 && ClearBits < v50 )
        {
          HintIndex = v50;
LABEL_151:
          HIWORD(v80) = ++v16;
          goto LABEL_74;
        }
      }
      if ( v76 )
      {
        v51 = RtlFindClearBits(v13, 1u, ClearBits);
        if ( v51 == -1 )
        {
          goto LABEL_77;
        }
        if ( v51 != ClearBits )
        {
          if ( v51 < ClearBits )
          {
            HIWORD(v80) = ++v16;
          }
          HintIndex = v51;
          goto LABEL_74;
        }
      }
      v19 = (unsigned __int16 *)(v10 + 144);
      v20 = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 144), 8);
      if ( ClearBits < v20 || ClearBits >= v20 + *(unsigned __int16 *)(v10 + 146) )
      {
        v14 = v74;
        HintIndex = v20;
        goto LABEL_151;
      }
      v100 = *(PKSPIN_LOCK *)(v10 + 8LL * (ClearBits >> 8) + 224);
      v21 = v100;
      KeAcquireInStackQueuedSpinLock(v100, &LockHandle);
      while ( *((_DWORD *)v21 + 2) )
      {
        ;
      }
      v22 = 32LL * (unsigned __int8)ClearBits;
      v23 = v22 + v21[3];
      v99 = v22;
      if ( *((_WORD *)v21 + 8) )
      {
        for ( i = *(_QWORD *)(v23 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (i & 3) != 0 )
          {
            if ( v76 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v23 & 1) != 0 )
            {
              v81 = 1;
              break;
            }
            HintIndex = *(_DWORD *)(v10 + 204);
            if ( (*(_DWORD *)v23 & 1) != 0 )
            {
              HintIndex = ClearBits + 1;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_73;
          }
        }
      }
      if ( !v75 && v21[3] && *(_DWORD *)v23 >= 0x20u )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v52 = ClearBits + 1;
        v77 = 1;
        goto LABEL_109;
      }
      if ( !v91 )
      {
        goto LABEL_42;
      }
      v25 = (unsigned __int16 *)&v85;
      v84 = 0;
      v26 = 0LL;
      if ( !v74 )
      {
        v25 = v19;
      }
      v95 = v25;
      v27 = __ROR2__(ClearBits, 8);
      v28 = 38;
      if ( *(_WORD *)(v91 + 60) == 2 )
      {
        v28 = 36;
      }
      if ( (unsigned int)KfdIsLayerEmpty(v28) )
      {
        v33 = v95;
        PermittedPorts = 0;
LABEL_33:
        v35 = v91;
        *(_QWORD *)(v91 + 472) = v92;
        *(_WORD *)(v35 + 62) = v27;
        goto LABEL_34;
      }
      v29 = &gAleNullSid;
      v30 = *(_QWORD *)(v91 + 488);
      if ( *(_QWORD *)(v30 + 264) )
      {
        v29 = *(void **)(v30 + 264);
      }
      v31 = *(_QWORD *)(v30 + 144);
      if ( v31 )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(v31 + 8) + 32LL);
      }
      v32 = v28;
      v33 = v95;
      PermittedPorts = FindPermittedPorts(
                         v95,
                         v32,
                         *(_QWORD *)(*(_QWORD *)(v91 + 480) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v91 + 480) + 10LL),
                         v30 + 208,
                         *(_DWORD *)(v30 + 72),
                         (__int64)v29,
                         v26,
                         v92,
                         v27,
                         v73,
                         *(_BYTE *)(v91 + 40),
                         (unsigned __int16 *)&v80,
                         &v84);
      if ( !PermittedPorts )
      {
        goto LABEL_33;
      }
      v35 = v91;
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
            {
              v36 = 3;
            }
            else
            {
              v36 = 1;
            }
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
      if ( dword_1C021B774 )
      {
        v106 = 0LL;
        if ( (unk_1C022270C & 4) != 0 )
        {
          LODWORD(v72) = 0;
          LODWORD(v71) = v36;
          LODWORD(v70) = 17;
          v106 = (unsigned __int64)v33;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT_PORT,
            (const GUID *)&v106,
            v33,
            v35,
            v70,
            v71,
            v72);
        }
      }
      if ( v36 == 1 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741790;
      }
      if ( v36 != 3 )
      {
        break;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v10 = (__int64)v96;
      v52 = (unsigned __int16)__ROR2__(v84, 8);
LABEL_109:
      HintIndex = v52;
LABEL_73:
      v16 = HIWORD(v80);
      v14 = v74;
LABEL_74:
      if ( v16 >= 3u )
      {
        goto LABEL_77;
      }
      v13 = BitMapHeader;
    }
    v10 = (__int64)v96;
    v22 = v99;
LABEL_42:
    if ( v81 )
    {
      v55 = v89;
      InsertEndpointInAssignment(v10, v23, v90, a9, a6, v92, v89);
      v42 = v55 & 0x10;
    }
    else
    {
      if ( !*((_WORD *)v21 + 8) )
      {
        if ( !v21[3] )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'aPnI');
          v21[3] = (KSPIN_LOCK)Pool2;
          if ( !Pool2 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741670;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v21 + 5, 1u);
      }
      v23 = v22 + v21[3];
      v37 = v89;
      v38 = *(_DWORD *)v23;
      if ( v76 )
      {
        v39 = v38 & 0xFFFFFFE0 | 1;
LABEL_47:
        *(_DWORD *)v23 = v39;
      }
      else
      {
        if ( (v89 & 8) == 0 )
        {
          v39 = v38 & 0xFFFFFFE0;
          goto LABEL_47;
        }
        *(_DWORD *)v23 = v38 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable((_DWORD *)v23);
      }
      v40 = v90;
      v41 = 0;
      *(_DWORD *)(v90 + 16) = 0;
      if ( (v37 & 2) != 0 )
      {
        *(_DWORD *)(v40 + 16) = 1;
        v41 = 1;
      }
      v42 = v37 & 0x10;
      if ( (v37 & 0x10) != 0 )
      {
        *(_DWORD *)(v40 + 16) = v41 | 2;
      }
      v43 = (__int64 *)(v23 + 16);
      if ( *(_QWORD *)(v23 + 16) )
      {
        v56 = v92;
        do
        {
          v82 = 0;
          PortEndpointLocalAddress = QueryPortEndpointLocalAddress(v10, *v43, (__int64)&v82);
          if ( PortEndpointLocalAddress != -1
            && a6 >= v82
            && (a6 > v82
             || (v56 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
             && (v56 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
          {
            break;
          }
          v43 = (__int64 *)(*v43 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v43 );
        ClearBits = v94;
        v21 = v100;
        v40 = v90;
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
                *(_WORD *)(v58 + 54),
                *(_QWORD *)(v58 + 56));
        v60 = *(_RTL_DYNAMIC_HASH_TABLE **)(v23 + 24);
        *(_OWORD *)&Context.ChainHead = 0LL;
        v61 = v59;
        NextEntryHashTable = RtlLookupEntryHashTable(v60, v59, &Context);
        if ( !NextEntryHashTable )
        {
          goto LABEL_127;
        }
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
    v14 = v74;
    v46 = (ClearBits + 1) % 0xFFFF;
    if ( v74 )
    {
      v63 = (unsigned __int16)__ROR2__(v85, 8);
      if ( v46 >= (unsigned int)v63 )
      {
        v63 = v46;
      }
      NetioNcmStoreRtcPortHint(v63);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(v10 + 204), v46);
    }
    if ( !PortTrackerEnabled )
    {
      goto LABEL_58;
    }
    v98 = 0LL;
    v88[0] = 0;
    v104 = *(_DWORD *)(v10 + 104);
    v103[0] = ClearBits + ClearBits / 0xFFFF;
    v103[1] = v103[0];
    v105 = v42 != 0 ? 32 : 16;
    v15 = PtClientReservePortRange(v103, &v98, v88);
    if ( v15 )
    {
      if ( unk_1C0222701 < 0 )
      {
        if ( Process )
        {
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
          ProcessId = (__int64)PsGetProcessId(Process);
        }
        else
        {
          ProcessId = 0xFFFFFFFFLL;
          ProcessSequenceNumber = -1;
        }
        McTemplateK0qqqqhhx_EtwWriteTransfer(
          ProcessId,
          v64,
          v65,
          ProcessId,
          v15,
          v105,
          *(_DWORD *)(v10 + 104),
          v103[0],
          1,
          ProcessSequenceNumber);
        v14 = v74;
      }
      KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
      while ( *((_DWORD *)v21 + 2) )
      {
        ;
      }
      RemoveEndpointFromAssignment((int *)v23, v90);
      if ( IsEmptyAssignment(v23) )
      {
        if ( (*(_DWORD *)v23 & 2) != 0 )
        {
          CleanupAssignmentPerProcEndpointTable(v23);
        }
        *(_DWORD *)v23 &= 0xFFFFFFE0;
        if ( (*((_WORD *)v21 + 8))-- == 1 )
        {
          DereferenceAssignmentArray((__int64)v21);
        }
        RtlClearBit(v45, ClearBits);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v15 == -1073740024 )
      {
        if ( v14 )
        {
          NetioNcmQueryRtcPortHint((__int64)&HintIndex, *(unsigned int *)(v10 + 104));
        }
        else
        {
          HintIndex = *(_DWORD *)(v10 + 204);
        }
        v16 = HIWORD(v80);
        goto LABEL_74;
      }
      if ( v15 == -1073741801 || v15 == 258 )
      {
        return (unsigned int)-1073741670;
      }
      v15 = -1073741303;
LABEL_155:
      if ( !v14 )
      {
        if ( v78 )
        {
          v78 = 0;
        }
        else
        {
          if ( v75 || v77 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(_DWORD *)(v10 + 200), (volatile signed __int64 *)(v10 + 192));
            return v15;
          }
          v75 = 1;
        }
        v13 = BitMapHeader;
        v16 = 0;
        v17 = v86;
        HIWORD(v80) = 0;
        continue;
      }
      v14 = 0;
      v13 = BitMapHeader;
      v16 = 0;
      v17 = v86;
      v74 = 0;
      HIWORD(v80) = 0;
      if ( (unk_1C0222703 & 0x10) != 0 )
      {
        LOWORD(v69) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          v69);
        v17 = v86;
      }
      continue;
    }
    break;
  }
  KeAcquireInStackQueuedSpinLock(v21, &LockHandle);
  while ( *((_DWORD *)v21 + 2) )
  {
    ;
  }
  *(_QWORD *)(v90 + 8) = v98;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_58:
  *v101 = __ROR2__(ClearBits, 8);
  if ( (unk_1C0222706 & 1) != 0 && v75 == 1 && v23 && *(_DWORD *)v23 >= 0x20u )
  {
    LODWORD(v70) = 0;
    LOWORD(v69) = ClearBits;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ASSIGNED_WEAK_REFERENCE_PORT,
      &MICROSOFT_TCPIP_PROVIDER,
      0LL,
      v69,
      v70,
      0LL);
  }
  if ( v74 && (unk_1C0222703 & 0x10) != 0 )
  {
    LOWORD(v69) = ClearBits;
    McTemplateK0qh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v74,
      v69);
  }
  return 0;
}
