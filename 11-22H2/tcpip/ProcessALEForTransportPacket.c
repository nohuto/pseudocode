/*
 * XREFs of ProcessALEForTransportPacket @ 0x1C0021F30
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WFPDatagramDataShimV6 @ 0x1C0001008 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1C00014AC (WFPDatagramDataShimV4.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9B0 (WfpAleMatchStatefulEndpoint.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleConnectCompletionNotification @ 0x1C0026D7C (WfpAleConnectCompletionNotification.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063540 (WfpAleAuthorizeReceive.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpAleInitializeEpochContext @ 0x1C00B0B18 (WfpAleInitializeEpochContext.c)
 *     WfpAleGetTupleStateEntry @ 0x1C00BF6E0 (WfpAleGetTupleStateEntry.c)
 *     GetTupleKey @ 0x1C00BF760 (GetTupleKey.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C013DAD4 (IsUdpPacketGoingToConnectedPeer.c)
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015A690 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015AC20 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015BECC (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x1C016FDA0 (IsTupleStateEntryAuthFw.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016FF40 (WfpAleFindTupleStateEntry.c)
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 *     WPP_SF_sDD @ 0x1C017C320 (WPP_SF_sDD.c)
 *     WPP_SF_sDd @ 0x1C017C3B0 (WPP_SF_sDd_ea_1C017C3B0.c)
 */

