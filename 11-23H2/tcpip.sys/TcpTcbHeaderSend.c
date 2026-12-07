/*
 * XREFs of TcpTcbHeaderSend
 * Callers:
 *     TcpAcceptFin
 *     TcpDeliverInput
 *     TcpInjectFin
 *     TcpOutputTcbDelay
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IpNlpFastSendDatagram
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppDereferenceLocalMulticastAddress
 *     IppSendDatagramsCommon
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer
 *     memset
 *     OlmQueryBindingHandleByTcb
 *     TcpComputeRtoTcb
 *     TcpipTransferActivityIDToNBL
 *     TcpOptionsForTcbAckSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbReassemblyDsackPending
 *     TcpUpdatePathInfoTcb
 *     WPP_SF_qD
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
  __int64 *v31; // r15
  __int64 v32; // rdi
  MDL **v33; // r13
  __int64 v34; // rdi
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // r13
  __int64 v37; // r13
  __int64 v38; // rcx
  PVOID v39; // rax
  __int64 v40; // rdi
  unsigned int v41; // r9d
  char v42; // dl
  int v43; // ecx
  unsigned int v44; // r8d
  char v45; // r14
  unsigned int v46; // edx
  unsigned int v47; // edx
  char v48; // r14
  __int64 v49; // rdx
  __int16 v50; // ax
  KSPIN_LOCK v51; // rdi
  signed __int64 (__fastcall *v52)(unsigned int *); // rax
  _QWORD *v53; // r13
  KSPIN_LOCK v54; // r14
  KSPIN_LOCK v55; // rsi
  int v56; // r13d
  bool v57; // zf
  __int64 v58; // rdx
  __int64 v59; // rax
  __int64 *v60; // rcx
  void (__fastcall *v61)(__int64 *, unsigned __int8, _QWORD **); // rax
  __int16 v62; // r13
  __int64 *v63; // rax
  __int64 *v64; // r8
  __int64 (__fastcall *v65)(__int64 *, _QWORD *); // rax
  __int64 v66; // r9
  __int64 v67; // rcx
  void (__fastcall *v68)(_DWORD *); // rax
  unsigned int v69; // edx
  int v70; // ecx
  _DWORD *v71; // r9
  int v72; // edx
  unsigned int v73; // edi
  unsigned int v74; // r10d
  unsigned int v75; // eax
  int v76; // eax
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r8
  int v81; // eax
  MDL *v82; // rax
  ULONG v83; // eax
  void *v84; // rax
  unsigned int v85; // ecx
  int v86; // r11d
  int v87; // ecx
  unsigned int v88; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  int v92; // edx
  __int64 v93; // rcx
  unsigned int v94; // eax
  KSPIN_LOCK v95; // rcx
  unsigned int v96; // edx
  unsigned int *v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v101; // [rsp+70h] [rbp-90h]
  unsigned __int16 v102; // [rsp+70h] [rbp-90h]
  unsigned int v104; // [rsp+78h] [rbp-88h]
  int v105; // [rsp+78h] [rbp-88h]
  _DWORD *v106; // [rsp+80h] [rbp-80h]
  _QWORD *v107; // [rsp+80h] [rbp-80h]
  unsigned int v108; // [rsp+88h] [rbp-78h]
  int v109; // [rsp+88h] [rbp-78h]
  ULONG BufferSize; // [rsp+8Ch] [rbp-74h] BYREF
  int v111; // [rsp+90h] [rbp-70h]
  int v112; // [rsp+94h] [rbp-6Ch]
  int v113; // [rsp+98h] [rbp-68h] BYREF
  HANDLE NmrBindingHandle; // [rsp+A0h] [rbp-60h]
  __int64 v115; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK *v116; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v117; // [rsp+B8h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v120[26]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v121[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v122; // [rsp+1F0h] [rbp+F0h]
  __int16 v123; // [rsp+1F2h] [rbp+F2h]
  int v124; // [rsp+1F4h] [rbp+F4h]
  __int16 v125; // [rsp+1F8h] [rbp+F8h]
  __int16 v126; // [rsp+1FAh] [rbp+FAh]
  int v127; // [rsp+1FCh] [rbp+FCh]
  int v128; // [rsp+200h] [rbp+100h]
  int v129; // [rsp+204h] [rbp+104h]
  _BYTE v130[128]; // [rsp+208h] [rbp+108h] BYREF
  GUID v131; // [rsp+290h] [rbp+190h] BYREF
  GUID v132; // [rsp+2A0h] [rbp+1A0h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v116 = SpinLock;
  v6 = *((_WORD *)SpinLock + 407);
  v108 = v3;
  if ( (v6 & 8) == 0 )
  {
    if ( unk_1C0222702 < 0 && dword_1C021B774 && (!TcpipTraceFiltersExist || (v6 & 0x80u) != 0) )
    {
      *(_QWORD *)v132.Data4 = 0LL;
      *(_QWORD *)&v132.Data1 = v4;
      v81 = TcpComputeRtoTcb((__int64)v4);
      McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SEND_V2,
        &v132,
        v4,
        *((_DWORD *)v4 + 50),
        *((_DWORD *)v4 + 38),
        0,
        *((_DWORD *)v4 + 33),
        *((_DWORD *)v4 + 180) >> 3,
        *((_DWORD *)v4 + 181) >> 2,
        v81,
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
    {
      TcpUpdatePathInfoTcb((__int64)v4, 0LL, 0LL);
    }
    v13 = v4 + 15;
    v106 = v4 + 15;
    if ( (a2 & 4) != 0 )
    {
      v19 = 20;
      LOWORD(v26) = 0;
      v101 = 20;
    }
    else
    {
      v14 = *((_BYTE *)v4 + 801);
      v15 = 32;
      if ( (v14 & 4) == 0 )
      {
        v15 = 20;
      }
      v101 = v15;
      if ( (v14 & ((*v13 & 0x10) != 0)) != 0 )
      {
        v16 = v4[118];
        v17 = *(_QWORD *)(v16 + 16);
        for ( i = *(_DWORD *)(v16 + 48) != 0; v17; v17 = *(_QWORD *)(v17 + 8) )
        {
          if ( *(_DWORD *)(v17 + 24) )
          {
            if ( v15 + 8 * (unsigned int)i + 12 > 0x3C )
            {
              break;
            }
            ++i;
          }
        }
        v101 = v15;
        v19 = v15;
        if ( i )
        {
          v19 = v15 + 8 * i + 4;
          v101 = v19;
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
        {
          v22 = *(_QWORD *)(v21 + 24);
        }
        else
        {
          LODWORD(v22) = 0;
        }
        v23 = *((_DWORD *)v4 + 138);
        v24 = *((_DWORD *)v4 + 192) - *((_DWORD *)v4 + 146) - v22;
        v25 = *((_DWORD *)v4 + 42);
        if ( *((_DWORD *)v4 + 192) >> 1 < (unsigned int)v25 )
        {
          v25 = *((_DWORD *)v4 + 192) >> 1;
        }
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
        v71 = (_DWORD *)v4[48];
        v72 = v71[23];
        v73 = v71[27];
        if ( v72 + v73 <= v71[28] )
        {
          v73 = v71[28] - v72;
        }
        v74 = 2 * *((unsigned __int16 *)v4 + 83);
        v71[28] = v73;
        v75 = v73;
        v71[23] = 0;
        if ( v74 > v73 )
        {
          v75 = v74;
        }
        if ( v75 < v23 )
        {
          if ( v74 > v73 )
          {
            v23 = v74;
          }
          else
          {
            v23 = v73;
          }
        }
        *((_DWORD *)v4 + 138) = v23;
        v13 = v4 + 15;
      }
      v26 = v23 >> *((_BYTE *)v4 + 813);
      if ( v26 > 0xFFFF )
      {
        LOWORD(v26) = -1;
        v106 = v13;
      }
    }
    v112 = v19;
    v27 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            v19,
            8LL,
            (__int64)TcpSendDatagramsComplete,
            0LL);
    v31 = (__int64 *)v27;
    if ( !v27 )
    {
      if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 && (*v13 & 2) == 0 )
      {
        TcpTcbKeepAliveSend((__int64)v4, 0LL);
        KeLowerIrql(a3);
      }
      else
      {
        KeReleaseSpinLock(v4, a3);
      }
      return;
    }
    v32 = *(_QWORD *)(v27 + 8);
    v33 = *(MDL ***)(v32 + 32);
    if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
    {
      BufferSize = 64;
      v82 = NetioAllocateMdl(&BufferSize);
      *v33 = v82;
      if ( v82 )
      {
        v82->Next = 0LL;
        NetioExtendNetBuffer(v32, BufferSize);
        v83 = BufferSize;
        *(_DWORD *)(v32 + 24) -= BufferSize;
        *(_DWORD *)(v32 + 88) += v83;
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
      {
        v31[35] = *(_QWORD *)(v4[141] + 88);
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipTransferActivityIDToNBL((__int64)v31, (__int64)v4, 23);
      }
      v37 = v31[1];
      v111 = 1;
      v38 = *(_QWORD *)(v37 + 8);
      if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
      {
        v39 = *(PVOID *)(v38 + 24);
      }
      else
      {
        v39 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v40 = (__int64)v39 + *(unsigned int *)(v37 + 16);
      *(_WORD *)v40 = *((_WORD *)v4 + 56);
      *(_WORD *)(v40 + 2) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 38) )
      {
        v41 = *((_DWORD *)v4 + 33);
      }
      else
      {
        v41 = *((_DWORD *)v4 + 32);
      }
      v104 = v41;
      *(_DWORD *)(v40 + 4) = _byteswap_ulong(v41);
      v42 = 0;
      *(_DWORD *)(v40 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 134));
      v43 = *((_DWORD *)v4 + 204);
      if ( (v43 & 0x1000) == 0 )
      {
        goto LABEL_38;
      }
      v44 = *((_DWORD *)v4 + 204);
      if ( (v43 & 0x4000) == 0 )
      {
LABEL_37:
        if ( (v44 & 0x2000) != 0 )
        {
          v42 |= 0x40u;
          if ( (v4[100] & 7) == 3 && *((int *)v4 + 27) >= 4 )
          {
            v85 = *((_DWORD *)v4 + 59);
            if ( v85 )
            {
              v86 = *((_DWORD *)v4 + 188);
              if ( *((_DWORD *)v4 + 134) - v86 < v85 )
              {
                v87 = v86 + v85 - *((_DWORD *)v4 + 134);
                *((_DWORD *)v4 + 59) = v87;
                if ( v87 )
                {
                  goto LABEL_38;
                }
              }
              else
              {
                *((_DWORD *)v4 + 59) = 0;
              }
            }
            *((_DWORD *)v4 + 204) = v44 & 0xFFFFDFFF;
          }
        }
LABEL_38:
        v45 = v42 | a2;
        *(_WORD *)(v40 + 14) = __ROR2__(v26, 8);
        *(_BYTE *)(v40 + 13) = v45;
        *(_WORD *)(v40 + 16) = 0;
        *(_BYTE *)(v40 + 12) = 4 * (v101 & 0xFC);
        if ( (v4[102] & 0x11000) == 4096 && (*v106 & 0x20) == 0 )
        {
          if ( (*v106 & 1) != 0 || (int)(v41 - *((_DWORD *)v4 + 34)) > 0 )
          {
            v88 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v37 + 92) = v88;
            v47 = v88 & 0xFFFFFFEF;
          }
          else
          {
            v46 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC;
            *(_DWORD *)(v37 + 92) = v46;
            v47 = v46 & 0xFFFFFFEF;
          }
        }
        else
        {
          v69 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC;
          v70 = 0;
          *(_DWORD *)(v37 + 92) = v69;
          if ( (v4[102] & 0x1000) != 0 )
          {
            v70 = 16;
          }
          v47 = v70 | v69 & 0xFFFFFFEF;
        }
        *(_DWORD *)(v37 + 92) = v47;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
        {
          if ( v4[4] )
          {
            if ( (*((_BYTE *)v4 + 814) & 0x40) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v90 = v31[2];
                v91 = *(unsigned __int16 *)(v90 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v91 + v90 + 16) = v4;
                *((_WORD *)v4 + 407) |= 0x40u;
                *(_DWORD *)(v37 + 92) |= 0x20u;
              }
            }
          }
          if ( (*(_DWORD *)(v37 + 92) & 0x20) == 0 )
          {
            *(_QWORD *)(*(unsigned __int16 *)(v31[2] + 10) + v31[2] + 16) = 0LL;
          }
        }
        v48 = v45 & 4;
        if ( v48 == 0 && (*((_DWORD *)v4 + 29) & 0x1000) != 0 && (int)(*((_DWORD *)v4 + 35) - v104) > 0 )
        {
          *(_BYTE *)(v40 + 13) |= 0x20u;
          v92 = *((_DWORD *)v4 + 35);
          if ( v92 - v104 > 0xFFFF )
          {
            *(_WORD *)(v40 + 18) = -1;
          }
          else
          {
            *(_WORD *)(v40 + 18) = __ROR2__(v92 - v104, 8);
          }
        }
        else
        {
          *(_WORD *)(v40 + 18) = 0;
        }
        if ( v101 == 20 )
        {
          LOWORD(v111) = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend((__int64)v4, v40, v101, v108);
        }
        v49 = 192LL * v108;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v49 + 48);
        if ( v48 )
        {
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v49 + 60);
        }
        if ( (v4[98] & 0x20) != 0 )
        {
          v93 = *(_QWORD *)(v4[117] + 40);
          v94 = *((_DWORD *)v4 + 138);
          if ( *(_DWORD *)(v93 + 4) > v94 )
          {
            *(_DWORD *)(v93 + 4) = v94;
          }
          v95 = v4[117];
          v96 = *((_DWORD *)v4 + 138);
          v97 = *(unsigned int **)(v95 + 40);
          if ( *v97 < v96 )
          {
            *v97 = v96;
            v95 = v4[117];
            v96 = *((_DWORD *)v4 + 138);
          }
          if ( *((_DWORD *)v4 + 188) == *((_DWORD *)v4 + 134)
            && (v98 = *(_QWORD *)(v95 + 40), *(_DWORD *)(v98 + 44) == v96) )
          {
            ++*(_DWORD *)(v98 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 40LL);
          }
          else
          {
            v99 = *(_QWORD *)(v95 + 40);
            if ( *(_DWORD *)(v99 + 40) )
            {
              *(_DWORD *)(v99 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 8LL);
            }
          }
          if ( TcpTcbReassemblyDsackPending((__int64)v4) )
          {
            ++*(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 16LL);
          }
          *(_DWORD *)(*(_QWORD *)(v4[117] + 40) + 44LL) = *((_DWORD *)v4 + 138);
        }
        v50 = *((_WORD *)v4 + 392);
        if ( v50 && (v50 & 1) != 0 )
        {
          ++*(_QWORD *)(*(_QWORD *)v4[117] + 16LL);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          BugCheckOnFailure[0] = *((_DWORD *)v4 + 134) - *((_DWORD *)v4 + 188);
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x12u,
            (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
            v4,
            *(_QWORD *)BugCheckOnFailure);
        }
        v51 = v4[116];
        *((_DWORD *)v4 + 188) = *((_DWORD *)v4 + 134);
        v117 = v51;
        if ( v51 )
        {
          v52 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v4[2] + 48) + 120LL);
          if ( v52 == IpNlpReferenceNextHop )
          {
            if ( *(_DWORD *)v51 == 1634496585 )
            {
              v79 = *(_QWORD *)(v51 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v79
                                                + (unsigned int)(*(_DWORD *)(v79 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v79 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v79 + 24), 2uLL);
              }
            }
            else if ( *(_DWORD *)v51 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v51 + 4));
            }
          }
          else
          {
            v52((unsigned int *)v51);
          }
        }
        if ( (*((_DWORD *)v4 + 29) & 0x8000) != 0 && (*(_BYTE *)v106 & 2) == 0 )
        {
          TcpTcbKeepAliveSend((__int64)v4, v31);
        }
        KeReleaseSpinLock(v4, a3);
        v53 = (_QWORD *)v4[3];
        v54 = v4[2];
        v55 = v4[114];
        v109 = *((_DWORD *)v4 + 113);
        v102 = *((_WORD *)v4 + 87);
        NmrBindingHandle = (HANDLE)v4[115];
        v107 = v53;
        if ( v53 && v51 && (!(_WORD)v111 || (v4[102] & 0x20) != 0) && !v31[21] )
        {
          v56 = EQoSPolicyEpoch;
          v57 = (*(_DWORD *)(v55 + 48) & 0x40000000) == 0;
          v113 = 0;
          if ( v57
            && (*(_DWORD *)(v55 + 280) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v55 + 416), (__int64)&v113)
            && *(_DWORD *)(v55 + 408) == v113
            && (v55 == -632LL || *(_DWORD *)(v55 + 652) == v56) )
          {
            v123 = 0;
            v126 = 0;
            v128 = 0;
            memset(v130, 0, sizeof(v130));
            v121[3] = NmrBindingHandle;
            LOBYTE(v58) = a3 == 2;
            v121[4] = v107;
            v125 = 6;
            v121[2] = v4 + 14;
            v124 = v102;
            v127 = v112;
            v129 = v109;
            v59 = *(_QWORD *)(v54 + 48);
            v60 = *(__int64 **)(v54 + 40);
            v121[1] = (_QWORD *)v55;
            v121[0] = v31;
            v121[5] = (_QWORD *)v51;
            v122 = 16;
            v61 = *(void (__fastcall **)(__int64 *, unsigned __int8, _QWORD **))(v59 + 24);
            if ( v61 == IpNlpFastSendDatagram )
            {
              IpNlpFastSendDatagram(v60, v58, v121);
            }
            else
            {
              v61(v60, v58, v121);
            }
LABEL_82:
            v68 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v4[2] + 48) + 128LL);
            if ( v68 == IpNlpDereferenceNextHop )
            {
              if ( *(_DWORD *)v51 == 1634496585 )
              {
                if ( *(_DWORD *)(v51 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress((char *)v51);
                }
                else
                {
                  v80 = *(_QWORD *)(v51 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v80
                                                    + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v80 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    IppCleanupLocalAddress((PVOID)v51);
                  }
                }
              }
              else if ( *(_DWORD *)v51 == 1701736521 )
              {
                if ( *(_DWORD *)(v51 + 4) == 2 && (*(_BYTE *)(v51 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v51 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 344LL) + 56LL));
                }
                if ( *(int *)(v51 + 4) <= 0 )
                {
                  KeBugCheck(0x1Cu);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 4), 0xFFFFFFFF) == 1 )
                {
                  IppCleanupNeighbor((_QWORD *)v51);
                }
              }
            }
            else
            {
              v68((_DWORD *)v51);
            }
            return;
          }
          v53 = v107;
        }
        memset(v120, 0, 0xC8uLL);
        v120[3] = NmrBindingHandle;
        LOWORD(v120[7]) = 6;
        v120[2] = v4 + 14;
        HIDWORD(v120[7]) = v112;
        HIDWORD(v120[6]) = v102;
        v120[1] = v55;
        v120[4] = v53;
        v62 = v111;
        v120[5] = v51;
        HIDWORD(v120[8]) = v109;
        do
        {
          v63 = v31;
          v120[0] = v31;
          if ( v31[20] || v31[40] )
          {
            LOWORD(v120[6]) = -1;
          }
          else
          {
            LOWORD(v120[6]) = 16;
            LOWORD(v120[8]) = v62;
          }
          v31 = (__int64 *)*v31;
          *v63 = 0LL;
          v64 = *(__int64 **)(v54 + 40);
          v65 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v54 + 48) + 16LL);
          if ( v65 == IpNlpSendDatagrams )
          {
            v66 = *v64 + 72 * (*(unsigned __int16 *)(v64[5] + 4) + 7LL);
            *(_DWORD *)(v120[0] + 136LL) &= ~0x2000000u;
            v67 = v64[5];
            if ( (*(_BYTE *)(v67 + 14) & 0x10) != 0 )
            {
              IppSendDatagramsCommon(0LL, *(_BYTE *)(v67 + 14), *v64, *(_QWORD *)(v66 + 64), v120);
            }
            else
            {
              IppSendDatagramsCommon(0LL, *(_BYTE *)(v67 + 14), *v64, v120[1], v120);
            }
          }
          else
          {
            v65(*(__int64 **)(v54 + 40), v120);
          }
        }
        while ( v31 );
        v51 = v117;
        v4 = v116;
        if ( !v117 )
        {
          return;
        }
        goto LABEL_82;
      }
      if ( *((int *)v4 + 27) >= 4 )
      {
        if ( (int)(v41 - *((_DWORD *)v4 + 34)) <= 0 || (*v106 & 0x20) != 0 )
        {
          goto LABEL_37;
        }
        v44 = v43 & 0xFFFFBFFF;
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
      {
        v29 += 16LL;
      }
      v34 = *(_QWORD *)v29;
      v76 = 0;
      v115 = 0LL;
      if ( v34 )
      {
        while ( 1 )
        {
          v77 = dword_1C021EE80;
          if ( (dword_1C021EE80 & 1) != 0 )
          {
            goto LABEL_153;
          }
          v29 = (unsigned int)(dword_1C021EE80 + 2);
          if ( v77 == _InterlockedCompareExchange(&dword_1C021EE80, v29, dword_1C021EE80) )
          {
            v78 = *(_QWORD *)(qword_1C021EE78 + 8);
            v115 = v34;
            v76 = (*(__int64 (__fastcall **)(__int64 *))(v78 + 40))(&v115);
            v105 = v76;
            v29 = (unsigned int)_InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE);
            if ( (_DWORD)v29 == 3 )
            {
              memset(&v119, 0, sizeof(v119));
              v84 = *(void **)(qword_1C021EE78 + 24);
              *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
              NmrBindingHandle = v84;
              KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v119);
              while ( dword_1C021EE90 )
              {
                ;
              }
              qword_1C021EE78 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v119);
              NmrClientDetachProviderComplete(NmrBindingHandle);
              v76 = v105;
            }
            break;
          }
        }
      }
      if ( v76 < 0 )
      {
LABEL_153:
        v34 = 0LL;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v36 + 8));
    goto LABEL_28;
  }
  ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + 192 * v3 + 92);
  KeReleaseSpinLock(v4, a3);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)v4 + 814) < 0) && (unk_1C0222703 & 0x10) != 0 )
  {
    *(_QWORD *)&v131.Data1 = v4;
    *(_QWORD *)v131.Data4 = 0LL;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v131, v4, 4, 0LL);
  }
}
