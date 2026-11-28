/*
 * XREFs of TcpTcbHeaderSend @ 0x1C002E9F0
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0074214 (TcpOptionsForTcbAckSend.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     EQoSReferenceQoSFlow @ 0x1C00CF96E (EQoSReferenceQoSFlow.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C012F3D0 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C013370C (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01346A4 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  __int64 v3; // rax
  PKSPIN_LOCK v4; // rbx
  KIRQL v5; // di
  __int16 v6; // cx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  char v10; // dl
  int v11; // eax
  _DWORD *v12; // rdx
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // dl
  KSPIN_LOCK v15; // rax
  __int64 v16; // r8
  unsigned __int8 i; // r9
  unsigned __int8 v18; // r11
  int v19; // edx
  KSPIN_LOCK v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // esi
  unsigned int v23; // r8d
  signed int v24; // ecx
  unsigned int v25; // esi
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  _QWORD *v31; // r15
  __int64 v32; // rdi
  PMDL *v33; // r13
  __int64 v34; // rdi
  KSPIN_LOCK v35; // rax
  KSPIN_LOCK v36; // r13
  __int64 v37; // r13
  __int64 v38; // rcx
  char *v39; // rax
  char *v40; // rdi
  unsigned int v41; // r9d
  char v42; // r8
  int v43; // ecx
  unsigned int v44; // edx
  char v45; // r12
  __int16 v46; // dx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  char v49; // r12
  __int64 v50; // rdx
  __int16 v51; // ax
  KSPIN_LOCK v52; // rdi
  __int64 (__fastcall *v53)(); // rax
  KSPIN_LOCK v54; // r12
  KSPIN_LOCK v55; // r13
  KSPIN_LOCK v56; // rsi
  int v57; // r13d
  bool v58; // zf
  __int64 v59; // rdx
  __int64 v60; // rax
  int **v61; // rcx
  unsigned __int64 (__fastcall *v62)(int **, char, _QWORD *); // rax
  _QWORD *v63; // rax
  _QWORD *v64; // r8
  __int64 (__fastcall *v65)(); // rax
  __int64 v66; // r9
  __int64 v67; // rcx
  __int64 v68; // r9
  void (__fastcall *v69)(KSPIN_LOCK); // rax
  int v70; // eax
  __int64 v71; // r8
  __int64 v72; // r8
  _DWORD *v73; // r9
  int v74; // edx
  unsigned int v75; // edi
  unsigned int v76; // r10d
  unsigned int v77; // eax
  char v78; // al
  PMDL v79; // rax
  ULONG v80; // eax
  unsigned int v81; // ecx
  int v82; // r11d
  int v83; // ecx
  unsigned int v84; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  int v88; // edx
  KSPIN_LOCK v89; // rdx
  unsigned int v90; // ecx
  __int64 v91; // rax
  unsigned int *v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  unsigned __int8 v95; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v96; // [rsp+60h] [rbp-A0h]
  unsigned int v98; // [rsp+64h] [rbp-9Ch]
  __int16 v99; // [rsp+64h] [rbp-9Ch]
  unsigned int v100; // [rsp+68h] [rbp-98h]
  int v101; // [rsp+68h] [rbp-98h]
  ULONG BufferSize; // [rsp+6Ch] [rbp-94h] BYREF
  int v103; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v104; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v105; // [rsp+80h] [rbp-80h]
  int v106; // [rsp+88h] [rbp-78h] BYREF
  KSPIN_LOCK v107; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v108; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v109; // [rsp+A0h] [rbp-60h]
  _QWORD v110[26]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v111[6]; // [rsp+180h] [rbp+80h] BYREF
  __int16 v112; // [rsp+1B0h] [rbp+B0h]
  __int16 v113; // [rsp+1B2h] [rbp+B2h]
  int v114; // [rsp+1B4h] [rbp+B4h]
  __int16 v115; // [rsp+1B8h] [rbp+B8h]
  __int16 v116; // [rsp+1BAh] [rbp+BAh]
  int v117; // [rsp+1BCh] [rbp+BCh]
  int v118; // [rsp+1C0h] [rbp+C0h]
  int v119; // [rsp+1C4h] [rbp+C4h]
  _BYTE v120[128]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v121[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v122[2]; // [rsp+260h] [rbp+160h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v108 = SpinLock;
  v5 = a3;
  v6 = *((_WORD *)SpinLock + 355);
  v100 = v3;
  if ( (v6 & 8) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + 192 * v3 + 92);
    KeReleaseSpinLock(v4, a3);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v4 + 710) < 0) && (byte_1C0219083 & 0x10) != 0 )
    {
      v121[0] = v4;
      v121[1] = 0LL;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v121,
        (_DWORD)v4,
        4,
        0);
    }
    return;
  }
  if ( byte_1C0219082 < 0 && dword_1C02117B4 && (!TcpipTraceFiltersExist || (v6 & 0x80u) != 0) )
  {
    v122[1] = 0LL;
    v122[0] = v4;
    v78 = TcpComputeRtoTcb(v4);
    McTemplateK0pqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *((_DWORD *)v4 + 154) >> 3,
      (unsigned int)v122,
      (_DWORD)v4,
      *((_DWORD *)v4 + 48),
      *((_DWORD *)v4 + 37),
      0,
      *((_DWORD *)v4 + 32),
      *((_DWORD *)v4 + 154) >> 3,
      *((_DWORD *)v4 + 155) >> 2,
      v78,
      *((_DWORD *)v4 + 112));
  }
  v8 = *((unsigned __int8 *)v4 + 168);
  v9 = *((unsigned __int8 *)v4 + 691);
  *((_DWORD *)v4 + 29) &= ~0x2000u;
  v10 = v8 % v9;
  v11 = *((_DWORD *)v4 + 43);
  *((_BYTE *)v4 + 168) = v10;
  v12 = (_DWORD *)v4[3];
  if ( v12[7] != v11 || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(v4, 0LL, 0LL);
  if ( (a2 & 4) != 0 )
  {
    v18 = 20;
    LOWORD(v25) = 0;
    v95 = 20;
  }
  else
  {
    v13 = *((_BYTE *)v4 + 697);
    v14 = 32;
    if ( (v13 & 4) == 0 )
      v14 = 20;
    v95 = v14;
    if ( (v13 & ((v4[15] & 0x10) != 0)) != 0 )
    {
      v15 = v4[105];
      v16 = *(_QWORD *)(v15 + 16);
      for ( i = *(_DWORD *)(v15 + 48) != 0; v16; v16 = *(_QWORD *)(v16 + 8) )
      {
        if ( *(_DWORD *)(v16 + 24) )
        {
          if ( v14 + 8 * (unsigned int)i + 12 > 0x3C )
            break;
          ++i;
        }
      }
      v95 = v14;
      v18 = v14;
      if ( i )
      {
        v95 = v14 + 8 * i + 4;
        v18 = v95;
      }
    }
    else
    {
      v18 = v14;
    }
    v19 = *((_DWORD *)v4 + 29);
    if ( (v19 & 0x800) != 0 )
    {
      v20 = v4[70];
      if ( v20 )
        v21 = *(_QWORD *)(v20 + 24);
      else
        LODWORD(v21) = 0;
      v22 = *((_DWORD *)v4 + 112);
      v23 = *((_DWORD *)v4 + 166) - *((_DWORD *)v4 + 120) - v21;
      v24 = *((_DWORD *)v4 + 41);
      if ( *((_DWORD *)v4 + 166) >> 1 < (unsigned int)v24 )
        v24 = *((_DWORD *)v4 + 166) >> 1;
      if ( (int)(v23 - v22) >= v24 )
      {
        *((_DWORD *)v4 + 112) = v23;
        v22 = v23;
      }
      *((_DWORD *)v4 + 29) = v19 & 0xFFFFF7FF;
    }
    else
    {
      v22 = *((_DWORD *)v4 + 112);
    }
    if ( (*((_BYTE *)v4 + 703) & 1) != 0 )
    {
      v73 = (_DWORD *)v4[33];
      v74 = v73[23];
      v75 = v73[27];
      if ( v74 + v75 <= v73[28] )
        v75 = v73[28] - v74;
      v76 = 2 * *((unsigned __int16 *)v4 + 81);
      v73[28] = v75;
      v77 = v75;
      v73[23] = 0;
      if ( v76 > v75 )
        v77 = v76;
      if ( v77 < v22 )
      {
        if ( v76 > v75 )
          v22 = v76;
        else
          v22 = v75;
      }
      v5 = a3;
      *((_DWORD *)v4 + 112) = v22;
    }
    v25 = v22 >> *((_BYTE *)v4 + 709);
    if ( v25 > 0xFFFF )
      LOWORD(v25) = -1;
  }
  v103 = v18;
  v26 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v18,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  v31 = (_QWORD *)v26;
  if ( !v26 )
  {
    if ( (v4[15] & 2) == 0 && (*((_DWORD *)v4 + 29) & 0x8000) != 0 )
    {
      TcpTcbKeepAliveSend(v4);
      KeLowerIrql(v5);
    }
    else
    {
      KeReleaseSpinLock(v4, v5);
    }
    return;
  }
  v32 = *(_QWORD *)(v26 + 8);
  v33 = *(PMDL **)(v32 + 32);
  if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
  {
    BufferSize = 64;
    v79 = NetioAllocateMdl(&BufferSize);
    *v33 = v79;
    if ( v79 )
    {
      v79->Next = 0LL;
      NetioExtendNetBuffer(v32, BufferSize);
      v80 = BufferSize;
      *(_DWORD *)(v32 + 24) -= BufferSize;
      *(_DWORD *)(v32 + 88) += v80;
      *(_DWORD *)(v32 + 92) |= 0x200u;
    }
  }
  v34 = 0LL;
  v31[26] = *((unsigned int *)v4 + 14);
  v35 = v4[101];
  if ( v35 )
  {
    v36 = v35 + 632;
    if ( *(_QWORD *)(v35 + 656) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v35 + 632));
      v28 = *(_QWORD **)(v36 + 24);
      if ( v28 && (*(_DWORD *)(v36 + 16) & 0x20) == 0 )
      {
        if ( v28[1] )
          v28 += 2;
        v34 = *v28;
        if ( (int)EQoSReferenceQoSFlow(*v28) < 0 )
          v34 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v36 + 8));
    }
  }
  v31[21] = v34;
  if ( v4[137] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v28, v27, v29, v30) )
    v31[35] = *(_QWORD *)(v4[137] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(v31, v4, 23LL);
  v37 = v31[1];
  v38 = *(_QWORD *)(v37 + 8);
  if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
    v39 = *(char **)(v38 + 24);
  else
    v39 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
  v40 = &v39[*(unsigned int *)(v37 + 16)];
  *(_WORD *)v40 = *((_WORD *)v4 + 56);
  *((_WORD *)v40 + 1) = *((_WORD *)v4 + 57);
  if ( *((_DWORD *)v4 + 37) )
    v41 = *((_DWORD *)v4 + 32);
  else
    v41 = *((_DWORD *)v4 + 31);
  v98 = v41;
  *((_DWORD *)v40 + 1) = _byteswap_ulong(v41);
  v42 = 0;
  *((_DWORD *)v40 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 108));
  v43 = *((_DWORD *)v4 + 178);
  if ( (v43 & 0x1000) == 0 )
    goto LABEL_42;
  v44 = *((_DWORD *)v4 + 178);
  if ( (v43 & 0x4000) != 0 )
  {
    if ( *((int *)v4 + 27) >= 4 )
    {
      if ( (int)(v41 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
        goto LABEL_41;
      v44 = v43 & 0xFFFFBFFF;
      *((_DWORD *)v4 + 178) = v43 & 0xFFFFBFFF;
    }
    v42 = 0x80;
  }
LABEL_41:
  if ( (v44 & 0x2000) != 0 )
  {
    v42 |= 0x40u;
    if ( (v4[87] & 7) == 3 && *((int *)v4 + 27) >= 4 )
    {
      v81 = *((_DWORD *)v4 + 57);
      if ( v81 )
      {
        v82 = *((_DWORD *)v4 + 162);
        if ( *((_DWORD *)v4 + 108) - v82 < v81 )
        {
          v83 = v82 + v81 - *((_DWORD *)v4 + 108);
          *((_DWORD *)v4 + 57) = v83;
          if ( v83 )
            goto LABEL_42;
        }
        else
        {
          *((_DWORD *)v4 + 57) = 0;
        }
      }
      *((_DWORD *)v4 + 178) = v44 & 0xFFFFDFFF;
    }
  }
LABEL_42:
  v45 = v42 | a2;
  *((_WORD *)v40 + 7) = __ROR2__(v25, 8);
  v40[13] = v45;
  *((_WORD *)v40 + 8) = 0;
  v40[12] = 4 * (v95 & 0xFC);
  v46 = *((_WORD *)v4 + 60);
  if ( (v4[89] & 0x11000) == 4096 && (v46 & 0x20) == 0 )
  {
    if ( (v46 & 1) != 0 || (int)(v41 - *((_DWORD *)v4 + 33)) > 0 )
    {
      v84 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v37 + 92) = v84;
      v48 = v84 & 0xFFFFFFEF;
    }
    else
    {
      v47 = *(_DWORD *)(v37 + 92) & 0xFFFFFFFC;
      *(_DWORD *)(v37 + 92) = v47;
      v48 = v47 & 0xFFFFFFEF;
    }
  }
  else
  {
    *(_DWORD *)(v37 + 92) &= 0xFFFFFFFC;
    v48 = *(_DWORD *)(v37 + 92) ^ ((unsigned __int8)*(_DWORD *)(v37 + 92) ^ (unsigned __int8)BYTE1(*((_DWORD *)v4 + 178))) & 0x10;
  }
  *(_DWORD *)(v37 + 92) = v48;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    if ( v4[4] )
    {
      if ( (*((_BYTE *)v4 + 710) & 0x40) == 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
        if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
        {
          v86 = v31[2];
          v87 = *(unsigned __int16 *)(v86 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
          *(_QWORD *)(v87 + v86 + 16) = v4;
          *((_WORD *)v4 + 355) |= 0x40u;
          *(_DWORD *)(v37 + 92) |= 0x20u;
        }
      }
    }
    if ( (*(_DWORD *)(v37 + 92) & 0x20) == 0 )
      *(_QWORD *)(*(unsigned __int16 *)(v31[2] + 10LL) + v31[2] + 16LL) = 0LL;
  }
  v49 = v45 & 4;
  if ( v49 == 0 && (*((_DWORD *)v4 + 29) & 0x1000) != 0 && (int)(*((_DWORD *)v4 + 34) - v98) > 0 )
  {
    v40[13] |= 0x20u;
    v88 = *((_DWORD *)v4 + 34);
    if ( v88 - v98 > 0xFFFF )
      *((_WORD *)v40 + 9) = -1;
    else
      *((_WORD *)v40 + 9) = __ROR2__(v88 - v98, 8);
  }
  else
  {
    *((_WORD *)v40 + 9) = 0;
  }
  if ( v95 == 20 )
  {
    v99 = 0;
  }
  else
  {
    TcpOptionsForTcbAckSend(v4, v40, v95, v100);
    v99 = 1;
  }
  v50 = 192LL * v100;
  ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v50 + 48);
  if ( v49 )
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v50 + 60);
  if ( (v4[85] & 0x20) != 0 )
  {
    v89 = v4[104];
    v90 = *((_DWORD *)v4 + 112);
    v91 = *(_QWORD *)(v89 + 40);
    if ( *(_DWORD *)(v91 + 4) > v90 )
    {
      *(_DWORD *)(v91 + 4) = v90;
      v89 = v4[104];
      v90 = *((_DWORD *)v4 + 112);
    }
    v92 = *(unsigned int **)(v89 + 40);
    if ( *v92 < v90 )
    {
      *v92 = v90;
      v89 = v4[104];
      v90 = *((_DWORD *)v4 + 112);
    }
    if ( *((_DWORD *)v4 + 162) == *((_DWORD *)v4 + 108) && (v93 = *(_QWORD *)(v89 + 40), *(_DWORD *)(v93 + 44) == v90) )
    {
      ++*(_DWORD *)(v93 + 12);
      ++*(_DWORD *)(*(_QWORD *)(v4[104] + 40) + 40LL);
    }
    else
    {
      v94 = *(_QWORD *)(v89 + 40);
      if ( *(_DWORD *)(v94 + 40) )
      {
        *(_DWORD *)(v94 + 40) = 0;
        ++*(_DWORD *)(*(_QWORD *)(v4[104] + 40) + 8LL);
      }
    }
    if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
      ++*(_DWORD *)(*(_QWORD *)(v4[104] + 40) + 16LL);
    *(_DWORD *)(*(_QWORD *)(v4[104] + 40) + 44LL) = *((_DWORD *)v4 + 112);
  }
  v51 = *((_WORD *)v4 + 340);
  if ( v51 && (v51 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v4[104] + 16LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids,
      v4,
      *((_DWORD *)v4 + 108) - *((_DWORD *)v4 + 162));
  }
  v52 = v4[103];
  *((_DWORD *)v4 + 162) = *((_DWORD *)v4 + 108);
  v109 = v52;
  if ( v52 )
  {
    v53 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4[2] + 48) + 120LL);
    if ( v53 == IpNlpReferenceNextHop )
    {
      if ( *(_DWORD *)v52 == 1634496585 )
      {
        v71 = *(_QWORD *)(v52 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v71
                                          + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v71 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v52 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v52 + 4));
      }
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK))v53)(v52);
    }
  }
  if ( (v4[15] & 2) == 0 && (*((_DWORD *)v4 + 29) & 0x8000) != 0 )
    TcpTcbKeepAliveSend(v4);
  KeReleaseSpinLock(v4, a3);
  v54 = v4[3];
  v55 = v4[2];
  v56 = v4[101];
  v101 = *((_DWORD *)v4 + 85);
  v96 = *((_WORD *)v4 + 85);
  v107 = v4[102];
  v104 = v54;
  v105 = v55;
  if ( !v54 || !v52 || v99 && (v4[89] & 0x20) == 0 || v31[21] )
  {
LABEL_77:
    memset(v110, 0, 0xC8uLL);
    v110[3] = v107;
    LOWORD(v110[7]) = 6;
    v110[2] = v4 + 14;
    HIDWORD(v110[7]) = v103;
    HIDWORD(v110[6]) = v96;
    v110[1] = v56;
    v110[4] = v54;
    v110[5] = v52;
    HIDWORD(v110[8]) = v101;
    do
    {
      v63 = v31;
      v110[0] = v31;
      if ( v31[20] || v31[40] )
      {
        LOWORD(v110[6]) = -1;
      }
      else
      {
        LOWORD(v110[6]) = 16;
        LOWORD(v110[8]) = v99;
      }
      v31 = (_QWORD *)*v31;
      *v63 = 0LL;
      v64 = *(_QWORD **)(v55 + 40);
      v65 = *(__int64 (__fastcall **)())(*(_QWORD *)(v55 + 48) + 16LL);
      if ( v65 == IpNlpSendDatagrams )
      {
        v66 = *v64 + 72 * (*(unsigned __int16 *)(v64[5] + 4LL) + 7LL);
        *(_DWORD *)(v110[0] + 136LL) &= ~0x2000000u;
        v67 = v64[5];
        if ( (*(_BYTE *)(v67 + 14) & 0x10) != 0 )
          v68 = *(_QWORD *)(v66 + 64);
        else
          LODWORD(v68) = v110[1];
        IppSendDatagramsCommon(0, *(unsigned __int8 *)(v67 + 14), *v64, v68, (unsigned int)v110);
      }
      else
      {
        ((void (__fastcall *)(_QWORD, _QWORD *))v65)(*(_QWORD *)(v55 + 40), v110);
      }
    }
    while ( v31 );
    v52 = v109;
    v4 = v108;
    if ( !v109 )
      return;
    goto LABEL_87;
  }
  v57 = EQoSPolicyEpoch;
  v58 = (*(_DWORD *)(v56 + 48) & 0x40000000) == 0;
  v106 = 0;
  if ( !v58
    || (*(_DWORD *)(v56 + 280) & 1) != 0
    || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v56 + 416), &v106)
    || *(_DWORD *)(v56 + 408) != v106
    || v56 != -632LL && *(_DWORD *)(v56 + 652) != v57 )
  {
    v54 = v104;
    v55 = v105;
    goto LABEL_77;
  }
  v113 = 0;
  v116 = 0;
  v118 = 0;
  memset(v120, 0, sizeof(v120));
  v111[3] = v107;
  LOBYTE(v59) = a3 == 2;
  v111[4] = v104;
  v115 = 6;
  v111[2] = v4 + 14;
  v114 = v96;
  v117 = v103;
  v119 = v101;
  v60 = *(_QWORD *)(v105 + 48);
  v61 = *(int ***)(v105 + 40);
  v111[1] = v56;
  v111[0] = v31;
  v111[5] = v52;
  v112 = 16;
  v62 = *(unsigned __int64 (__fastcall **)(int **, char, _QWORD *))(v60 + 24);
  if ( v62 == IpNlpFastSendDatagram )
    IpNlpFastSendDatagram(v61, v59, v111);
  else
    v62(v61, v59, v111);
LABEL_87:
  v69 = *(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 128LL);
  if ( (char *)v69 != (char *)IpNlpDereferenceNextHop )
  {
    v69(v52);
    return;
  }
  if ( *(_DWORD *)v52 != 1634496585 )
  {
    if ( *(_DWORD *)v52 != 1701736521 )
      return;
    v70 = *(_DWORD *)(v52 + 4);
    if ( v70 == 2 )
    {
      if ( (*(_BYTE *)(v52 + 69) & 9) != 8 )
      {
LABEL_92:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v52);
        return;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v52 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 344LL) + 56LL));
      v70 = *(_DWORD *)(v52 + 4);
    }
    if ( v70 <= 0 )
      KeBugCheck(0x1Cu);
    goto LABEL_92;
  }
  if ( *(_DWORD *)(v52 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress((PVOID)v52);
  }
  else
  {
    v72 = *(_QWORD *)(v52 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v72
                                      + (unsigned int)(*(_DWORD *)(v72 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v72 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v72 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress((PVOID)v52);
    }
  }
}