__int64 __fastcall ProcessALEForTransportPacket(
        __int64 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        unsigned __int8 *a14,
        int a15,
        char a16,
        unsigned __int8 a17,
        int a18,
        int a19,
        int a20,
        int a21,
        __int64 a22,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY *a23,
        unsigned int a24,
        volatile signed __int32 *a25,
        unsigned __int64 *a26)
{
  int v27; // ecx
  unsigned int v28; // esi
  volatile signed __int32 *v29; // r13
  int v30; // ebx
  int v31; // r11d
  int v32; // edi
  __int64 v33; // r8
  int v34; // r12d
  __int64 v35; // rax
  __int64 v36; // r9
  unsigned __int64 v37; // r15
  int v38; // edx
  __int64 v39; // rcx
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 *v43; // rbx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r15
  unsigned int v47; // ebx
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
  PDEVICE_OBJECT v66; // rcx
  int v67; // r8d
  int v68; // r15d
  bool v69; // zf
  NET_BUFFER_LIST *v70; // rax
  int v71; // r12d
  unsigned __int8 *v72; // rdx
  PNET_BUFFER FirstNetBuffer; // rcx
  unsigned int v74; // ecx
  int v75; // r8d
  unsigned int v76; // eax
  struct _NET_BUFFER *v77; // rcx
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
  unsigned int v98; // eax
  __int64 v99; // rcx
  const char *v100; // rdx
  int v101; // ecx
  KSPIN_LOCK *v102; // rcx
  signed __int32 v103; // eax
  signed __int32 v104; // ett
  int v105; // [rsp+30h] [rbp-100h]
  int v106; // [rsp+38h] [rbp-F8h]
  unsigned __int16 v107; // [rsp+B0h] [rbp-80h]
  char v108[2]; // [rsp+B2h] [rbp-7Eh] BYREF
  unsigned __int16 v109; // [rsp+B4h] [rbp-7Ch] BYREF
  char v110; // [rsp+B6h] [rbp-7Ah]
  char v111; // [rsp+B8h] [rbp-78h] BYREF
  unsigned __int8 v112[3]; // [rsp+B9h] [rbp-77h] BYREF
  unsigned int v113; // [rsp+BCh] [rbp-74h]
  int v114; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int *v115; // [rsp+C8h] [rbp-68h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+D0h] [rbp-60h]
  NET_BUFFER_LIST *netBufferList; // [rsp+D8h] [rbp-58h]
  volatile signed __int32 *v118; // [rsp+E0h] [rbp-50h]
  _DWORD *v119; // [rsp+E8h] [rbp-48h]
  __int64 v120; // [rsp+F0h] [rbp-40h]
  int v121; // [rsp+F8h] [rbp-38h] BYREF
  HANDLE injectionContext; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int64 *v123; // [rsp+108h] [rbp-28h]
  __int64 v124; // [rsp+110h] [rbp-20h]
  __int64 v125; // [rsp+118h] [rbp-18h]
  __int64 v126; // [rsp+120h] [rbp-10h]
  __int64 v127; // [rsp+128h] [rbp-8h]
  __int64 v128; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  __int64 v130; // [rsp+150h] [rbp+20h] BYREF
  __int64 v131; // [rsp+158h] [rbp+28h] BYREF
  _OWORD Buf1[2]; // [rsp+160h] [rbp+30h] BYREF
  __int64 v133; // [rsp+180h] [rbp+50h]
  _OWORD v134[2]; // [rsp+188h] [rbp+58h] BYREF
  __int64 v135; // [rsp+1A8h] [rbp+78h]
  _OWORD v136[2]; // [rsp+1B0h] [rbp+80h] BYREF
  int v137; // [rsp+1D0h] [rbp+A0h]
  _OWORD Storage[3]; // [rsp+1D8h] [rbp+A8h] BYREF
  __int64 v139; // [rsp+208h] [rbp+D8h]

  v27 = (int)a9;
  v28 = 1;
  v29 = a25;
  v30 = 1;
  v126 = a10;
  v124 = a11;
  v128 = a12;
  netBufferList = a13;
  v125 = a22;
  Entry = a23;
  v123 = a26;
  v31 = a3;
  v32 = 0;
  v33 = a8;
  v34 = 0;
  v121 = 0;
  v114 = 0;
  injectionContext = 0LL;
  v35 = *a1;
  v109 = a4;
  v36 = (__int64)a6;
  v107 = v31;
  v113 = a2;
  v119 = a6;
  v120 = a8;
  v115 = a9;
  v118 = a25;
  if ( v35 )
  {
    v27 = (int)v115;
    if ( (*(_DWORD *)(v35 + 48) & 0x10) != 0 && a2 == 6 )
    {
      v34 = 1;
      v114 = 1;
    }
  }
  if ( a15 )
  {
    v37 = v113;
    goto LABEL_5;
  }
  v108[0] = 1;
  v135 = 0LL;
  v127 = 0LL;
  memset(v134, 0, sizeof(v134));
  if ( a2 == 6 )
  {
    if ( v35 )
    {
      v61 = *(unsigned int *)(v35 + 48);
      if ( (v61 & 0x10) != 0 )
        goto LABEL_53;
    }
    else
    {
      GetTupleKey((unsigned __int16)v31, **(_QWORD **)(a8 + 16), v27, 6, v109, a5, 0, (__int64)v134);
      if ( !WfpAleGetTupleStateEntry(v134) )
        v61 = v127;
    }
LABEL_123:
    v32 = -1073741790;
    WfpReportSysErrorAsNtStatus(v61, "ProcessALEForTransportPacket", 3221225506LL);
    goto LABEL_40;
  }
LABEL_53:
  *a6 = 0;
  if ( v31 == 2 )
  {
    if ( a2 != 1 )
      goto LABEL_55;
LABEL_79:
    v70 = netBufferList;
    v71 = 1;
    v72 = a14;
    v131 = 0LL;
    v130 = 0LL;
    FirstNetBuffer = netBufferList->FirstNetBuffer;
    if ( a14 )
      goto LABEL_80;
    v91 = v31;
    v75 = v31;
    if ( v31 == 2 )
    {
      if ( FirstNetBuffer->DataLength >= 8 )
      {
        v92 = &v131;
        goto LABEL_131;
      }
    }
    else if ( FirstNetBuffer->DataLength >= 8 )
    {
      v92 = &v130;
LABEL_131:
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, v92, 4u, 0);
      v36 = (__int64)v119;
      v75 = v91;
      v29 = v118;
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
            goto LABEL_83;
          v71 = 0;
          if ( (unsigned __int8)v74 > 0x12u )
            goto LABEL_83;
          v85 = 418049;
          if ( !_bittest(&v85, v74) )
            goto LABEL_83;
        }
        else
        {
          if ( (unsigned __int8)(v74 - 1) <= 3u )
            goto LABEL_83;
          v71 = 0;
          if ( (unsigned __int8)(v74 + 0x80) > 1u )
            goto LABEL_83;
        }
        *(_DWORD *)v36 = *((_DWORD *)v72 + 1);
LABEL_83:
        *(_BYTE *)(v36 + 4) = v74;
        *(_BYTE *)(v36 + 5) = v72[1];
        v70 = netBufferList;
        goto LABEL_84;
      }
      v70 = netBufferList;
