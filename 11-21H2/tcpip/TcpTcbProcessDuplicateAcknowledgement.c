/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(PKSPIN_LOCK SpinLock, char a2, __int64 a3, unsigned int *a4)
{
  unsigned __int16 v5; // bx
  unsigned int v6; // ebp
  unsigned __int16 v7; // cx
  unsigned int v8; // r15d
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF

  v5 = *((_WORD *)SpinLock + 60);
  v6 = *a4;
  v7 = v5;
  v8 = a4[1];
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
  {
    v7 = v5;
    if ( (byte_1C0219083 & 1) != 0 )
    {
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
        (unsigned int)&v16,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 48),
        *((_DWORD *)SpinLock + 49),
        1,
        *((_DWORD *)SpinLock + 31),
        SpinLock,
        0LL);
      v7 = *((_WORD *)SpinLock + 60);
    }
  }
  if ( (v7 & 0x300) == 0 )
    goto LABEL_6;
  if ( (*((_BYTE *)SpinLock + 697) & 1) == 0 )
    goto LABEL_37;
  if ( (v7 & 0x300) != 0x300 )
  {
    if ( a2 && (SpinLock[89] & 0x8000000) == 0 )
    {
      if ( (unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock) )
        return;
      goto LABEL_6;
    }
LABEL_37:
    TcpTerminateSpuriousRtoDetection(SpinLock, HIBYTE(v7) & 3, 768LL, a4);
  }
LABEL_6:
  v10 = *((unsigned __int16 *)SpinLock + 60) >> 14;
  if ( !v10 )
  {
    if ( (*((_BYTE *)SpinLock + 702) & 0x40) != 0 )
    {
      if ( (SpinLock[89] & 0x10000000) == 0 && ((SpinLock[118] & 8) != 0 || *((_BYTE *)SpinLock + 160) != 3) )
      {
        if ( *((_BYTE *)SpinLock + 160) < 3u )
          goto LABEL_12;
LABEL_14:
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        return;
      }
    }
    else if ( *((_BYTE *)SpinLock + 160) != 3 )
    {
      if ( *((_BYTE *)SpinLock + 160) >= 3u )
        goto LABEL_14;
      if ( (*((_BYTE *)SpinLock + 697) & 1) == 0 )
        goto LABEL_27;
      if ( *((_DWORD *)SpinLock + 31) - *((_DWORD *)SpinLock + 223) >= 0 )
      {
LABEL_12:
        if ( (*((_BYTE *)SpinLock + 697) & 1) != 0 && !a2 )
          goto LABEL_14;
LABEL_27:
        TcpLimitedTransmitTcbSend(SpinLock);
        return;
      }
    }
    TcpEnterLossRecovery(SpinLock);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a2 && (*((_BYTE *)SpinLock + 122) & 0x60) == 0 )
    {
      v12 = TcpComputeRtoTcbSend(SpinLock);
      *((_DWORD *)SpinLock + 163) = v12;
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v12, v8, v6, 0);
    }
    if ( (*((_BYTE *)SpinLock + 697) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock);
      return;
    }
    if ( *((_BYTE *)SpinLock + 160) > 3u
      && _bittest16((const signed __int16 *)SpinLock + 355, 9u)
      && (unsigned __int8)((SpinLock[87] & 7) - 1) <= 4u )
    {
      *((_DWORD *)SpinLock + 48) += *((_DWORD *)SpinLock + 41);
    }
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_43:
    TcpTcbDelay((__int64)SpinLock, LockArray_high);
    goto LABEL_14;
  }
  if ( v11 == 1 )
  {
    if ( (SpinLock[15] & 0x300) != 0 || (v5 & 0x300) != 0x200 )
      goto LABEL_14;
    v13 = TcpComputeRtoTcbSend(SpinLock);
    MicrosecondCount = TcpQueryMicrosecondCount(v6, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v13, MicrosecondCount / 0x3E8, v6, 0);
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    LockArray_high = v6;
    goto LABEL_43;
  }
}
