/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C00680DC
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     IpNlpReferenceNextHop @ 0x1C0068470 (IpNlpReferenceNextHop.c)
 *     IpNlpDereferenceNextHop @ 0x1C00684A0 (IpNlpDereferenceNextHop.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     TcpTcbEcnCodepoint @ 0x1C00686A8 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1C006873C (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0068774 (TcpComputeTcbRcvWnd.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     EQoSReferenceQoSFlow @ 0x1C00CF96E (EQoSReferenceQoSFlow.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01346A4 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, __int64 *a2)
{
  __int64 *v2; // r14
  PKSPIN_LOCK v3; // rdi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // r15
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rbx
  unsigned int v20; // ebp
  unsigned int v21; // esi
  __int64 v22; // rax
  char *v23; // rax
  char *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  void (__fastcall *v27)(KSPIN_LOCK); // rax
  KSPIN_LOCK v28; // rcx
  void (__fastcall *v29)(__int64); // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-C8h]
  int Priority; // [rsp+28h] [rbp-C0h]
  _QWORD v32[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v33[2]; // [rsp+90h] [rbp-58h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x8000u;
  v2 = v32;
  v3 = SpinLock;
  v32[0] = 0LL;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 698) & 4) == 0 && (SpinLock[89] & 0x100) == 0 || *((_DWORD *)SpinLock + 295) )
  {
    if ( v2 != v32 )
      return;
    goto LABEL_37;
  }
  v4 = (_DWORD *)SpinLock[3];
  if ( v4[7] != *((_DWORD *)SpinLock + 43) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || *((char *)v3 + 710) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    Priority = 0;
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v33[1] = 0LL;
    v33[0] = v3;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v33,
      (_DWORD)v3,
      BugCheckOnFailure,
      Priority);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal((_DWORD)v3, 4, *((_DWORD *)v3 + 168), MicrosecondCount / 0x3E8, LockArray_high, 4);
  v7 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         21LL,
         8LL,
         TcpSendDatagramsComplete,
         0LL);
  *v2 = v7;
  if ( !v7 )
  {
    if ( v2 != v32 )
      return;
    SpinLock = v3;
LABEL_37:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v9, v8, v10) )
  {
    v12 = *(__int64 **)(*v2 + 16);
    *(__int64 *)((char *)v12 + *((unsigned __int16 *)v12 + 5) + 16) = 0LL;
  }
  v15 = *v2;
  v16 = 0LL;
  v17 = *(_QWORD *)(*v2 + 8);
  *(_QWORD *)(*v2 + 208) = *((unsigned int *)v3 + 14);
  v18 = v3[101];
  if ( v18 )
  {
    v19 = v18 + 632;
    if ( *(_QWORD *)(v19 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v19);
      v12 = *(__int64 **)(v19 + 24);
      if ( v12 && (*(_DWORD *)(v19 + 16) & 0x20) == 0 )
      {
        if ( v12[1] )
          v12 += 2;
        v16 = *v12;
        if ( (int)EQoSReferenceQoSFlow(*v12) < 0 )
          v16 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    }
  }
  *(_QWORD *)(v15 + 168) = v16;
  if ( v3[137] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v12, v11, v13, v14) )
    *(_QWORD *)(v15 + 280) = *(_QWORD *)(v3[137] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*v2, v3, 24LL);
  v20 = *((_DWORD *)v3 + 31) - 1;
  v21 = (unsigned int)TcpComputeTcbRcvWnd(v3) >> *((_BYTE *)v3 + 709);
  if ( v21 > 0xFFFF )
    LOWORD(v21) = -1;
  v22 = *(_QWORD *)(v17 + 8);
  if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
    v23 = *(char **)(v22 + 24);
  else
    v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
  v24 = &v23[*(unsigned int *)(v17 + 16)];
  *(_WORD *)v24 = *((_WORD *)v3 + 56);
  *((_WORD *)v24 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v24 + 1) = _byteswap_ulong(v20);
  *((_DWORD *)v24 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 108));
  v24[13] = TcpTcbEcnFlags(v3, v20, 1LL) | 0x10;
  *((_WORD *)v24 + 7) = __ROR2__(v21, 8);
  v24[12] = 80;
  *((_DWORD *)v24 + 4) = 0;
  v24[20] = 0;
  TcpTcbEcnCodepoint(v25, v20, 1LL, v17 + 80);
  if ( v2 == v32 )
  {
    v26 = v3[103];
    if ( v26 )
    {
      v27 = *(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 120LL);
      v28 = v3[103];
      if ( (char *)v27 == (char *)IpNlpReferenceNextHop )
        IpNlpReferenceNextHop(v28);
      else
        v27(v28);
    }
    _InterlockedIncrement((volatile signed __int32 *)v3 + 26);
    KeReleaseSpinLockFromDpcLevel(v3);
    InetSendDatagramsOnPathAf(
      v3[2],
      *v2,
      0,
      0,
      v3[102],
      v3[3],
      v26,
      6,
      v3[101],
      (__int64)(v3 + 14),
      21,
      16,
      0,
      *((_WORD *)v3 + 85),
      *((_DWORD *)v3 + 85));
    if ( v26 )
    {
      v29 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v3[2] + 48) + 128LL);
      if ( (char *)v29 == (char *)IpNlpDereferenceNextHop )
        IpNlpDereferenceNextHop(v26);
      else
        v29(v26);
    }
    if ( !*((_DWORD *)v3 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(v3);
  }
}
