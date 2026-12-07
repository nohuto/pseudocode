/*
 * XREFs of ProcessALEForTransportPacket
 * Callers:
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     GetTupleKey
 *     IsTupleStateEntryAuthFw
 *     IsUdpPacketGoingToConnectedPeer
 *     memmove
 *     ProcessConnectedUdpRedirect
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimOptionalReauthorizeConnection
 *     WfpAcquireFastWriteLock
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAleConnectCompletionNotification
 *     WfpAleFindTupleStateEntry
 *     WfpAleGetTupleStateEntry
 *     WfpAleInitializeEpochContext
 *     WfpAleMatchStatefulEndpoint
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 *     WPP_SF_sDD
 *     WPP_SF_sDd
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 *a6,
        _DWORD *a7,
        __int64 a8,
        char *a9,
        __int64 a10,
        void *a11,
        volatile signed __int32 *a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        KSPIN_LOCK *a22,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY *a23,
        int a24,
        __int64 *a25,
        __int64 *a26)
{
  char *v27; // rcx
  unsigned int v28; // esi
  volatile signed __int32 *v29; // r13
  int v30; // ebx
  int v31; // r11d
  int v32; // edi
  __int64 v33; // r8
  int v34; // r12d
  __int64 v35; // rax
  __int64 *v36; // r9
  unsigned __int64 v37; // r15
  int v38; // edx
  __int64 v39; // rcx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 *v43; // rbx
  __int64 v44; // r8
  KSPIN_LOCK *v45; // rcx
  __int64 v46; // r15
  int v47; // ebx
  __int64 v48; // r10
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rdx
  int v52; // r12d
  unsigned __int8 v53; // al
  int v54; // r13d
  unsigned __int8 v55; // cl
  unsigned __int16 v56; // di
  int v57; // r14d
  int v58; // eax
  __int64 v59; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdi
  char v63; // r13
  int v64; // ebx
  int v65; // eax
  WPP_TRACE_CONTROL_BLOCK *v66; // rcx
  __int64 v67; // r8
  int v68; // r15d
  bool v69; // zf
  NET_BUFFER_LIST *v70; // rax
  int v71; // r12d
  unsigned __int8 *v72; // rdx
  NET_BUFFER *FirstNetBuffer; // rcx
  unsigned int v74; // ecx
  int v75; // r8d
  int v76; // eax
  _NET_BUFFER *v77; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v78; // r13
  _BYTE *v79; // rax
  _BYTE *v80; // rbx
  char v81; // al
  __int128 v82; // xmm0
  __int16 v83; // ax
  __int16 v84; // cx
  int v85; // r10d
  _BYTE *v86; // rax
  _BYTE *v87; // rbx
  char v88; // al
  NTSTATUS v89; // eax
  int v91; // r13d
  __int64 *v92; // r8
  unsigned __int8 *DataBuffer; // rax
  __int64 TupleStateEntry; // rax
  __int64 v95; // rbx
  __int64 v96; // rcx
  __int64 v97; // rcx
  int v98; // eax
  __int64 v99; // rcx
  const char *v100; // rdx
  int v101; // ecx
  KSPIN_LOCK *v102; // rcx
  signed __int32 v103; // eax
  signed __int32 v104; // ett
  UINT AlignOffset[2]; // [rsp+20h] [rbp-110h]
  __int64 v106; // [rsp+28h] [rbp-108h]
  unsigned __int16 v107; // [rsp+B0h] [rbp-80h]
  char v108[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  _LOCK_STATE_EX v109; // [rsp+B4h] [rbp-7Ch] BYREF
  char v110; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int8 v111[3]; // [rsp+B9h] [rbp-77h] BYREF
  unsigned int v112; // [rsp+BCh] [rbp-74h]
  int v113; // [rsp+C0h] [rbp-70h] BYREF
  char *v114; // [rsp+C8h] [rbp-68h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+D0h] [rbp-60h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  __int64 *v117; // [rsp+E0h] [rbp-50h]
  __int64 *v118; // [rsp+E8h] [rbp-48h]
  __int64 v119; // [rsp+F0h] [rbp-40h]
  int v120; // [rsp+F8h] [rbp-38h] BYREF
  HANDLE injectionContext; // [rsp+100h] [rbp-30h] BYREF
  __int64 *v122; // [rsp+108h] [rbp-28h]
  void *v123; // [rsp+110h] [rbp-20h]
  KSPIN_LOCK *v124; // [rsp+118h] [rbp-18h]
  __int64 v125; // [rsp+120h] [rbp-10h]
  __int64 v126; // [rsp+128h] [rbp-8h] BYREF
  volatile signed __int32 *v127; // [rsp+130h] [rbp+0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  __int64 v129; // [rsp+150h] [rbp+20h] BYREF
  __int64 v130; // [rsp+158h] [rbp+28h] BYREF
  _OWORD Buf1[2]; // [rsp+160h] [rbp+30h] BYREF
  __int64 v132; // [rsp+180h] [rbp+50h]
  _OWORD v133[2]; // [rsp+188h] [rbp+58h] BYREF
  __int64 v134; // [rsp+1A8h] [rbp+78h]
  _OWORD v135[2]; // [rsp+1B0h] [rbp+80h] BYREF
  int v136; // [rsp+1D0h] [rbp+A0h]
  _OWORD Storage[3]; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v138; // [rsp+208h] [rbp+D8h]

  v27 = a9;
  v28 = 1;
  v29 = (volatile signed __int32 *)a25;
  v30 = 1;
  v125 = a10;
  v123 = a11;
  v127 = a12;
  netBufferList = a13;
  v124 = a22;
  Entry = a23;
  v122 = a26;
  v31 = a3;
  v32 = 0;
  v33 = a8;
  v34 = 0;
  v120 = 0;
  v113 = 0;
  injectionContext = 0LL;
  v35 = *a1;
  *(_WORD *)&v109.OldIrql = a4;
  v36 = a6;
  v107 = v31;
  v112 = a2;
  v118 = a6;
  v119 = a8;
  v114 = a9;
  v117 = a25;
  if ( v35 )
  {
    v27 = v114;
    if ( (*(_DWORD *)(v35 + 48) & 0x10) != 0 && a2 == 6 )
    {
      v34 = 1;
      v113 = 1;
    }
  }
  if ( a15 )
  {
    v37 = v112;
    goto LABEL_5;
  }
  v108[0] = 1;
  v134 = 0LL;
  v126 = 0LL;
  memset(v133, 0, sizeof(v133));
  if ( a2 == 6 )
  {
    if ( v35 )
    {
      v61 = *(unsigned int *)(v35 + 48);
      if ( (v61 & 0x10) != 0 )
      {
        goto LABEL_53;
      }
    }
    else
    {
      GetTupleKey(v31, **(_DWORD ***)(a8 + 16), v27, 6, *(unsigned __int16 *)&v109.OldIrql, a5, 0, (__int64)v133);
      if ( !WfpAleGetTupleStateEntry((unsigned __int8 *)v133, 1, 0LL, (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v126) )
      {
        v61 = v126;
        if ( v126 )
        {
          WfpHandOffTupleStateToTemporaryAleEntry(v126, a1, a25);
        }
      }
    }
LABEL_123:
    v32 = -1073741790;
    WfpReportSysErrorAsNtStatus(v61, "ProcessALEForTransportPacket", -1073741790);
    goto LABEL_40;
  }
LABEL_53:
  *(_DWORD *)a6 = 0;
  if ( v31 == 2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_55;
    }
LABEL_79:
    v70 = netBufferList;
    v71 = 1;
    v72 = a14;
    v130 = 0LL;
    v129 = 0LL;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    if ( a14 )
    {
      goto LABEL_80;
    }
    v91 = v31;
    v75 = v31;
    if ( v31 == 2 )
    {
      if ( FirstNetBuffer->DataLength >= 8 )
      {
        v92 = &v130;
        goto LABEL_132;
      }
    }
    else if ( FirstNetBuffer->DataLength >= 8 )
    {
      v92 = &v129;
LABEL_132:
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v92, 4u, 0);
      v36 = v118;
      v75 = v91;
      v29 = (volatile signed __int32 *)v117;
      LOWORD(v31) = v75;
      v72 = DataBuffer;
      if ( DataBuffer )
      {
LABEL_80:
        v74 = *v72;
        v75 = (unsigned __int16)v31;
        if ( (unsigned __int16)v31 == 2 )
        {
          if ( (((_BYTE)v74 - 3) & 0xF6) == 0 )
          {
            goto LABEL_83;
          }
          v71 = 0;
          if ( (unsigned __int8)v74 > 0x12u )
          {
            goto LABEL_83;
          }
          v85 = 418049;
          if ( !_bittest(&v85, v74) )
          {
            goto LABEL_83;
          }
        }
        else
        {
          if ( (unsigned __int8)(v74 - 1) <= 3u )
          {
            goto LABEL_83;
          }
          v71 = 0;
          if ( (unsigned __int8)(v74 + 0x80) > 1u )
          {
            goto LABEL_83;
          }
        }
        *(_DWORD *)v36 = *((_DWORD *)v72 + 1);
LABEL_83:
        *((_BYTE *)v36 + 4) = v74;
        *((_BYTE *)v36 + 5) = v72[1];
        v70 = netBufferList;
        goto LABEL_84;
      }
      v70 = netBufferList;
LABEL_84:
      if ( !v71 )
      {
        v34 = v113;
        v33 = v119;
        goto LABEL_55;
      }
      v77 = v70->FirstNetBuffer;
      v78 = 0LL;
      v136 = 0;
      v138 = 0LL;
      v132 = 0LL;
      Entry = 0LL;
      memset(v135, 0, sizeof(v135));
      memset(Storage, 0, sizeof(Storage));
      memset(Buf1, 0, sizeof(Buf1));
      if ( v75 == 2 )
      {
        if ( v77->DataLength < 0x24 )
        {
          goto LABEL_102;
        }
        v86 = NdisGetDataBuffer(v77, 0x24u, v135, 4u, 0);
        v87 = v86;
        if ( !v86 )
        {
          goto LABEL_102;
        }
        if ( (v86[8] & 0xF) != 5 )
        {
          goto LABEL_102;
        }
        v88 = v86[17];
        if ( v88 != 17 && v88 != 6 )
        {
          goto LABEL_102;
        }
        *(_DWORD *)((char *)Buf1 + 2) = *((_DWORD *)v87 + 6);
        LOWORD(Buf1[0]) = 4;
        memmove((char *)&Buf1[1] + 2, v87 + 20, 4uLL);
        v83 = *((_WORD *)v87 + 15);
        v84 = *((_WORD *)v87 + 14);
        if ( v87[17] == 6 )
        {
          BYTE6(v132) = 6;
        }
        else
        {
          BYTE6(v132) = 17;
        }
      }
      else
      {
        if ( v77->DataLength < 0x38
          || (v79 = NdisGetDataBuffer(v77, 0x38u, Storage, 4u, 0), (v80 = v79) == 0LL)
          || (v81 = v79[14], v81 != 17) && v81 != 6 )
        {
LABEL_102:
          *a7 = 1;
          goto LABEL_40;
        }
        v82 = *((_OWORD *)v80 + 2);
        LOWORD(Buf1[0]) = 16;
        *(_OWORD *)((char *)Buf1 + 2) = v82;
        memmove((char *)&Buf1[1] + 2, v80 + 16, 0x10uLL);
        v83 = *((_WORD *)v80 + 25);
        v84 = *((_WORD *)v80 + 24);
      }
      WORD1(v132) = v83;
      WORD2(v132) = v84;
      *(_WORD *)&v109.OldIrql = 0;
      v109.Flags = 0;
      if ( !dword_1C0222E44 )
      {
        goto LABEL_100;
      }
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v109);
      TupleStateEntry = WfpAleFindTupleStateEntry((unsigned __int8 *)Buf1, 1, 0LL, &Entry);
      v78 = Entry;
      v95 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpRemoveEntryLru((__int64)&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v78, 0LL);
          _InterlockedDecrement(&dword_1C0222E44);
          v78 = Entry;
          if ( IsTupleStateEntryAuthFw((__int64)Entry) )
          {
            _InterlockedDecrement(&dword_1C0222E48);
            v78 = Entry;
          }
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v109);
      if ( v95 )
      {
        WfpReportError(v95, "WfpAleGetTupleStateEntry");
      }
      else
      {
LABEL_100:
        if ( v78 )
        {
          WfpHandOffTupleStateToTemporaryAleEntry((__int64)v78, a1, v117);
        }
      }
      goto LABEL_102;
    }
    v29 = (volatile signed __int32 *)v117;
    goto LABEL_84;
  }
  if ( a2 == 58 && v31 == 23 )
  {
    goto LABEL_79;
  }
LABEL_55:
  if ( !*a1 )
  {
    goto LABEL_40;
  }
  v37 = v112;
  WfpAleMatchStatefulEndpoint(*a1, v31, v112, v33, *(__int16 *)&v109.OldIrql, v114, a5, a16, v36, a17, 1, 0, v108, v29);
  if ( v108[0] )
  {
    goto LABEL_123;
  }
  v61 = *(_QWORD *)v29;
  if ( *(_QWORD *)v29 )
  {
    if ( (*(_DWORD *)(v61 + 48) & 0x8000) != 0 )
    {
      goto LABEL_123;
    }
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 48) & 0x40000000) != 0 || v61 && (*(_DWORD *)(v61 + 48) & 0x40000000) != 0 )
  {
    goto LABEL_123;
  }
LABEL_5:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v89 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    v32 = v89;
    if ( v89 < 0 )
    {
      WfpReportStatus(v89, "WfpAleInitNonTCPRedirectionInjectionHandle", 3467LL);
      goto LABEL_40;
    }
    NonTCPRedirectionInjectionHandleInitialized = 1;
  }
  if ( !*a1 || (unsigned int)KfdIsLayerEmpty(66LL) && (unsigned int)KfdIsLayerEmpty(67LL) )
  {
    v30 = 0;
LABEL_10:
    v38 = a15;
    goto LABEL_11;
  }
  if ( (unsigned int)v37 > 0x3A || (v96 = 0x400000000020002LL, !_bittest64(&v96, v37)) )
  {
    if ( !v34 )
    {
LABEL_161:
      v38 = a15;
      goto LABEL_15;
    }
  }
  v38 = a15;
  if ( a15 )
  {
    v30 = 0;
    goto LABEL_11;
  }
  if ( *(_QWORD *)v29 )
  {
    v30 = 0;
    goto LABEL_11;
  }
  if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_10;
  }
  v30 = 0;
  v38 = 0;
  if ( injectionContext )
  {
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 124);
  }
LABEL_11:
  if ( (_DWORD)v37 == 17 )
  {
    v39 = *a1;
    if ( (*(_DWORD *)(*a1 + 48) & 0x10) == 0 && (*(_DWORD *)(v39 + 52) & 0x2000) != 0 )
    {
      if ( IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v39 + 352), v114, v107, a5) )
      {
        v113 = 0;
        ProcessConnectedUdpRedirect((PKSPIN_LOCK *)a1, v107, v114, a5, (SCOPE_ID *)Entry, &v113, &injectionContext);
        v30 &= v113;
        v38 = a15;
        v97 = *(_QWORD *)(*a1 + 448);
        if ( v97 )
        {
          *((_QWORD *)injectionContext + 6) = v97;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a1 + 448) + 496LL));
        }
      }
      else
      {
        v38 = a15;
      }
    }
  }
  if ( v30 )
  {
    v98 = ProcessRedirectLayerForNonNativeTCP(
            a1,
            (IPPROTO)v37,
            v107,
            *(USHORT *)&v109.OldIrql,
            a5,
            v119,
            v114,
            (__int64)netBufferList,
            (__int64)Entry,
            (__int64)v118);
    v32 = v98;
    if ( v98 )
    {
      WfpReportSysErrorAsNtStatus(v99, "ProcessRedirectLayerForNonNativeTCP", v98);
      goto LABEL_40;
    }
    goto LABEL_161;
  }
LABEL_15:
  if ( (_DWORD)v37 == 6 && (*(_DWORD *)(*a1 + 48) & 0x10) == 0 || *(_QWORD *)v29 )
  {
    goto LABEL_17;
  }
  v62 = *a1;
  v63 = 0;
  v64 = 0;
  v111[0] = 0;
  v110 = 0;
  if ( !v38 )
  {
    v63 = 1;
    v76 = WfpAleAuthorizeSend(
            v62,
            v107,
            v37,
            v119,
            *(unsigned __int16 *)&v109.OldIrql,
            (__int64)v114,
            a5,
            (__int64)v118,
            v123,
            a20,
            a16,
            (__int64)injectionContext,
            a17,
            a19,
            v127,
            (__int64)netBufferList,
            (KSPIN_LOCK *)Entry,
            (unsigned __int64)&v120,
            v117,
            &v110);
    v68 = v76;
    if ( v76 )
    {
      v100 = "WfpAleAuthorizeSend";
      goto LABEL_168;
    }
LABEL_87:
    if ( !*v117 )
    {
      goto LABEL_69;
    }
    if ( !v110 )
    {
      goto LABEL_69;
    }
    v76 = WfpAleConnectCompletionNotification(
            v62,
            *v117,
            v112,
            v119,
            *(unsigned __int16 *)&v109.OldIrql,
            (unsigned int *)v114,
            a5,
            v64,
            a17,
            v63,
            (__int64)v118,
            (__int64)netBufferList,
            v111);
    v68 = v76;
    if ( !v76 )
    {
      goto LABEL_69;
    }
    v100 = "ConnectionCompletionNotification";
LABEL_168:
    WfpReportSysErrorAsNtStatus((__int64)v66, v100, v76);
    goto LABEL_69;
  }
  v64 = *(_DWORD *)(v125 + 20);
  v65 = WfpAleAuthorizeReceive(
          v62,
          v107,
          v37,
          *(int ***)(v125 + 56),
          v119,
          *(unsigned __int16 *)&v109.OldIrql,
          (unsigned int *)v114,
          a5,
          v118,
          a16,
          a18,
          a19,
          a20,
          v64,
          netBufferList,
          a21,
          v124,
          Entry,
          (unsigned __int64)&v120,
          v117,
          (__int64)&v110);
  v68 = v65;
  if ( !v65 )
  {
    goto LABEL_87;
  }
  v66 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    AlignOffset[0] = v65;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAleAuthorizeReceive",
      *(_QWORD *)AlignOffset);
  }
LABEL_69:
  v32 = v68;
  v69 = v68 == 0;
  if ( v68 < 0 )
  {
    v66 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v106) = v68;
      AlignOffset[0] = 2431;
      WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v67, "WfpAleConnectAcceptIndicate", *(_QWORD *)AlignOffset, v106);
      goto LABEL_74;
    }
    v69 = v68 == 0;
  }
  if ( !v69 )
  {
LABEL_74:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      AlignOffset[0] = v68;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAleConnectAcceptIndicate",
        *(_QWORD *)AlignOffset);
    }
    goto LABEL_40;
  }
  v29 = (volatile signed __int32 *)v117;
  if ( *v117 && (*(_DWORD *)(*v117 + 48) & 0x8000) != 0 )
  {
    WfpReportSysErrorAsNtStatus((__int64)v66, "ProcessALEForTransportPacket", -1073741790);
    goto LABEL_40;
  }
  LODWORD(v37) = v112;
  a24 = 0;
LABEL_17:
  v41 = *a1;
  v42 = *(_QWORD *)v29;
  if ( *a1 )
  {
    if ( *(_DWORD *)(v41 + 40) != 6 || (v101 = *(_DWORD *)(v41 + 48), (v101 & 0x10) != 0) )
    {
      v43 = v122;
      if ( v42 )
      {
        *v122 = v42 + 360;
      }
    }
    else
    {
      if ( (v101 & 0x1000) != 0 )
      {
        v37 = v41 + 360;
      }
      else
      {
        v102 = (KSPIN_LOCK *)*a1;
        memset(&LockHandle, 0, sizeof(LockHandle));
        AleAcquireEndpointLockEx(v102, &LockHandle, (__int64)"WfpGetEpochContext");
        _m_prefetchw((const void *)(v41 + 48));
        v103 = *(_DWORD *)(v41 + 48);
        do
        {
          v104 = v103;
          v103 = _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 48), v103 | 0x1000, v103);
        }
        while ( v104 != v103 );
        v37 = v41 + 360;
        if ( (v103 & 0x1000) == 0 )
        {
          WfpAleInitializeEpochContext(v107, v112, 0, 0, 0, v41 + 360);
        }
        AleReleaseEndpointLock(v41, &LockHandle);
      }
      v43 = v122;
      *v122 = v37;
      LODWORD(v37) = v112;
    }
  }
  else
  {
    v43 = v122;
  }
  v44 = *(_QWORD *)v29;
  if ( !*(_QWORD *)v29 )
  {
    goto LABEL_26;
  }
  v45 = (KSPIN_LOCK *)*a1;
  if ( !*a1 )
  {
    goto LABEL_26;
  }
  if ( v125 )
  {
    v123 = *(void **)(v125 + 56);
  }
  v28 = TlShimOptionalReauthorizeConnection(
          v45,
          v107,
          v44,
          a24,
          *v43,
          v37,
          *(__int16 *)&v109.OldIrql,
          a5,
          (__int64)v118,
          v119,
          (unsigned int *)v114,
          (__int64)v127,
          (__int64)netBufferList,
          (int **)v123,
          a20,
          a15,
          a18,
          a19,
          Entry,
          (__int64)injectionContext);
  if ( v28 == 1 )
  {
LABEL_26:
    v46 = *v43;
    v47 = 0;
    v48 = v119;
    v49 = *a1;
    v129 = *a1;
    v50 = *(_QWORD *)(v119 + 8);
    v51 = *v117;
    v130 = *v117;
    v52 = *(_DWORD *)(v50 + 8);
    v53 = *((_BYTE *)v118 + 5);
    v54 = *(_DWORD *)v118;
    v55 = *((_BYTE *)v118 + 4);
    v108[0] = v55;
    v111[0] = v53;
    if ( v46 )
    {
      v56 = 26;
      v57 = v107;
      if ( v107 == 2 )
      {
        v56 = 24;
      }
      if ( (unsigned int)KfdIsLayerEmpty(v56) || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v46 + 32) )
      {
        v32 = 0;
        goto LABEL_40;
      }
      v53 = v111[0];
      v55 = v108[0];
      v51 = v130;
      v49 = v129;
      v48 = v119;
    }
    else
    {
      v57 = v107;
    }
    if ( v57 == 2 )
    {
      v58 = WFPDatagramDataShimV4(
              v112,
              *(__int16 *)&v109.OldIrql,
              a5,
              v55,
              v53,
              v54,
              v48,
              (unsigned int *)v114,
              a18,
              a19,
              v52,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v49,
              v51,
              (__int64)v124,
              (__int64)Entry,
              v46);
    }
    else
    {
      v58 = WFPDatagramDataShimV6(
              v112,
              *(__int16 *)&v109.OldIrql,
              a5,
              v55,
              v53,
              v54,
              v48,
              (__int64)v114,
              a18,
              a19,
              v52,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v49,
              v51,
              (__int64)v124,
              (__int64)Entry,
              v46);
    }
    if ( v58 )
    {
      if ( v58 != 2 )
      {
        v32 = 0;
LABEL_38:
        if ( v47 )
        {
          WfpReportSysErrorAsNtStatus(v59, "WfpDatagramDataIndicate", v47);
        }
        goto LABEL_40;
      }
      v47 = 259;
    }
    else
    {
      v47 = -1073741823;
      WfpReportStatus(-1073741823, "WfpDatagramDataIndicate", 2538LL);
    }
    v32 = v47;
    if ( v125 && a15 == 1 )
    {
      *(_BYTE *)(v125 + 17) |= 8u;
    }
    goto LABEL_38;
  }
LABEL_40:
  if ( injectionContext )
  {
    AleRedirectRecordDereference((volatile signed __int32 *)injectionContext);
  }
  if ( v32 < 0 )
  {
    if ( (v120 & 0x20000000) != 0 )
    {
      v28 = 3;
    }
    else
    {
      v28 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        LODWORD(v106) = 0;
        AlignOffset[0] = 4248;
        WPP_SF_sDD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
          "ProcessALEForTransportPacket",
          *(_QWORD *)AlignOffset,
          v106);
LABEL_44:
        if ( v28 == 1 )
        {
          return v28;
        }
      }
    }
  }
  else
  {
    if ( v32 != 259 )
    {
      goto LABEL_44;
    }
    v28 = 2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v106) = v28;
    AlignOffset[0] = 4256;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "ProcessALEForTransportPacket",
      *(_QWORD *)AlignOffset,
      v106);
  }
  return v28;
}