LABEL_84:
      if ( !v71 )
      {
        v34 = v114;
        v33 = v120;
        goto LABEL_55;
      }
      v77 = v70->FirstNetBuffer;
      v78 = 0LL;
      v137 = 0;
      v139 = 0LL;
      v133 = 0LL;
      Entry = 0LL;
      memset(v136, 0, sizeof(v136));
      memset(Storage, 0, sizeof(Storage));
      memset(Buf1, 0, sizeof(Buf1));
      if ( v75 == 2 )
      {
        if ( v77->DataLength < 0x24 )
          goto LABEL_102;
        v86 = NdisGetDataBuffer(v77, 0x24u, v136, 4u, 0);
        v87 = v86;
        if ( !v86 )
          goto LABEL_102;
        if ( (v86[8] & 0xF) != 5 )
          goto LABEL_102;
        v88 = v86[17];
        if ( v88 != 17 && v88 != 6 )
          goto LABEL_102;
        *(_DWORD *)((char *)Buf1 + 2) = *((_DWORD *)v87 + 6);
        LOWORD(Buf1[0]) = 4;
        memmove((char *)&Buf1[1] + 2, v87 + 20, 4uLL);
        v83 = *((_WORD *)v87 + 15);
        v84 = *((_WORD *)v87 + 14);
        if ( v87[17] == 6 )
          BYTE6(v133) = 6;
        else
          BYTE6(v133) = 17;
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
      WORD1(v133) = v83;
      WORD2(v133) = v84;
      v109 = 0;
      v110 = 0;
      if ( !dword_1C0221E84 )
        goto LABEL_100;
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v109);
      TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
      v78 = Entry;
      v95 = TupleStateEntry;
      if ( !TupleStateEntry )
      {
        if ( Entry )
        {
          WfpRemoveEntryLru(&Entry[1]);
          RtlRemoveEntryHashTable(&gAleMasterHashTable, v78, 0LL);
          _InterlockedDecrement(&dword_1C0221E84);
          v78 = Entry;
          if ( (unsigned int)IsTupleStateEntryAuthFw(Entry) )
          {
            _InterlockedDecrement(&dword_1C0221E88);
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
          WfpHandOffTupleStateToTemporaryAleEntry(v78, a1, v118);
      }
      goto LABEL_102;
    }
    v29 = v118;
    goto LABEL_84;
  }
  if ( a2 == 58 && v31 == 23 )
    goto LABEL_79;
LABEL_55:
  if ( !*a1 )
    goto LABEL_40;
  v37 = v113;
  WfpAleMatchStatefulEndpoint(*a1, v31, v113, v33, v109, (__int64)v115, a5, a16, (__int64 *)v36, a17, 1, 0, v108, v29);
  if ( v108[0] )
    goto LABEL_123;
  v61 = *(_QWORD *)v29;
  if ( *(_QWORD *)v29 )
  {
    if ( (*(_DWORD *)(v61 + 48) & 0x8000) != 0 )
      goto LABEL_123;
  }
  if ( *a1 && (*(_DWORD *)(*a1 + 48) & 0x40000000) != 0 || v61 && (*(_DWORD *)(v61 + 48) & 0x40000000) != 0 )
    goto LABEL_123;
