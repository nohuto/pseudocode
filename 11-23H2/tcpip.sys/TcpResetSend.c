/*
 * XREFs of TcpResetSend
 * Callers:
 *     TcpDiscardReceive
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetSendDatagramsAf
 *     McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryMicrosecondCount
 *     TcpTimerUpdateOnDemandQuotas
 */

int TcpResetSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const IN_ADDR *a5, int a6, ...)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v10; // rbx
  char v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbp
  char *v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rcx
  _BYTE *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rcx
  int v24; // edx
  bool v25; // sf
  unsigned __int64 MicrosecondCount; // rax
  UCHAR v27; // al
  __int64 v28; // r8
  int v30; // [rsp+40h] [rbp-78h]
  int v31; // [rsp+68h] [rbp-50h]
  __int64 v32; // [rsp+80h] [rbp-38h]
  __int64 v34; // [rsp+F0h] [rbp+38h] BYREF
  va_list va1; // [rsp+F8h] [rbp+40h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]

  va_start(va1, a6);
  va_start(va, a6);
  v34 = va_arg(va1, _QWORD);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = LockArray_high;
  v10 = &TimerTable[51 * LockArray_high];
  if ( (_BYTE)v34
    || (v25 = *((_DWORD *)v10 + 96) - 1 < 0, --*((_DWORD *)v10 + 96), !v25)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        LODWORD(v12) = TcpTimerUpdateOnDemandQuotas(v10, MicrosecondCount / 0x3E8),
        v25 = *((_DWORD *)v10 + 96) - 1 < 0,
        --*((_DWORD *)v10 + 96),
        !v25) )
  {
    v11 = 20;
    v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            20LL,
            8LL,
            (__int64)TcpSendDatagramsComplete,
            0LL);
    v17 = v12;
    if ( v12 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v13, v15, v16) )
      {
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 10LL) + *(_QWORD *)(v17 + 16) + 16LL) = 0LL;
      }
      v19 = *(_QWORD *)(v17 + 8);
      v20 = *(_QWORD *)(v19 + 8);
      if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      {
        v21 = *(_BYTE **)(v20 + 24);
      }
      else
      {
        v21 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v22 = *(unsigned int *)(v19 + 16);
      *(_WORD *)&v21[v22] = *(_WORD *)(a2 + 2);
      *(_WORD *)&v21[v22 + 2] = *(_WORD *)a2;
      if ( (*(_BYTE *)(a2 + 13) & 0x10) != 0 )
      {
        v11 = 4;
        *(_DWORD *)&v21[v22 + 4] = *(_DWORD *)(a2 + 8);
        *(_DWORD *)&v21[v22 + 8] = *(_DWORD *)(a2 + 8);
      }
      else
      {
        *(_DWORD *)&v21[v22 + 4] = 0;
        *(_DWORD *)&v21[v22 + 8] = _byteswap_ulong(
                                     (*(_BYTE *)(a2 + 13) & 1)
                                   + ((*(unsigned __int8 *)(a2 + 13) >> 1) & 1)
                                   + _byteswap_ulong(*(_DWORD *)(a2 + 4)));
      }
      v21[v22 + 13] = v11;
      *(_DWORD *)&v21[v22 + 14] = 0;
      v21[v22 + 12] = 80;
      *(_WORD *)&v21[v22 + 18] = 0;
      v23 = 192 * v32;
      ++*(_QWORD *)(v23 + *(_QWORD *)(a3 + 128) + 48);
      ++*(_DWORD *)(v23 + *(_QWORD *)(a3 + 128) + 60);
      LODWORD(v34) = *(_DWORD *)&v21[v22];
      if ( unk_1C0222701 < 0 )
      {
        InetFormatLocalSockAddrAtDispatchLevel(a3, 0, a4, *(_WORD *)&v21[v22]);
        v18 = InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a3 + 24), 0, 1, a5, (SCOPE_ID)a6, *(_WORD *)&v21[v22 + 2]);
        if ( unk_1C0222701 < 0 )
        {
          v27 = SOCKADDR_SIZE(*(_WORD *)(a3 + 24));
          v30 = v27;
          McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v27, v28, a1);
        }
      }
      if ( a1 )
      {
        v24 = *(_DWORD *)(a1 + 452);
      }
      else
      {
        v24 = 0;
      }
      LODWORD(v12) = InetSendDatagramsAf(
                       a3,
                       v17,
                       0LL,
                       (__int64)v18,
                       0LL,
                       a4,
                       (__int64)a5,
                       a6,
                       v30,
                       0LL,
                       **(_QWORD **)(a4 + 8),
                       (__int64)va,
                       4 * ((unsigned __int8)v21[v22 + 12] >> 4),
                       v31,
                       0,
                       v24);
    }
  }
  return v12;
}
