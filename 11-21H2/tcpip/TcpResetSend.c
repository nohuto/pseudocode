/*
 * XREFs of TcpResetSend @ 0x1C008A690
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsAf @ 0x1C008A8A8 (InetSendDatagramsAf.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C00977D8 (TcpTimerUpdateOnDemandQuotas.c)
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C013361C (McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer.c)
 */

__int64 TcpResetSend(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, ...)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v10; // rbx
  char v11; // r12
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbp
  unsigned int v17; // r9d
  __int64 v18; // rbx
  __int64 v19; // rcx
  _BYTE *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rcx
  bool v23; // sf
  unsigned __int64 MicrosecondCount; // rax
  UCHAR v25; // al
  int v26; // r8d
  __int64 v27; // r9
  int BugCheckOnFailure; // [rsp+20h] [rbp-98h]
  int v29; // [rsp+40h] [rbp-78h]
  __int64 v30; // [rsp+80h] [rbp-38h]
  __int64 v31; // [rsp+80h] [rbp-38h]
  __int64 v33; // [rsp+F0h] [rbp+38h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]
  __int64 v35; // [rsp+F8h] [rbp+40h]
  va_list va1; // [rsp+100h] [rbp+48h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v33 = va_arg(va1, _QWORD);
  v35 = va_arg(va1, _QWORD);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = LockArray_high;
  v10 = &TimerTable[51 * LockArray_high];
  if ( (_BYTE)v33
    || (v23 = *((_DWORD *)v10 + 96) - 1 < 0, --*((_DWORD *)v10 + 96), !v23)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v23 = *((_DWORD *)v10 + 96) - 1 < 0,
        --*((_DWORD *)v10 + 96),
        !v23) )
  {
    v11 = 20;
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               TcpSendNetBufferListPool,
               260LL,
               20LL,
               8LL,
               TcpSendDatagramsComplete,
               0LL);
    v16 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v13, v15) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
      v18 = *(_QWORD *)(v16 + 8);
      v19 = *(_QWORD *)(v18 + 8);
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
        v20 = *(_BYTE **)(v19 + 24);
      else
        v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
      v21 = *(unsigned int *)(v18 + 16);
      *(_WORD *)&v20[v21] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v20[v21 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v11 = 4;
        *(_DWORD *)&v20[v21 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v20[v21 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v20[v21 + 4] = 0;
        *(_DWORD *)&v20[v21 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v20[v21 + 13] = v11;
      *(_DWORD *)&v20[v21 + 14] = 0;
      v20[v21 + 12] = 80;
      *(_WORD *)&v20[v21 + 18] = 0;
      v22 = 192 * v30;
      ++*(_QWORD *)(v22 + *(_QWORD *)(a3 + 128) + 48);
      ++*(_DWORD *)(v22 + *(_QWORD *)(a3 + 128) + 60);
      LODWORD(v33) = *(_DWORD *)&v20[v21];
      if ( byte_1C0219081 < 0 )
      {
        v31 = InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v20[v21]);
        v17 = (unsigned int)InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(a3 + 24),
                              0,
                              1,
                              a5,
                              a6,
                              *(_WORD *)&v20[v21 + 2]);
        if ( byte_1C0219081 < 0 )
        {
          v25 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v25,
            v26,
            a1,
            BugCheckOnFailure,
            v26,
            v25,
            v31,
            v25,
            v27,
            v35);
        }
      }
      return InetSendDatagramsAf(
               a3,
               v16,
               0,
               v17,
               0LL,
               a4,
               a5,
               a6,
               v29,
               0LL,
               **(_QWORD **)(a4 + 8),
               (__int64)va,
               4 * ((unsigned __int8)v20[v21 + 12] >> 4));
    }
  }
  return result;
}