LABEL_5:
  if ( !NonTCPRedirectionInjectionHandleInitialized )
  {
    v89 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
    v32 = v89;
    if ( v89 < 0 )
    {
      WfpReportStatus((unsigned int)v89, "WfpAleInitNonTCPRedirectionInjectionHandle", 3467LL);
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
LABEL_160:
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
    goto LABEL_10;
  v30 = 0;
  v38 = 0;
  if ( injectionContext )
    _InterlockedIncrement((volatile signed __int32 *)injectionContext + 124);
LABEL_11:
  if ( (_DWORD)v37 == 17 )
  {
    v39 = *a1;
    if ( (*(_DWORD *)(*a1 + 48) & 0x10) == 0 && (*(_DWORD *)(v39 + 52) & 0x2000) != 0 )
    {
      if ( (unsigned __int8)IsUdpPacketGoingToConnectedPeer(*(_QWORD *)(v39 + 352), v115, v107, a5) )
      {
        v114 = 0;
        ProcessConnectedUdpRedirect(
          (_DWORD)a1,
          v107,
          (_DWORD)v115,
          a5,
          (__int64)Entry,
          (__int64)&v114,
          (__int64)&injectionContext);
        v30 &= v114;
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
            (_DWORD)a1,
            v37,
            v107,
            v109,
            a5,
            v120,
            (__int64)v115,
            (__int64)netBufferList,
            (__int64)Entry,
            (__int64)v119);
    v32 = v98;
    if ( v98 )
    {
      WfpReportSysErrorAsNtStatus(v99, "ProcessRedirectLayerForNonNativeTCP", v98);
      goto LABEL_40;
    }
    goto LABEL_160;
  }
LABEL_15:
  if ( (_DWORD)v37 == 6 && (*(_DWORD *)(*a1 + 48) & 0x10) == 0 || *(_QWORD *)v29 )
    goto LABEL_17;
  v62 = *a1;
  v63 = 0;
  v64 = 0;
  v112[0] = 0;
  v111 = 0;
  if ( !v38 )
  {
    v63 = 1;
    v76 = WfpAleAuthorizeSend(
            v62,
            v107,
            v37,
            v120,
            v109,
            (__int64)v115,
            a5,
            (__int64)v119,
            v124,
            a20,
            a16,
            (__int64)injectionContext,
            a17,
            a19,
            v128,
            (__int64)netBufferList,
            (__int64)Entry,
            (__int64)&v121,
            (__int64)v118,
            (__int64)&v111);
    v68 = v76;
    if ( v76 )
    {
      v100 = "WfpAleAuthorizeSend";
      goto LABEL_167;
    }
LABEL_87:
    if ( !*(_QWORD *)v118 )
      goto LABEL_69;
    if ( !v111 )
      goto LABEL_69;
    v76 = WfpAleConnectCompletionNotification(
            v62,
            *(_QWORD *)v118,
            v113,
            v120,
            v109,
            (__int64)v115,
            a5,
            v64,
            a17,
            v63,
            (__int64)v119,
            (__int64)netBufferList,
            (__int64)v112);
    v68 = v76;
    if ( !v76 )
      goto LABEL_69;
    v100 = "ConnectionCompletionNotification";
LABEL_167:
    WfpReportSysErrorAsNtStatus(v66, v100, v76);
    goto LABEL_69;
  }
  v64 = *(_DWORD *)(v126 + 20);
  v65 = WfpAleAuthorizeReceive(
          v62,
          v107,
          v37,
          *(_QWORD *)(v126 + 56),
          v120,
          v109,
          (__int64)v115,
          a5,
          (__int64)v119,
          a16,
          a18,
          a19,
          a20,
          v64,
          (__int64)netBufferList,
          a21,
          v125,
          (__int64)Entry,
          (__int64)&v121,
          (__int64)v118,
          (__int64)&v111);
  v68 = v65;
  if ( !v65 )
    goto LABEL_87;
  v66 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      (unsigned int)"WfpAleAuthorizeReceive",
      v65);
  }
LABEL_69:
  v32 = v68;
  v69 = v68 == 0;
  if ( v68 < 0 )
  {
    v66 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v67, (unsigned int)"WfpAleConnectAcceptIndicate", 127, v68);
      goto LABEL_74;
    }
    v69 = v68 == 0;
  }
  if ( !v69 )
  {
LABEL_74:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        (unsigned int)"WfpAleConnectAcceptIndicate",
        v68);
    }
    goto LABEL_40;
  }
  v29 = v118;
  if ( *(_QWORD *)v118 && (*(_DWORD *)(*(_QWORD *)v118 + 48LL) & 0x8000) != 0 )
  {
    WfpReportSysErrorAsNtStatus(v66, "ProcessALEForTransportPacket", 3221225506LL);
    goto LABEL_40;
  }
  LODWORD(v37) = v113;
  a24 = 0;
