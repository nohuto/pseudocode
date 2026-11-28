/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C004F0F0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002C0E0 (OlmQuerySegmentationOffloadSupport.c)
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpNlpQuerySessionInfo @ 0x1C0050040 (IpNlpQuerySessionInfo.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpRefreshMssForTcb @ 0x1C00B2580 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     TcpBwStopInboundEstimation @ 0x1C0140324 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01403C8 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01441C0 (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v5; // rdx
  char v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64); // rax
  __int64 v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // r8
  int v16; // r12d
  __int64 v17; // r14
  KIRQL v18; // al
  unsigned int LockArray_high; // r13d
  __int64 v20; // rdi
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rdi
  int v23; // edi
  int v24; // edx
  __int64 v25; // r8
  char v26; // cl
  __int16 v27; // ax
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 (__fastcall *v31)(_QWORD *); // rax
  int SessionInfo; // eax
  char v33; // al
  char v34; // r14
  int v35; // ecx
  __int64 v36; // r10
  unsigned int v37; // eax
  __int64 v38; // r8
  unsigned int v39; // ecx
  __int16 v40; // ax
  int v41; // eax
  int v42; // edx
  unsigned int v43; // r8d
  unsigned int v44; // edx
  __int64 v45; // rax
  unsigned __int64 v46; // rdx
  unsigned int v47; // r8d
  unsigned int v48; // r10d
  unsigned int v49; // r11d
  int v50; // r9d
  signed __int64 v51; // rcx
  __int16 v52; // ax
  __int16 v53; // ax
  __int16 v54; // di
  __int64 v55; // rcx
  KIRQL v56; // si
  __int64 v57; // rcx
  __int16 v58; // cx
  __int64 v59; // rax
  int v60; // edx
  __int64 v61; // r8
  int v62; // r9d
  int v63; // ecx
  int v64; // eax
  int v65; // ecx
  __int64 result; // rax
  char v67; // r11
  __int64 v68; // r10
  char v69; // r11
  _BYTE *v70; // rcx
  int v71; // eax
  __int64 v72; // r14
  int v73; // edx
  _DWORD *v74; // rcx
  __int64 v75; // rcx
  unsigned int v76; // eax
  unsigned __int16 v77; // di
  unsigned __int16 v78; // dx
  int v79; // edi
  char v80; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v81; // [rsp+41h] [rbp-BFh]
  bool v82; // [rsp+42h] [rbp-BEh] BYREF
  bool v83; // [rsp+43h] [rbp-BDh] BYREF
  unsigned int v84; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v86; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v87; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v88; // [rsp+70h] [rbp-90h] BYREF
  __int64 v89; // [rsp+78h] [rbp-88h]
  _QWORD *v90; // [rsp+80h] [rbp-80h]
  __int64 v91; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v92[4]; // [rsp+90h] [rbp-70h] BYREF
  int v93; // [rsp+B0h] [rbp-50h]
  int v94; // [rsp+B4h] [rbp-4Ch]
  char *v95; // [rsp+B8h] [rbp-48h]
  __int64 v96; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v100[18]; // [rsp+110h] [rbp+10h] BYREF

  v87 = a3;
  memset(v100, 0, 0x88uLL);
  v5 = *(_QWORD *)(a1 + 824);
  v6 = 1;
  v7 = 0;
  if ( !v5 || (*(_DWORD *)(a1 + 712) & 0x20) != 0 )
    v86 = 0LL;
  else
    v86 = *(_QWORD *)(v5 + 8);
  v100[14] = v5;
  v8 = v5;
  v85 = v5;
  if ( a2 )
  {
    v100[0] = a2;
    LOBYTE(v100[1]) = 17;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v90 = v100;
  v10 = *(_QWORD *)(a1 + 816);
  v91 = 0LL;
  v89 = v10;
  v11 = *(_QWORD *)(a1 + 16);
  v88 = v9;
  v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v11 + 48) + 80LL);
  if ( v12 != IpNlpQueryPathInformation )
  {
    v23 = v12((__int64)&v88);
    goto LABEL_19;
  }
  v13 = *(_QWORD *)v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = *(__int64 **)(v13 + 8);
  v15 = *v14;
  if ( *(_DWORD *)(*v14 + 20) != *(_DWORD *)(v9 + 24) )
  {
    v72 = v15 + 768;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 768), &LockHandle);
    v73 = 0;
    if ( *(int *)(v72 + 8) >= 0 )
    {
      v74 = (_DWORD *)(v72 + 64);
      do
      {
        while ( *v74 )
          ;
        ++v73;
        v74 += 16;
      }
      while ( v73 <= *(_DWORD *)(v72 + 8) );
    }
    IppValidatePathUnderLock(v9);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = v100[14];
  }
  v16 = *(_DWORD *)(v9 + 28);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      IppDereferenceLocalAddress(v5);
      goto LABEL_8;
    }
    if ( *(_DWORD *)v5 == 1701736521 )
    {
      v71 = *(_DWORD *)(v5 + 4);
      if ( v71 == 2 )
      {
        if ( (*(_BYTE *)(v5 + 69) & 9) != 8 )
        {
LABEL_126:
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v5);
          goto LABEL_8;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 344LL) + 56LL));
        v71 = *(_DWORD *)(v5 + 4);
      }
      if ( v71 <= 0 )
        KeBugCheck(0x1Cu);
      goto LABEL_126;
    }
  }
