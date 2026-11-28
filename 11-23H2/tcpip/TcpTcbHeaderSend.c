/*
 * XREFs of TcpTcbHeaderSend @ 0x1C0039750
 * Callers:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1C0032070 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpAcceptFin @ 0x1C004AF48 (TcpAcceptFin.c)
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C0153A88 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C0029450 (TcpComputeRtoTcb.c)
 *     TcpOptionsForTcbAckSend @ 0x1C002D400 (TcpOptionsForTcbAckSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     IpNlpFastSendDatagram @ 0x1C0037180 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0088008 (OlmQueryBindingHandleByTcb.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B6610 (TcpTcbKeepAliveSend.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C0145B9C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1C0145FA4 (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C0147444 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01474C0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  __int64 v3; // rax
  PKSPIN_LOCK v4; // rbx
  __int16 v6; // cx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  char v10; // dl
  int v11; // eax
  _DWORD *v12; // rdx
  _BYTE *v13; // rdi
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // dl
  KSPIN_LOCK v16; // rax
  __int64 v17; // r9
  unsigned __int8 i; // r8
  unsigned __int8 v19; // r11
  int v20; // edx
  KSPIN_LOCK v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // esi
  unsigned int v24; // r8d
  signed int v25; // ecx
  unsigned int v26; // esi
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // r15
  __int64 v32; // rdi
  PMDL *v33; // r13
  __int64 v34; // rdi
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // r13
  __int64 v37; // r13
  __int64 v38; // rcx
  PVOID v39; // rax
  __int64 v40; // rdi
  __int64 v41; // r9
  char v42; // dl
  __int64 v43; // rcx
  char v44; // r14
  unsigned int v45; // edx
  __int64 v46; // rdx
  char v47; // r14
  __int64 v48; // rdx
  __int16 v49; // ax
  KSPIN_LOCK v50; // rdi
  __int64 (__fastcall *v51)(unsigned int *); // rax
  KSPIN_LOCK v52; // r13
  KSPIN_LOCK v53; // r14
  KSPIN_LOCK v54; // rsi
  int v55; // r13d
  bool v56; // zf
  __int64 v57; // rdx
  __int64 v58; // rax
  int **v59; // rcx
  unsigned __int64 (__fastcall *v60)(int **, char, _QWORD *); // rax
  __int16 v61; // r13
  _QWORD *v62; // rax
  _QWORD *v63; // r8
  __int64 (__fastcall *v64)(__int64 *, _QWORD *); // rax
  __int64 v65; // r9
  __int64 v66; // rcx
  __int64 v67; // r9
  __int64 (__fastcall *v68)(); // rax
  unsigned int v69; // edx
  _DWORD *v70; // r9
  int v71; // edx
  unsigned int v72; // edi
  unsigned int v73; // r10d
  unsigned int v74; // eax
  int v75; // eax
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r8
  char v80; // al
  PMDL v81; // rax
  ULONG v82; // eax
  void *v83; // rax
  int v84; // r11d
  unsigned int v85; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  int v89; // edx
  __int64 v90; // rcx
  unsigned int v91; // eax
  KSPIN_LOCK v92; // rcx
  unsigned int v93; // edx
  unsigned int *v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  unsigned __int8 v97; // [rsp+70h] [rbp-90h]
  unsigned __int16 v98; // [rsp+70h] [rbp-90h]
  int v100; // [rsp+78h] [rbp-88h]
  int v101; // [rsp+78h] [rbp-88h]
  _DWORD *v102; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v103; // [rsp+80h] [rbp-80h]
  unsigned int v104; // [rsp+88h] [rbp-78h]
  int v105; // [rsp+88h] [rbp-78h]
  ULONG BufferSize; // [rsp+8Ch] [rbp-74h] BYREF
  int v107; // [rsp+90h] [rbp-70h]
  int v108; // [rsp+94h] [rbp-6Ch]
  int v109; // [rsp+98h] [rbp-68h] BYREF
  HANDLE NmrBindingHandle; // [rsp+A0h] [rbp-60h]
  __int64 v111; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK *v112; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v113; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v116[26]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v117[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v118; // [rsp+1F0h] [rbp+F0h]
  __int16 v119; // [rsp+1F2h] [rbp+F2h]
  int v120; // [rsp+1F4h] [rbp+F4h]
  __int16 v121; // [rsp+1F8h] [rbp+F8h]
  __int16 v122; // [rsp+1FAh] [rbp+FAh]
  int v123; // [rsp+1FCh] [rbp+FCh]
  int v124; // [rsp+200h] [rbp+100h]
  int v125; // [rsp+204h] [rbp+104h]
  _BYTE v126[128]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v127[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v128[2]; // [rsp+2A0h] [rbp+1A0h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v112 = SpinLock;
  v6 = *((_WORD *)SpinLock + 407);
  v104 = v3;
  if ( (v6 & 8) == 0 )
  {
    if ( byte_1C0222702 < 0 && dword_1C021B774 && (!TcpipTraceFiltersExist || (v6 & 0x80u) != 0) )
    {
      v128[1] = 0LL;
      v128[0] = v4;
      v80 = TcpComputeRtoTcb((__int64)v4);
      McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND_V2,
        (unsigned int)v128,
        (_DWORD)v4,
        *((_DWORD *)v4 + 50),
        *((_DWORD *)v4 + 38),
        0,
        *((_DWORD *)v4 + 33),
        *((_DWORD *)v4 + 180) >> 3,
        *((_DWORD *)v4 + 181) >> 2,
        v80,
        *((_DWORD *)v4 + 138),
        *((_DWORD *)v4 + 128));
    }
    v8 = *((unsigned __int8 *)v4 + 172);
    v9 = *((unsigned __int8 *)v4 + 795);
    *((_DWORD *)v4 + 29) &= ~0x2000u;
    v10 = v8 % v9;
    v11 = *((_DWORD *)v4 + 44);
    *((_BYTE *)v4 + 172) = v10;
    v12 = (_DWORD *)v4[3];
    if ( v12[7] != v11 || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v4, 0LL, 0LL);
    v13 = v4 + 15;
    v102 = v4 + 15;
    if ( (a2 & 4) != 0 )
    {
      v19 = 20;
      LOWORD(v26) = 0;
      v97 = 20;
    }
    else
    {
      v14 = *((_BYTE *)v4 + 801);
      v15 = 32;
      if ( (v14 & 4) == 0 )
        v15 = 20;
      v97 = v15;
      if ( (v14 & ((*v13 & 0x10) != 0)) != 0 )
      {
        v16 = v4[118];
        v17 = *(_QWORD *)(v16 + 16);
        for ( i = *(_DWORD *)(v16 + 48) != 0; v17; v17 = *(_QWORD *)(v17 + 8) )
        {
          if ( *(_DWORD *)(v17 + 24) )
          {
            if ( v15 + 8 * (unsigned int)i + 12 > 0x3C )
              break;
            ++i;
          }
        }
        v97 = v15;
        v19 = v15;
        if ( i )
        {
          v19 = v15 + 8 * i + 4;
          v97 = v19;
        }
      }
      else
      {
        v19 = v15;
      }
      v20 = *((_DWORD *)v4 + 29);
      if ( (v20 & 0x800) != 0 )
      {
        v21 = v4[83];
        if ( v21 )
          v22 = *(_QWORD *)(v21 + 24);
        else
          LODWORD(v22) = 0;
        v23 = *((_DWORD *)v4 + 138);
        v24 = *((_DWORD *)v4 + 192) - *((_DWORD *)v4 + 146) - v22;
        v25 = *((_DWORD *)v4 + 42);
        if ( *((_DWORD *)v4 + 192) >> 1 < (unsigned int)v25 )
          v25 = *((_DWORD *)v4 + 192) >> 1;
        if ( (int)(v24 - v23) >= v25 )
        {
          *((_DWORD *)v4 + 138) = v24;
          v23 = v24;
        }
        *((_DWORD *)v4 + 29) = v20 & 0xFFFFF7FF;
      }
      else
      {
        v23 = *((_DWORD *)v4 + 138);
      }
      if ( (*((_BYTE *)v4 + 806) & 0x40) != 0 )
      {
        v70 = (_DWORD *)v4[48];
        v71 = v70[23];
        v72 = v70[27];
        if ( v71 + v72 <= v70[28] )
          v72 = v70[28] - v71;
        v73 = 2 * *((unsigned __int16 *)v4 + 83);
        v70[28] = v72;
        v74 = v72;
        v70[23] = 0;
        if ( v73 > v72 )
          v74 = v73;
        if ( v74 < v23 )
        {
          if ( v73 > v72 )
            v23 = v73;
          else
            v23 = v72;
        }
        *((_DWORD *)v4 + 138) = v23;
        v13 = v4 + 15;
      }
      v26 = v23 >> *((_BYTE *)v4 + 813);
      if ( v26 > 0xFFFF )
      {
        LOWORD(v26) = -1;
        v102 = v13;
      }
    }
    v108 = v19;
    v27 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v19);
    v31 = (_QWORD *)v27;
    if ( !v27 )
    {
      if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 && (*v13 & 2) == 0 )
      {
        TcpTcbKeepAliveSend(v4);
        KeLowerIrql(a3);
      }
      else
      {
        KeReleaseSpinLock(v4, a3);
      }
      return;
    }
    v32 = *(_QWORD *)(v27 + 8);
    v33 = *(PMDL **)(v32 + 32);
    if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
    {
      BufferSize = 64;
      v81 = NetioAllocateMdl(&BufferSize);
      *v33 = v81;
      if ( v81 )
      {
        v81->Next = 0LL;
        NetioExtendNetBuffer(v32, BufferSize);
        v82 = BufferSize;
        *(_DWORD *)(v32 + 24) -= BufferSize;
        *(_DWORD *)(v32 + 88) += v82;
        *(_DWORD *)(v32 + 92) |= 0x200u;
      }
    }
    v34 = 0LL;
    v31[26] = *((unsigned int *)v4 + 14);
    v35 = v4[114];
    if ( !v35 || (v36 = v35 + 632, !*(_QWORD *)(v35 + 656)) )
    {
LABEL_28:
      v31[21] = v34;
      if ( v4[141] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v29, v28, v30) )
        v31[35] = *(_QWORD *)(v4[141] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v31, v4, 23LL);
      v37 = v31[1];
      v107 = 1;
      v38 = *(_QWORD *)(v37 + 8);
      if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
        v39 = *(PVOID *)(v38 + 24);
      else
        v39 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
      v40 = (__int64)v39 + *(unsigned int *)(v37 + 16);
      *(_WORD *)v40 = *((_WORD *)v4 + 56);
      *(_WORD *)(v40 + 2) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 38) )
        v41 = *((unsigned int *)v4 + 33);
      else
        v41 = *((unsigned int *)v4 + 32);
      v100 = v41;
      *(_DWORD *)(v40 + 4) = _byteswap_ulong(v41);
      v42 = 0;
      *(_DWORD *)(v40 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 134));
      v43 = *((unsigned int *)v4 + 204);
      if ( (v43 & 0x1000) == 0 )
        goto LABEL_38;
      v30 = (unsigned int)v43;
      if ( (v43 & 0x4000) == 0 )
      {
LABEL_37:
        if ( (v30 & 0x2000) != 0 )
        {
          v42 |= 0x40u;
          if ( (v4[100] & 7) == 3 && *((int *)v4 + 27) >= 4 )
          {
            v43 = *((unsigned int *)v4 + 59);
            if ( (_DWORD)v43 )
            {
              v84 = *((_DWORD *)v4 + 188);
              if ( *((_DWORD *)v4 + 134) - v84 < (unsigned int)v43 )
              {
                v43 = (unsigned int)(v84 + v43 - *((_DWORD *)v4 + 134));
                *((_DWORD *)v4 + 59) = v43;
                if ( (_DWORD)v43 )
                  goto LABEL_38;
              }
              else
              {
                *((_DWORD *)v4 + 59) = 0;
              }
            }
            LODWORD(v30) = v30 & 0xFFFFDFFF;
            *((_DWORD *)v4 + 204) = v30;
          }
        }
LABEL_38:
        v44 = v42 | a2;
        *(_WORD *)(v40 + 14) = __ROR2__(v26, 8);
        *(_BYTE *)(v40 + 13) = v44;
        *(_WORD *)(v40 + 16) = 0;
        *(_BYTE *)(v40 + 12) = 4 * (v97 & 0xFC);
        LOBYTE(v43) = (v4[102] & 0x11000) == 4096;
        if ( ((unsigned __int8)v43 & ((*v102 & 0x20) == 0)) != 0 )
        {
          if ( (*v102 & 1) != 0 || (int)v41 - *((_DWORD *)v4 + 34) > 0 )
          {
            v85 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v37 + 92) = v85;
            v46 = v85 & 0xFFFFFFEF;
          }
          else
          {
            v45 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC;
            *(_DWORD *)(v37 + 92) = v45;
            v46 = v45 & 0xFFFFFFEF;
          }
        }
        else
        {
          v30 = 16LL;
          v69 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC;
          v43 = 0LL;
          *(_DWORD *)(v37 + 92) = v69;
          if ( (v4[102] & 0x1000) != 0 )
            v43 = 16LL;
          v46 = (unsigned int)v43 | v69 & 0xFFFFFFEF;
        }
        *(_DWORD *)(v37 + 92) = v46;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v43, v46, v30, v41) )
        {
          if ( v4[4] )
          {
            if ( (*((_BYTE *)v4 + 814) & 0x40) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb(v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v87 = v31[2];
                v88 = *(unsigned __int16 *)(v87 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v88 + v87 + 16) = v4;
                *((_WORD *)v4 + 407) |= 0x40u;
                *(_DWORD *)(v37 + 92) |= 0x20u;
              }
            }
          }
          if ( (*(_DWORD *)(v37 + 92) & 0x20) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(v31[2] + 10LL) + v31[2] + 16LL) = 0LL;
        }
        v47 = v44 & 4;
        if ( v47 == 0 && (*((_DWORD *)v4 + 29) & 0x1000) != 0 && *((_DWORD *)v4 + 35) - v100 > 0 )
        {
          *(_BYTE *)(v40 + 13) |= 0x20u;
          v89 = *((_DWORD *)v4 + 35);
          if ( (unsigned int)(v89 - v100) > 0xFFFF )
            *(_WORD *)(v40 + 18) = -1;
          else
            *(_WORD *)(v40 + 18) = __ROR2__(v89 - v100, 8);
        }
        else
        {
          *(_WORD *)(v40 + 18) = 0;
        }
        if ( v97 == 20 )
          LOWORD(v107) = 0;
        else
          TcpOptionsForTcbAckSend((__int64)v4, v40, v97, v104);
        v48 = 192LL * v104;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v48 + 48);
        if ( v47 )
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v48 + 60);
        if ( (v4[98] & 0x20) != 0 )
        {
          v90 = *(_QWORD *)(v4[117] + 40);
          v91 = *((_DWORD *)v4 + 138);
          if ( *(_DWORD *)(v90 + 4) > v91 )
            *(_DWORD *)(v90 + 4) = v91;
          v92 = v4[117];
          v93 = *((_DWORD *)v4 + 138);
          v94 = *(unsigned int **)(v92 + 40);
          if ( *v94 < v93 )
          {
            *v94 = v93;
            v92 = v4[117];
            v93 = *((_DWORD *)v4 + 138);
          }
          if ( *((_DWORD *)v4 + 188) == *((_DWORD *)v4 + 134)
            && (v95 = *(_QWORD *)(v92 + 40), *(_DWORD *)(v95 + 44) == v93) )
          {
            ++*(_DWORD *)(v95 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 40LL);
          }
          else
          {
            v96 = *(_QWORD *)(v92 + 40);
            if ( *(_DWORD *)(v96 + 40) )
            {
              *(_DWORD *)(v96 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
            ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 44LL) = *((_DWORD *)v4 + 138);
        }
        v49 = *((_WORD *)v4 + 392);
        if ( v49 && (v49 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v4[117] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            18LL,
            &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
            v4,
            *((_DWORD *)v4 + 134) - *((_DWORD *)v4 + 188));
        }
        v50 = v4[116];
        *((_DWORD *)v4 + 188) = *((_DWORD *)v4 + 134);
        v113 = v50;
        if ( v50 )
        {
          v51 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v4[2] + 48) + 120LL);
          if ( v51 == IpNlpReferenceNextHop )
          {
            if ( *(_DWORD *)v50 == 1634496585 )
            {
              v78 = *(_QWORD *)(v50 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v78
                                                + (unsigned int)(*(_DWORD *)(v78 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v78 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v78 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v50 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v50 + 4));
            }
          }
          else
          {
            v51((unsigned int *)v50);
          }
        }
        if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 && (*(_BYTE *)v102 & 2) == 0 )
          TcpTcbKeepAliveSend(v4);
        KeReleaseSpinLock(v4, a3);
        v52 = v4[3];
        v53 = v4[2];
        v54 = v4[114];
        v105 = *((_DWORD *)v4 + 113);
        v98 = *((_WORD *)v4 + 87);
        NmrBindingHandle = (HANDLE)v4[115];
        v103 = v52;
        if ( v52 && v50 && (!(_WORD)v107 || (v4[102] & 0x20) != 0) && !v31[21] )
        {
          v55 = EQoSPolicyEpoch;
          v56 = (*(_DWORD *)(v54 + 48) & 0x40000000) == 0;
          v109 = 0;
          if ( v56
            && (*(_DWORD *)(v54 + 280) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v54 + 416), &v109)
            && *(_DWORD *)(v54 + 408) == v109
            && (v54 == -632LL || *(_DWORD *)(v54 + 652) == v55) )
          {
            v119 = 0;
            v122 = 0;
            v124 = 0;
            memset(v126, 0, sizeof(v126));
            v117[3] = NmrBindingHandle;
            LOBYTE(v57) = a3 == 2;
            v117[4] = v103;
            v121 = 6;
            v117[2] = v4 + 14;
            v120 = v98;
            v123 = v108;
            v125 = v105;
            v58 = *(_QWORD *)(v53 + 48);
            v59 = *(int ***)(v53 + 40);
            v117[1] = v54;
            v117[0] = v31;
            v117[5] = v50;
            v118 = 16;
            v60 = *(unsigned __int64 (__fastcall **)(int **, char, _QWORD *))(v58 + 24);
            if ( v60 == IpNlpFastSendDatagram )
              IpNlpFastSendDatagram(v59, v57, v117);
            else
              v60(v59, v57, v117);
LABEL_83:
            v68 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4[2] + 48) + 128LL);
            if ( v68 == IpNlpDereferenceNextHop )
            {
              if ( *(_DWORD *)v50 == 1634496585 )
              {
                if ( *(_DWORD *)(v50 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress((PVOID)v50);
                }
                else
                {
                  v79 = *(_QWORD *)(v50 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v79
                                                    + (unsigned int)(*(_DWORD *)(v79 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v79 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v79 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    IppCleanupLocalAddress((PVOID)v50);
                  }
                }
              }
              else if ( *(_DWORD *)v50 == 1701736521 )
              {
                if ( *(_DWORD *)(v50 + 4) == 2 && (*(_BYTE *)(v50 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v50 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 344LL) + 56LL));
                }
                if ( *(int *)(v50 + 4) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v50 + 4), 0xFFFFFFFF) == 1 )
                  IppCleanupNeighbor(v50);
              }
            }
            else
            {
              ((void (__fastcall *)(KSPIN_LOCK))v68)(v50);
            }
            return;
          }
          v52 = v103;
        }
        memset(v116, 0, 0xC8uLL);
        v116[3] = NmrBindingHandle;
        LOWORD(v116[7]) = 6;
        v116[2] = v4 + 14;
        HIDWORD(v116[7]) = v108;
        HIDWORD(v116[6]) = v98;
        v116[1] = v54;
        v116[4] = v52;
        v61 = v107;
        v116[5] = v50;
        HIDWORD(v116[8]) = v105;
        do
        {
          v62 = v31;
          v116[0] = v31;
          if ( v31[20] || v31[40] )
          {
            LOWORD(v116[6]) = -1;
          }
          else
          {
            LOWORD(v116[6]) = 16;
            LOWORD(v116[8]) = v61;
          }
          v31 = (_QWORD *)*v31;
          *v62 = 0LL;
          v63 = *(_QWORD **)(v53 + 40);
          v64 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v53 + 48) + 16LL);
          if ( v64 == IpNlpSendDatagrams )
          {
            v65 = *v63 + 72 * (*(unsigned __int16 *)(v63[5] + 4LL) + 7LL);
            *(_DWORD *)(v116[0] + 136LL) &= ~0x2000000u;
            v66 = v63[5];
            if ( (*(_BYTE *)(v66 + 14) & 0x10) != 0 )
              v67 = *(_QWORD *)(v65 + 64);
            else
              LODWORD(v67) = v116[1];
            IppSendDatagramsCommon(0, *(unsigned __int8 *)(v66 + 14), *v63, v67, (unsigned int)v116);
          }
          else
          {
            v64(*(__int64 **)(v53 + 40), v116);
          }
        }
        while ( v31 );
        v50 = v113;
        v4 = v112;
        if ( !v113 )
          return;
        goto LABEL_83;
      }
      if ( *((int *)v4 + 27) >= 4 )
      {
        if ( (int)v41 - *((_DWORD *)v4 + 34) <= 0 || (*v102 & 0x20) != 0 )
          goto LABEL_37;
        LODWORD(v30) = v43 & 0xFFFFBFFF;
        *((_DWORD *)v4 + 204) = v43 & 0xFFFFBFFF;
      }
      v42 = 0x80;
      goto LABEL_37;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 640));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v36 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v29 = *(_QWORD *)(v36 + 24);
    if ( v29 && (*(_DWORD *)(v36 + 16) & 0x20) == 0 )
    {
      if ( *(_QWORD *)(v29 + 8) )
        v29 += 16LL;
      v34 = *(_QWORD *)v29;
      v75 = 0;
      v111 = 0LL;
      if ( v34 )
      {
        while ( 1 )
        {
          v76 = dword_1C021EE80;
          if ( (dword_1C021EE80 & 1) != 0 )
            goto LABEL_154;
          v29 = (unsigned int)(dword_1C021EE80 + 2);
          if ( v76 == _InterlockedCompareExchange(&dword_1C021EE80, v29, dword_1C021EE80) )
          {
            v77 = *(_QWORD *)(qword_1C021EE78 + 8);
            v111 = v34;
            v75 = (*(__int64 (__fastcall **)(__int64 *))(v77 + 40))(&v111);
            v101 = v75;
            v29 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE);
            if ( (_DWORD)v29 == 3 )
            {
              memset(&v115, 0, sizeof(v115));
              v83 = *(void **)(qword_1C021EE78 + 24);
              *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
              NmrBindingHandle = v83;
              KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v115);
              while ( dword_1C021EE90 )
                ;
              qword_1C021EE78 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v115);
              NmrClientDetachProviderComplete(NmrBindingHandle);
              v75 = v101;
            }
            break;
          }
        }
      }
      if ( v75 < 0 )
LABEL_154:
        v34 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v36 + 8));
    goto LABEL_28;
  }
  ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + 192 * v3 + 92);
  KeReleaseSpinLock(v4, a3);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) && (byte_1C0222703 & 0x10) != 0 )
  {
    v127[0] = v4;
    v127[1] = 0LL;
    McTemplateK0pqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_SILENTMODE,
      (unsigned int)v127,
      (_DWORD)v4,
      4,
      0LL);
  }
}