LABEL_17:
  v41 = *a1;
  v42 = *(_QWORD *)v29;
  if ( *a1 )
  {
    if ( *(_DWORD *)(v41 + 40) != 6 || (v101 = *(_DWORD *)(v41 + 48), (v101 & 0x10) != 0) )
    {
      v43 = (__int64 *)v123;
      if ( v42 )
        *v123 = v42 + 360;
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
        AleAcquireEndpointLockEx(v102, &LockHandle);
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
          WfpAleInitializeEpochContext(v107, v113, 0, 0, 0, v41 + 360);
        AleReleaseEndpointLock(v41, &LockHandle);
      }
      v43 = (__int64 *)v123;
      *v123 = v37;
      LODWORD(v37) = v113;
    }
  }
  else
  {
    v43 = (__int64 *)v123;
  }
  v44 = *(_QWORD *)v29;
  if ( !*(_QWORD *)v29 )
    goto LABEL_26;
  v45 = *a1;
  if ( !*a1 )
    goto LABEL_26;
  if ( v126 )
    v124 = *(_QWORD *)(v126 + 56);
  LOWORD(v106) = a5;
  LOWORD(v105) = v109;
  v28 = TlShimOptionalReauthorizeConnection(
          v45,
          v107,
          v44,
          a24,
          *v43,
          v37,
          v105,
          v106,
          v119,
          v120,
          v115,
          v128,
          netBufferList,
          v124,
          a20,
          a15,
          a18,
          a19,
          Entry,
          injectionContext);
  if ( v28 == 1 )
  {
LABEL_26:
    v46 = *v43;
    v47 = 0;
    v48 = v120;
    v49 = *a1;
    v130 = *a1;
    v50 = *(_QWORD *)(v120 + 8);
    v51 = *(_QWORD *)v118;
    v131 = *(_QWORD *)v118;
    v52 = *(_DWORD *)(v50 + 8);
    v53 = *((_BYTE *)v119 + 5);
    v54 = *v119;
    v55 = *((_BYTE *)v119 + 4);
    v108[0] = v55;
    v112[0] = v53;
    if ( v46 )
    {
      v56 = 26;
      v57 = v107;
      if ( v107 == 2 )
        v56 = 24;
      if ( (unsigned int)KfdIsLayerEmpty(v56) || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v56, v46 + 32) )
      {
        v32 = 0;
        goto LABEL_40;
      }
      v53 = v112[0];
      v55 = v108[0];
      v51 = v131;
      v49 = v130;
      v48 = v120;
    }
    else
    {
      v57 = v107;
    }
    if ( v57 == 2 )
      v58 = WFPDatagramDataShimV4(
              v113,
              v109,
              a5,
              v55,
              v53,
              v54,
              v48,
              v115,
              a18,
              a19,
              v52,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v49,
              v51,
              v125,
              (__int64)Entry,
              v46);
    else
      v58 = WFPDatagramDataShimV6(
              v113,
              v109,
              a5,
              v55,
              v53,
              v54,
              v48,
              (__int64)v115,
              a18,
              a19,
              v52,
              a20,
              a16,
              (__int64)netBufferList,
              a15,
              v49,
              v51,
              v125,
              (__int64)Entry,
              v46);
    if ( v58 )
    {
      if ( v58 != 2 )
      {
        v32 = 0;
LABEL_38:
        if ( v47 )
          WfpReportSysErrorAsNtStatus(v59, "WfpDatagramDataIndicate", v47);
        goto LABEL_40;
      }
      v47 = 259;
    }
    else
    {
      v47 = -1073741823;
      WfpReportStatus(3221225473LL, "WfpDatagramDataIndicate", 2538LL);
    }
    v32 = v47;
    if ( v126 && a15 == 1 )
      *(_BYTE *)(v126 + 17) |= 8u;
    goto LABEL_38;
  }
LABEL_40:
  if ( injectionContext )
    AleRedirectRecordDereference();
  if ( v32 < 0 )
  {
    if ( (v121 & 0x20000000) != 0 )
    {
      v28 = 3;
    }
    else
    {
      v28 = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
          (unsigned int)"ProcessALEForTransportPacket",
          152,
          0);
LABEL_44:
        if ( v28 == 1 )
          return v28;
      }
    }
  }
  else
  {
    if ( v32 != 259 )
      goto LABEL_44;
    v28 = 2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      (unsigned int)"ProcessALEForTransportPacket",
      160,
      v28);
  }
  return v28;
}