LABEL_8:
  v17 = **(_QWORD **)(*(_QWORD *)v9 + 8LL) + 768LL;
  v18 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = LockArray_high & *(_DWORD *)(v17 + 8);
  v81 = v18;
  v21 = (volatile signed __int32 *)(v17 + ((v20 + 1) << 6));
  memset(&v98, 0, sizeof(v98));
  _InterlockedIncrement(v21);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement(v21);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v98);
    _InterlockedIncrement(v21);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v98);
  }
  v22 = *(_QWORD *)(v9 + 168);
  if ( v22 )
  {
    if ( *(_DWORD *)v22 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 32), 1LL);
    }
    else if ( *(_DWORD *)v22 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v17 + 8)) + 1LL) << 6) + v17));
  KeLowerIrql(v81);
  if ( v22 && *(_DWORD *)v22 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v22 + 8) + 40LL) + 288LL))(
        v9,
        *(_QWORD *)(*(_QWORD *)v9 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v22);
      v22 = 0LL;
    }
  }
  v100[14] = v22;
  IppFillPathInformation(v9, v89, v100, &v91);
  HIDWORD(v100[15]) = v16;
  v8 = v85;
  v23 = 0;
  v6 = 1;
LABEL_19:
  if ( v23 >= 0 )
    v7 = v91;
  if ( v100[0] && v87 )
    *v87 = 1;
  v24 = *(_DWORD *)(a1 + 712);
  if ( v23 < 0 )
  {
    *(_DWORD *)(a1 + 712) = v24 | 4;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_93;
  }
  v25 = v100[14];
  v26 = v24 ^ (32 * LOBYTE(v100[15]));
  *(_DWORD *)(a1 + 172) = HIDWORD(v100[15]);
  v27 = WORD1(v100[1]);
  v28 = v24 ^ v26 & 0x20;
  v80 = 0;
  *(_QWORD *)(a1 + 824) = v25;
  *(_DWORD *)(a1 + 712) = v28;
  *(_WORD *)(a1 + 716) = v27;
  if ( (v28 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFF9FFFF;
  }
  else if ( _bittest16((const signed __int16 *)(a1 + 120), 0xAu) )
  {
    if ( v25 == v8 )
      v6 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v29 = *(_QWORD *)(a1 + 16);
  v92[2] = 0LL;
  v96 = 1LL;
  v93 = 0;
  v92[0] = *(_QWORD *)(v29 + 40);
  v92[3] = *(_QWORD *)(a1 + 816);
  v30 = *(_QWORD *)(a1 + 24);
  v94 = 14;
  v92[1] = **(_QWORD **)(*(_QWORD *)v30 + 8LL);
  v95 = &v80;
  v31 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 248LL);
  if ( (char *)v31 == (char *)IpNlpQuerySessionInfo )
    SessionInfo = IpNlpQuerySessionInfo(v92);
  else
    SessionInfo = v31(v92);
  if ( SessionInfo < 0 )
  {
    v33 = 0;
    v80 = 0;
  }
  else
  {
    v33 = v80;
  }
  v34 = BYTE1(v100[15]);
  if ( BYTE1(v100[15]) || !v33 )
    v35 = 0x10000;
  else
    v35 = 0;
  v36 = *(_QWORD *)(a1 + 16);
  v37 = v35 | *(_DWORD *)(a1 + 712) & 0xFFFEFFFF;
  *(_DWORD *)(a1 + 712) = v37;
  if ( *(_WORD *)(v36 + 24) == 23 )
  {
    if ( v34 )
      *(_DWORD *)(a1 + 712) = v37 & 0xFFFFFFFD;
  }
  else
  {
    v34 = 0;
  }
  if ( v6 == 1 )
  {
    v38 = *(unsigned __int16 *)(a1 + 162);
    v39 = v100[2];
    v84 = v100[2];
    if ( (_WORD)v38
      && (unsigned __int16)(v38 + 20) >= (unsigned __int16)v38
      && v38 + 20 >= (unsigned __int64)v7
      && LODWORD(v100[2]) >= (unsigned int)v38 - (unsigned __int64)v7 + 20 )
    {
      v39 = v38 - v7 + 20;
      v84 = v39;
    }
    v40 = *(_WORD *)(v36 + 24);
    if ( v40 == 2 )
    {
      v41 = 0;
    }
    else
    {
      if ( v40 != 23 )
        goto LABEL_43;
      v41 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v41,
      *(_QWORD *)(a1 + 808),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 808),
      v39,
      (__int64)&v84);
    v39 = v84;
LABEL_43:
    v42 = 1240;
    if ( (*(_BYTE *)(a1 + 699) & 2) == 0 || !v39 )
    {
      v39 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v39 = 1240;
    }
    v43 = 32;
    if ( (*(_BYTE *)(a1 + 697) & 4) == 0 )
      v43 = 20;
    if ( v39 <= v43 )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
        v42 = 556;
    }
    else
    {
      v42 = v39;
    }
    v44 = v42 - v43;
    *(_DWORD *)(a1 + 164) = v44;
    if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
    {
      v75 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL);
      v76 = v44;
      if ( *(_DWORD *)(v75 + 116) < v44 )
      {
        *(_DWORD *)(v75 + 116) = v44;
        v76 = *(_DWORD *)(a1 + 164);
      }
      if ( *(_DWORD *)(v75 + 120) > v76 )
        *(_DWORD *)(v75 + 120) = v76;
    }
  }
  v45 = *(_QWORD *)(a1 + 24);
  v46 = v100[12];
  if ( v45
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v45 + 8LL) + 48LL) + 20LL) == 131
    && v100[12] <= 0x5F5E0FFuLL )
  {
    v46 = 99999999LL;
  }
  if ( (*(_DWORD *)(a1 + 712) & 0x20) != 0 && v46 <= 0x3B9ACA00 )
    v46 = 1000000000LL;
  if ( *(char *)(a1 + 696) >= 0 && v46 )
  {
    if ( (*(_BYTE *)(a1 + 703) & 1) != 0 )
    {
      v47 = 16776960;
    }
    else
    {
      if ( v46 < 0x5F5E100 )
      {
        v47 = 0xFFFF;
      }
      else if ( v46 < 0x3B9ACA00 )
      {
        v47 = 0x20000;
      }
      else if ( v46 < 0x9502F9000LL )
      {
        v47 = 0x40000;
      }
      else
      {
        v47 = 1572864;
        if ( v46 < 0x174876E800LL )
          v47 = 0x80000;
      }
      if ( *(_DWORD *)(a1 + 624) < 0x3E8u )
        v47 *= 8;
    }
    if ( _bittest16((const signed __int16 *)(a1 + 122), 8u) )
    {
      *(_DWORD *)(a1 + 704) = v47;
    }
    else if ( v47 > *(_DWORD *)(a1 + 664) )
    {
      v48 = *(_DWORD *)(a1 + 164);
      v49 = 0xFFFF << *(_BYTE *)(a1 + 709);
      *(_DWORD *)(a1 + 664) = v47;
      if ( v48 )
      {
        v50 = v47 / v48;
        if ( v47 / v48 < 4 )
        {
          v51 = 4 * v48;
        }
        else if ( v47 == v50 * v48 )
        {
          v51 = v47;
        }
        else
        {
          v51 = (unsigned int)++v50 * (unsigned __int64)v48;
        }
        if ( v51 > v49 )
        {
          if ( v49 == v50 * v48 )
            LODWORD(v51) = v49;
          else
            LODWORD(v51) = v49 - v49 % v48;
        }
        *(_DWORD *)(a1 + 664) = v51;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v52 = *(_WORD *)(a1 + 680) & 0x40;
  if ( LOBYTE(v100[5]) )
  {
    if ( !v52 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 680) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v52 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1LL);
  }
  v53 = *(_WORD *)(a1 + 680) & 0x80;
  if ( LOBYTE(v100[8]) )
  {
    if ( !v53 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 680) |= 0x80u;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v53 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 56LL) + 44LL) )
  {
    TcpBwStopInboundEstimation(a1, 1LL);
  }
  v54 = *(_WORD *)(a1 + 112);
  v55 = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 712) & 0x20) != 0 )
  {
    v58 = 0;
  }
  else if ( v55 && dword_1C0218534 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 8LL) + 56LL) != 1 )
  {
    v58 = 0;
  }
  else
  {
    v56 = KfRaiseIrql(2u);
    memset(&v99, 0, sizeof(v99));
    _InterlockedIncrement(&dword_1C0219210);
    if ( !KeTestSpinLock(&qword_1C0219208) )
    {
      _InterlockedDecrement(&dword_1C0219210);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0219208, &v99);
      _InterlockedIncrement(&dword_1C0219210);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
    }
    v57 = qword_1C021A100;
    if ( (__int64 *)qword_1C021A100 == &qword_1C021A100 )
      goto LABEL_83;
    v77 = __ROR2__(v54, 8);
    while ( 1 )
    {
      v78 = __ROR2__(*(_WORD *)(v57 + 16), 8);
      if ( v78 <= v77 && v77 < (unsigned __int16)(v78 + *(_WORD *)(v57 + 18)) )
        break;
      v57 = *(_QWORD *)v57;
      if ( (__int64 *)v57 == &qword_1C021A100 )
        goto LABEL_83;
    }
    if ( (__int64 *)v57 == &qword_1C021A100 || !v57 )
    {
LABEL_83:
      _InterlockedDecrement(&dword_1C0219210);
      KeLowerIrql(v56);
      v58 = 1;
    }
    else
    {
      v79 = *(_DWORD *)(v57 + 20);
      _InterlockedDecrement(&dword_1C0219210);
      KeLowerIrql(v56);
      v58 = v79 != 0;
    }
  }
  *(_WORD *)(a1 + 710) = v58 | *(_WORD *)(a1 + 710) & 0xFFFE;
  v59 = *(_QWORD *)(a1 + 824);
  if ( !v59 || (v60 = *(_DWORD *)(a1 + 712), (v60 & 0x20) != 0) )
  {
    v60 = *(_DWORD *)(a1 + 712);
    *(_WORD *)(a1 + 688) = 200;
    if ( (v60 & 0x20) != 0 )
      *(_BYTE *)(a1 + 691) = 1;
    else
      *(_BYTE *)(a1 + 691) = 2;
LABEL_145:
    *(_DWORD *)(a1 + 712) = v60 | 4;
    goto LABEL_93;
  }
  v61 = *(_QWORD *)(v59 + 8);
  v62 = *(_DWORD *)(a1 + 660);
  v63 = v62 << 8 >> 8;
  if ( v63 < 5 )
  {
    v67 = *(_BYTE *)(a1 + 700);
    v68 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8);
    *(_WORD *)(a1 + 688) = *(_WORD *)((char *)&TcpTemplates + v68 + 8);
    v69 = v67 & 0x20;
    if ( !v69 )
      *(_BYTE *)(a1 + 691) = *((_BYTE *)&TcpTemplates + v68 + 13);
    if ( !TcpSupplementalRos && (v62 & 0x1000000) == 0 && (unsigned int)(v63 - 3) > 1 )
    {
      v70 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v70 )
      {
        if ( v70 != (_BYTE *)-80LL )
        {
          if ( v70[88] )
            *(_WORD *)(a1 + 688) = (unsigned __int8)v70[82];
          if ( v70[92] && !v69 )
            *(_BYTE *)(a1 + 691) = v70[80];
        }
      }
    }
  }
  if ( !v61 )
    goto LABEL_145;
  if ( v86 )
  {
    if ( v86 == v61 )
      goto LABEL_93;
    goto LABEL_145;
  }
  if ( (v60 & 4) == 0 && !v34 )
  {
    LODWORD(v85) = 0;
    LODWORD(v86) = 0;
    LODWORD(v87) = 0;
    v83 = 0;
    v82 = 0;
    v64 = OlmQuerySegmentationOffloadSupport(a1, &v85, &v86, &v87, &v83, &v82);
    v65 = *(_DWORD *)(a1 + 712);
    if ( v64 < 0 )
      *(_DWORD *)(a1 + 712) = v65 & 0xFFFFFFFD;
    else
      *(_DWORD *)(a1 + 712) = v65 | 2;
  }
LABEL_93:
  result = *(unsigned int *)(a1 + 164);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}
