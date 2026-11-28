/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C0030CA0
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027B60 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01464E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IpNlpQuerySessionInfo @ 0x1C0031820 (IpNlpQuerySessionInfo.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00319D8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0032820 (OlmQuerySegmentationOffloadSupport.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     TcpUpdateTcbEstats @ 0x1C006B000 (TcpUpdateTcbEstats.c)
 *     IppValidatePathUnderLock @ 0x1C0078EA0 (IppValidatePathUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     TcpRefreshMssForTcb @ 0x1C00BD3A4 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     TcpBwStopInboundEstimation @ 0x1C014E6F0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C014E798 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C01563F8 (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // r13
  __int64 v6; // rdx
  char v7; // r12
  unsigned int v8; // r15d
  __int64 v9; // r14
  __int64 *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 (__fastcall *v13)(); // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r12d
  __int64 v17; // r14
  KIRQL v18; // al
  unsigned int LockArray_high; // r13d
  __int64 v20; // rbx
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rbx
  int v23; // ebx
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
  __int64 v52; // rbx
  __int16 v53; // ax
  __int16 v54; // ax
  __int16 v55; // bx
  __int64 v56; // rcx
  KIRQL v57; // si
  __int64 v58; // rax
  __int16 v59; // cx
  __int64 v60; // rax
  int v61; // edx
  __int64 v62; // r8
  int v63; // r9d
  int v64; // ecx
  int SegmentationOffloadSupport; // eax
  int v66; // ecx
  __int64 result; // rax
  char v68; // r11
  __int64 v69; // r10
  char v70; // r11
  _BYTE *v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // eax
  unsigned __int16 v75; // bx
  unsigned __int16 v76; // cx
  int v77; // ebx
  char v78; // [rsp+40h] [rbp-C0h] BYREF
  KIRQL v79; // [rsp+41h] [rbp-BFh]
  char v80; // [rsp+42h] [rbp-BEh] BYREF
  _BYTE v81[5]; // [rsp+43h] [rbp-BDh] BYREF
  unsigned int v82; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v83; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v85; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v86; // [rsp+70h] [rbp-90h] BYREF
  __int64 v87; // [rsp+78h] [rbp-88h]
  _QWORD *v88; // [rsp+80h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v90[4]; // [rsp+90h] [rbp-70h] BYREF
  int v91; // [rsp+B0h] [rbp-50h]
  int v92; // [rsp+B4h] [rbp-4Ch]
  char *v93; // [rsp+B8h] [rbp-48h]
  __int64 v94; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v98[18]; // [rsp+110h] [rbp+10h] BYREF

  v3 = a3;
  v85 = a3;
  memset(v98, 0, 0x88uLL);
  v6 = *(_QWORD *)(a1 + 928);
  v7 = 1;
  v8 = 0;
  if ( !v6 || (*(_DWORD *)(a1 + 816) & 0x20) != 0 )
    v84 = 0LL;
  else
    v84 = *(_QWORD *)(v6 + 8);
  v98[14] = v6;
  v9 = v6;
  v83 = v6;
  if ( a2 )
  {
    v98[0] = a2;
    LOBYTE(v98[1]) = 17;
  }
  v10 = *(__int64 **)(a1 + 24);
  v88 = v98;
  v11 = *(_QWORD *)(a1 + 920);
  v89 = 0LL;
  v87 = v11;
  v12 = *(_QWORD *)(a1 + 16);
  v86 = v10;
  v13 = *(__int64 (__fastcall **)())(*(_QWORD *)(v12 + 48) + 80LL);
  if ( v13 == IpNlpQueryPathInformation )
  {
    v14 = *v10;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v15 = **(_QWORD **)(v14 + 8);
    if ( *(_DWORD *)(v15 + 20) != *((_DWORD *)v10 + 6) )
    {
      RtlAcquireScalableWriteLock(v15 + 768, &LockHandle);
      IppValidatePathUnderLock(v10, v72);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = v98[14];
    }
    v16 = *((_DWORD *)v10 + 7);
    if ( v6 )
    {
      if ( *(_DWORD *)v6 == 1634496585 )
      {
        IppDereferenceLocalAddress(v6);
      }
      else if ( *(_DWORD *)v6 == 1701736521 )
      {
        if ( *(_DWORD *)(v6 + 4) == 2 && (*(_BYTE *)(v6 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(v6 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v6);
      }
    }
    v17 = **(_QWORD **)(*v10 + 8) + 768LL;
    v18 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = LockArray_high & *(_DWORD *)(v17 + 8);
    v79 = v18;
    v21 = (volatile signed __int32 *)(v17 + ((v20 + 1) << 6));
    memset(&v96, 0, sizeof(v96));
    _InterlockedIncrement(v21);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
    {
      _InterlockedDecrement(v21);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v96);
      _InterlockedIncrement(v21);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v22 = v10[21];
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
    KeLowerIrql(v79);
    if ( v22 && *(_DWORD *)v22 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v22 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(**(_QWORD **)(v22 + 8) + 40LL) + 288LL))(
          v10,
          *(_QWORD *)(*v10 + 8));
      }
      else
      {
        IppDereferenceNeighbor(v22);
        v22 = 0LL;
      }
    }
    v98[14] = v22;
    IppFillPathInformation(v10, v87, v98, &v89);
    v9 = v83;
    v3 = v85;
    v23 = 0;
    HIDWORD(v98[15]) = v16;
    v7 = 1;
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64 **))v13)(&v86);
  }
  if ( v23 >= 0 )
    v8 = v89;
  if ( v98[0] && v3 )
    *v3 = 1;
  v24 = *(_DWORD *)(a1 + 816);
  if ( v23 < 0 )
  {
    *(_DWORD *)(a1 + 816) = v24 | 4;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_94;
  }
  v25 = v98[14];
  v26 = v24 ^ (32 * LOBYTE(v98[15]));
  *(_DWORD *)(a1 + 176) = HIDWORD(v98[15]);
  v27 = WORD1(v98[1]);
  v28 = v24 ^ v26 & 0x20;
  v78 = 0;
  *(_QWORD *)(a1 + 928) = v25;
  *(_DWORD *)(a1 + 816) = v28;
  *(_WORD *)(a1 + 820) = v27;
  if ( (v28 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFF9FFFF;
  }
  else if ( (*(_DWORD *)(a1 + 120) & 0x200) != 0 )
  {
    if ( v25 == v9 )
      v7 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v29 = *(_QWORD *)(a1 + 16);
  v90[2] = 0LL;
  v94 = 1LL;
  v91 = 0;
  v90[0] = *(_QWORD *)(v29 + 40);
  v90[3] = *(_QWORD *)(a1 + 920);
  v30 = *(_QWORD *)(a1 + 24);
  v92 = 14;
  v90[1] = **(_QWORD **)(*(_QWORD *)v30 + 8LL);
  v93 = &v78;
  v31 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 248LL);
  if ( (char *)v31 == (char *)IpNlpQuerySessionInfo )
    SessionInfo = IpNlpQuerySessionInfo(v90);
  else
    SessionInfo = v31(v90);
  if ( SessionInfo < 0 )
  {
    v33 = 0;
    v78 = 0;
  }
  else
  {
    v33 = v78;
  }
  v34 = BYTE1(v98[15]);
  if ( BYTE1(v98[15]) || !v33 )
    v35 = 0x10000;
  else
    v35 = 0;
  v36 = *(_QWORD *)(a1 + 16);
  v37 = v35 | *(_DWORD *)(a1 + 816) & 0xFFFEFFFF;
  *(_DWORD *)(a1 + 816) = v37;
  if ( *(_WORD *)(v36 + 24) == 23 )
  {
    if ( v34 )
      *(_DWORD *)(a1 + 816) = v37 & 0xFFFFFFFD;
  }
  else
  {
    v34 = 0;
  }
  if ( v7 == 1 )
  {
    v38 = *(unsigned __int16 *)(a1 + 166);
    v39 = v98[2];
    v82 = v98[2];
    if ( (_WORD)v38
      && (unsigned __int16)(v38 + 20) >= (unsigned __int16)v38
      && v38 + 20 >= (unsigned __int64)v8
      && LODWORD(v98[2]) >= (unsigned int)v38 - (unsigned __int64)v8 + 20 )
    {
      v39 = v38 - v8 + 20;
      v82 = v39;
    }
    v40 = *(_WORD *)(v36 + 24);
    if ( v40 == 2 )
    {
      v41 = 0;
    }
    else
    {
      if ( v40 != 23 )
        goto LABEL_44;
      v41 = 41;
    }
    IpSecLookupApplicableOverheadToTcpConnection(
      v41,
      *(_QWORD *)(a1 + 912),
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 912),
      v39,
      (__int64)&v82);
    v39 = v82;
LABEL_44:
    v42 = 1240;
    if ( (*(_BYTE *)(a1 + 803) & 2) == 0 || !v39 )
    {
      v39 = 556;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
        v39 = 1240;
    }
    v43 = 32;
    if ( (*(_BYTE *)(a1 + 801) & 4) == 0 )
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
    *(_DWORD *)(a1 + 168) = v44;
    if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
    {
      v73 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
      if ( *(_DWORD *)(v73 + 116) < v44 )
        *(_DWORD *)(v73 + 116) = v44;
      v74 = *(_DWORD *)(a1 + 168);
      if ( *(_DWORD *)(v73 + 120) > v74 )
        *(_DWORD *)(v73 + 120) = v74;
    }
  }
  v45 = *(_QWORD *)(a1 + 24);
  v46 = v98[12];
  if ( v45
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v45 + 8LL) + 48LL) + 20LL) == 131
    && v98[12] <= 0x5F5E0FFuLL )
  {
    v46 = 99999999LL;
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0 && v46 <= 0x3B9ACA00 )
    v46 = 1000000000LL;
  if ( *(char *)(a1 + 800) >= 0 && v46 )
  {
    if ( (*(_BYTE *)(a1 + 806) & 0x40) != 0 )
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
      if ( *(_DWORD *)(a1 + 728) < 0x3E8u )
        v47 *= 8;
    }
    if ( _bittest16((const signed __int16 *)(a1 + 124), 8u) )
    {
      *(_DWORD *)(a1 + 808) = v47;
    }
    else if ( v47 > *(_DWORD *)(a1 + 768) )
    {
      v48 = *(_DWORD *)(a1 + 168);
      v49 = 0xFFFF << *(_BYTE *)(a1 + 813);
      *(_DWORD *)(a1 + 768) = v47;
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
        *(_DWORD *)(a1 + 768) = v51;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v52 = a1 + 936;
  v53 = *(_WORD *)(a1 + 784) & 0x40;
  if ( LOBYTE(v98[5]) )
  {
    if ( !v53 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 784) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v53 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 48LL) + 44LL) )
  {
    TcpBwStopOutboundEstimation(a1, 1LL);
  }
  v54 = *(_WORD *)(a1 + 784) & 0x80;
  if ( LOBYTE(v98[8]) )
  {
    if ( !v54 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 784) |= 0x80u;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v52 + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v52 + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v54 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v52 + 56LL) + 44LL) )
  {
    TcpBwStopInboundEstimation(a1, 1LL);
  }
  v55 = *(_WORD *)(a1 + 112);
  v56 = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0 )
  {
    v59 = 0;
  }
  else if ( v56 && dword_1C0220954 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56 + 8LL) + 56LL) != 1 )
  {
    v59 = 0;
  }
  else
  {
    v57 = KfRaiseIrql(2u);
    memset(&v97, 0, sizeof(v97));
    _InterlockedIncrement(&dword_1C0221848);
    if ( !KeTestSpinLock(&qword_1C0221840) )
    {
      _InterlockedDecrement(&dword_1C0221848);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0221840, &v97);
      _InterlockedIncrement(&dword_1C0221848);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
    }
    v58 = qword_1C0223280;
    if ( (__int64 *)qword_1C0223280 == &qword_1C0223280 )
      goto LABEL_84;
    v75 = __ROR2__(v55, 8);
    while ( 1 )
    {
      v76 = __ROR2__(*(_WORD *)(v58 + 16), 8);
      if ( v76 <= v75 && v75 < (unsigned __int16)(*(_WORD *)(v58 + 18) + v76) )
        break;
      v58 = *(_QWORD *)v58;
      if ( (__int64 *)v58 == &qword_1C0223280 )
        goto LABEL_84;
    }
    if ( (__int64 *)v58 == &qword_1C0223280 || !v58 )
    {
LABEL_84:
      _InterlockedDecrement(&dword_1C0221848);
      KeLowerIrql(v57);
      v59 = 1;
    }
    else
    {
      v77 = *(_DWORD *)(v58 + 20);
      _InterlockedDecrement(&dword_1C0221848);
      KeLowerIrql(v57);
      v59 = v77 != 0;
    }
  }
  *(_WORD *)(a1 + 814) = v59 | *(_WORD *)(a1 + 814) & 0xFFFE;
  v60 = *(_QWORD *)(a1 + 928);
  if ( !v60 || (v61 = *(_DWORD *)(a1 + 816), (v61 & 0x20) != 0) )
  {
    *(_WORD *)(a1 + 792) = 200;
    if ( (*(_DWORD *)(a1 + 816) & 0x20) != 0 )
      *(_BYTE *)(a1 + 795) = 1;
    else
      *(_BYTE *)(a1 + 795) = 2;
LABEL_143:
    *(_DWORD *)(a1 + 816) |= 4u;
    goto LABEL_94;
  }
  v62 = *(_QWORD *)(v60 + 8);
  v63 = *(_DWORD *)(a1 + 764);
  v64 = v63 << 8 >> 8;
  if ( v64 < 5 )
  {
    v68 = *(_BYTE *)(a1 + 804);
    v69 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8);
    *(_WORD *)(a1 + 792) = *(_WORD *)((char *)&TcpTemplates + v69 + 8);
    v70 = v68 & 0x20;
    if ( !v70 )
      *(_BYTE *)(a1 + 795) = *((_BYTE *)&TcpTemplates + v69 + 13);
    if ( !TcpSupplementalRos && (v63 & 0x1000000) == 0 && (unsigned int)(v64 - 3) > 1 )
    {
      v71 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v71 )
      {
        if ( v71 != (_BYTE *)-80LL )
        {
          if ( v71[88] )
            *(_WORD *)(a1 + 792) = (unsigned __int8)v71[82];
          if ( v71[92] && !v70 )
            *(_BYTE *)(a1 + 795) = v71[80];
        }
      }
    }
  }
  if ( !v62 )
    goto LABEL_143;
  if ( v84 )
  {
    if ( v84 != v62 )
      *(_DWORD *)(a1 + 816) = v61 | 4;
  }
  else if ( (v61 & 4) == 0 && !v34 )
  {
    LODWORD(v83) = 0;
    LODWORD(v84) = 0;
    LODWORD(v85) = 0;
    v81[0] = 0;
    v80 = 0;
    SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                   a1,
                                   (unsigned int)&v83,
                                   (unsigned int)&v84,
                                   (unsigned int)&v85,
                                   (__int64)v81,
                                   (__int64)&v80);
    v66 = *(_DWORD *)(a1 + 816);
    if ( SegmentationOffloadSupport < 0 )
      *(_DWORD *)(a1 + 816) = v66 & 0xFFFFFFFD;
    else
      *(_DWORD *)(a1 + 816) = v66 | 2;
  }
LABEL_94:
  result = *(unsigned int *)(a1 + 168);
  if ( *(_DWORD *)(a1 + 200) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 200) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 204) < (unsigned int)result )
      *(_DWORD *)(a1 + 204) = result;
  }
  return result;
}
