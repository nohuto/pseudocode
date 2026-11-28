/*
 * XREFs of TcpTcbReceive @ 0x1C00095A0
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 * Callees:
 *     TcpTcbExtractDatagram @ 0x1C0009EE0 (TcpTcbExtractDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     TcpFreeSendCompletions @ 0x1C0027B48 (TcpFreeSendCompletions.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D2FD8 (InetReleasePktMonContext.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00D3034 (TcpProcessFastDatagramBatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DCEF2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     InetToPktMonDropReason @ 0x1C013E404 (InetToPktMonDropReason.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C0145B9C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C014C4A8 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     TcpDiscardReceive @ 0x1C0151F80 (TcpDiscardReceive.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

void __fastcall TcpTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  _DWORD *v6; // r12
  __int64 v7; // r15
  int v8; // eax
  _QWORD *v9; // r13
  int v10; // ecx
  __int16 v13; // ax
  __int64 v14; // r8
  int v16; // eax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int16 v19; // ax
  __int16 v20; // ax
  _QWORD *v21; // rcx
  _QWORD *v22; // r14
  __int64 v23; // rbx
  __int64 *v24; // r12
  void (__fastcall *v25)(__int64, _QWORD, const wchar_t *, unsigned __int64); // rdx
  _QWORD *v26; // r13
  unsigned __int64 v27; // r9
  const wchar_t *v28; // r8
  _QWORD *v29; // rdi
  _QWORD *v30; // r15
  void (__fastcall *v31)(__int64, _QWORD, const wchar_t *, unsigned __int64); // rax
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v35; // r12d
  _QWORD *v36; // rdi
  int v37; // r13d
  __int64 v38; // r14
  __int16 v39; // ax
  unsigned __int16 v40; // cx
  __int64 PktMonContext; // rax
  __int64 v42; // r15
  __int64 v43; // rax
  __int128 *v44; // rax
  __int128 v45; // xmm0
  _OWORD *v46; // rax
  int v47; // eax
  __int64 v48; // rdi
  unsigned int v49; // r14d
  __int64 v50; // rdx
  char *v51; // r8
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rbx
  int v55; // eax
  unsigned __int64 v56; // rbx
  _QWORD *v57; // rdi
  __int64 v58; // rbx
  _DWORD *v59; // r14
  int v60; // eax
  unsigned __int64 v61; // rbx
  __int64 v62; // [rsp+20h] [rbp-E0h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  char v64; // [rsp+28h] [rbp-D8h]
  int v65; // [rsp+30h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-C8h]
  char v67[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *i; // [rsp+60h] [rbp-A0h]
  __int64 v70; // [rsp+68h] [rbp-98h]
  unsigned int v71; // [rsp+70h] [rbp-90h] BYREF
  int v72; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID *p_Entry; // [rsp+78h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v75; // [rsp+88h] [rbp-78h]
  __int128 v76; // [rsp+90h] [rbp-70h] BYREF
  __int128 v77; // [rsp+A0h] [rbp-60h]
  _OWORD v78[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v79; // [rsp+E0h] [rbp-20h]
  __int128 v80; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v81[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v82[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v83; // [rsp+140h] [rbp+40h] BYREF
  __int128 v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+160h] [rbp+60h]
  int v86; // [rsp+168h] [rbp+68h]

  v6 = a5;
  v68 = a1;
  v85 = 0LL;
  v86 = 0;
  v7 = a1;
  v8 = *(unsigned __int16 *)(a2 + 556);
  v9 = a4;
  v10 = *a5;
  i = a4;
  *(_QWORD *)&v80 = a5;
  v67[0] = 0;
  v71 = 0;
  v72 = 0;
  v84 = 0LL;
  HIDWORD(v84) = -1;
  memset(v78, 0, sizeof(v78));
  v79 = 0LL;
  v83 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  if ( v8 != v10 )
    *(_WORD *)(a2 + 556) = v10;
  v13 = *(_WORD *)(a2 + 814);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0) && (byte_1C0222703 & 0x10) != 0 )
    {
      v63 = *a3;
      v82[1] = 0LL;
      v82[0] = a2;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v82,
        a2,
        2,
        v63);
    }
    TcpDiscardReceive(v7, *a3, (_DWORD)v9, 0, 1, -536853242);
    *a3 = (__int64)v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v14 = *a3;
  p_Entry = &Entry;
  v70 = v14;
  Entry = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16LL);
        v14 = v70;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
        break;
      LOBYTE(v66) = 0;
      LOWORD(v62) = *(_WORD *)(a2 + 114);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64, __int64, __int64, __int64, int, char *))InetInspectReceiveTcpDatagram)(
              a2,
              *(_QWORD *)(a2 + 912),
              *(unsigned __int16 *)(v7 + 24),
              *(unsigned __int16 *)(a2 + 112),
              v62,
              v14,
              *a3,
              v66,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              v67);
      if ( v16 )
      {
        if ( v16 != 2 )
          break;
      }
      else
      {
        TcpDiscardReceive(v7, *a3, *(_QWORD *)*a3, 0, 0, -536853243);
      }
      v33 = *(_QWORD **)*a3;
      *a3 = (__int64)v33;
      if ( v33 == v9 )
        goto LABEL_28;
      v14 = v70;
    }
    v17 = (_QWORD *)*a3;
    v18 = 0LL;
    if ( a6 != (_QWORD *)*a3 )
      v18 = a6;
    a6 = v18;
    v75 = v18;
    TcpTcbExtractDatagram(a2, v17, v78, v6);
    v19 = *(_WORD *)(a2 + 784);
    if ( v19 && (v19 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a2 + 936) + 24LL) += WORD2(v79);
    *(_QWORD *)(a2 + 520) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v20 = *(_WORD *)(a2 + 784);
    if ( v20 && (v20 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
      *(_QWORD *)(**(_QWORD **)(a2 + 936) + 8LL) += WORD2(v79);
    TcpTcbFastDatagram((PKSPIN_LOCK)a2, (__int64)&v83, (__int64)&v76);
    if ( !*(_QWORD *)&v78[0] )
    {
      v21 = *(_QWORD **)*a3;
      *a3 = (__int64)v21;
      if ( v21 == v9 )
        break;
      goto LABEL_83;
    }
    if ( DWORD1(v77) )
    {
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        goto LABEL_85;
      TcpProcessFastDatagramBatch((PKSPIN_LOCK)a2);
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
        break;
    }
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
    if ( !(unsigned __int8)TcpTcbCarefulDatagram(v7, a2, v78, &p_Entry, v6, &v71, &v72, &v83) )
    {
      v35 = v71;
      if ( v71 != 34 )
      {
        v36 = *(_QWORD **)&v78[0];
        v37 = v72;
        v38 = *(_QWORD *)(*(_QWORD *)&v78[0] + 72LL);
        if ( (byte_1C0222706 & 0x20) != 0 )
        {
          if ( v38 )
          {
            v39 = *(_WORD *)v38;
            v40 = *(_WORD *)(v38 + 2);
          }
          else
          {
            v39 = 0;
            v40 = 0;
          }
          InetLogPacketDrop(v78[0], *(unsigned __int16 *)(v7 + 24), 6, v40, v39, v71);
        }
        if ( byte_1C0222880 && v36[1] )
        {
          PktMonContext = InetGetPktMonContext(v7, v36[7]);
          v42 = PktMonContext;
          if ( PktMonContext )
          {
            if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
            {
              memset(v81, 0, sizeof(v81));
              v43 = v36[4];
              LOWORD(v81[0]) = *(_WORD *)(v68 + 24);
              BYTE8(v81[2]) = 6;
              v44 = **(__int128 ***)(v43 + 16);
              if ( LOWORD(v81[0]) == 23 )
              {
                v45 = *v44;
                v46 = (_OWORD *)v36[3];
                *(_OWORD *)((char *)v81 + 8) = v45;
                *(_OWORD *)((char *)&v81[1] + 8) = *v46;
              }
              else
              {
                DWORD2(v81[0]) = *(_DWORD *)v44;
                DWORD2(v81[1]) = *(_DWORD *)v36[3];
              }
              if ( v38 )
                NetioRetreatNetBuffer(*(_QWORD *)(v36[1] + 8LL), 4 * (*(unsigned __int8 *)(v38 + 12) >> 4), 0LL);
              if ( byte_1C0222880 && (*(_DWORD *)(v42 + 56) & 2) != 0 )
              {
                v47 = InetToPktMonDropReason(v35);
                PktMonClientNblDrop(v42, v36[1], 5, (unsigned int)v81, 1, 1, v47, v37);
              }
              if ( v38 )
                NetioAdvanceNetBuffer(*(_QWORD *)(v36[1] + 8LL), 4 * (*(unsigned __int8 *)(v38 + 12) >> 4));
            }
            v7 = v68;
            InetReleasePktMonContext(v68, v36[7]);
          }
          else
          {
            v7 = v68;
          }
        }
        v9 = i;
      }
      v6 = (_DWORD *)v80;
      v48 = *(_QWORD *)&v78[0];
      v49 = *(_DWORD *)v80;
      v50 = *(_QWORD *)(*(_QWORD *)&v78[0] + 8LL);
      v51 = (char *)qword_1C0223158 + 64 * (unsigned __int64)*(unsigned int *)v80;
      if ( *((_QWORD *)v51 + 5) )
        **((_QWORD **)v51 + 6) = v50;
      else
        *((_QWORD *)v51 + 5) = v50;
      *((_QWORD *)v51 + 6) = v50;
      if ( !*(_DWORD *)v51 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v49, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v49);
      }
      *(_QWORD *)(v48 + 8) = 0LL;
      a6 = v75;
    }
    v53 = *(_QWORD **)*a3;
    *a3 = (__int64)v53;
    if ( v53 == v9 )
      goto LABEL_33;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
LABEL_83:
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
      break;
    v14 = v70;
  }
LABEL_28:
  if ( DWORD1(v77) )
  {
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || (_QWORD *)*a3 != v9 )
LABEL_85:
      KeBugCheck(0x4Fu);
    TcpProcessFastDatagramBatch((PKSPIN_LOCK)a2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_33:
  v22 = Entry;
  if ( Entry )
  {
    v23 = 0LL;
    v24 = &v68;
    v25 = 0LL;
    v68 = 0LL;
    for ( i = 0LL; ; v25 = (void (__fastcall *)(__int64, _QWORD, const wchar_t *, unsigned __int64))i )
    {
      v26 = v22 + 10;
      v27 = v22[10];
      v28 = L"normal";
      v29 = v22;
      v30 = v22;
      v22 = (_QWORD *)*v22;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v27 + 814) < 0) )
      {
        v80 = 0LL;
        if ( (byte_1C0222702 & 0x40) != 0 )
        {
          v65 = *((_DWORD *)v29 + 23);
          v64 = *((_BYTE *)v29 + 64) - *((_BYTE *)v29 + 24);
          v80 = v27;
          McTemplateK0pzqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETE,
            (unsigned int)&v80,
            v27,
            (__int64)L"normal",
            v64,
            v65);
          v25 = (void (__fastcall *)(__int64, _QWORD, const wchar_t *, unsigned __int64))i;
        }
      }
      v31 = (void (__fastcall *)(__int64, _QWORD, const wchar_t *, unsigned __int64))v30[4];
      if ( (v29[9] & 8) != 0 )
      {
        if ( v25 == v31 )
        {
          v32 = i;
        }
        else
        {
          if ( v23 )
          {
            *v24 = 0LL;
            v25(v68, v25, v28, v27);
            TcpFreeSendCompletions(v68);
            v68 = 0LL;
            v24 = &v68;
          }
          v32 = (_QWORD *)v30[4];
          i = v32;
        }
        v29[8] -= v29[3];
        *v24 = (__int64)(v29 + 5);
        v24 = v29 + 5;
      }
      else
      {
        v31(v29[6], *((unsigned int *)v29 + 14), (const wchar_t *)(v29[8] - v29[3]), v27);
        v54 = *v26;
        if ( !*(_DWORD *)(*v26 + 104LL) )
          goto LABEL_113;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 104), 0xFFFFFFFF) == 1 )
        {
          v55 = *(_DWORD *)(v54 + 116);
          if ( ((v55 & 0x20000000) == 0 || (v55 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v54 + 704);
          }
          else
          {
            *(_QWORD *)(v54 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        v56 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v29 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v56 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v56 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v56 + 64), v29);
        v32 = i;
      }
      if ( !v22 )
        break;
      v23 = v68;
    }
    if ( v68 )
    {
      *v24 = 0LL;
      v57 = (_QWORD *)v68;
      ((void (__fastcall *)(__int64, _QWORD *, const wchar_t *, unsigned __int64))v32)(v68, v32, v28, v27);
      while ( 1 )
      {
        v58 = v57[5];
        v59 = v57 - 5;
        v57 = (_QWORD *)*v57;
        if ( !*(_DWORD *)(v58 + 104) )
          break;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 104), 0xFFFFFFFF) == 1 )
        {
          v60 = *(_DWORD *)(v58 + 116);
          if ( ((v60 & 0x20000000) == 0 || (v60 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v58 + 704);
          }
          else
          {
            *(_QWORD *)(v58 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        v61 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v59[26] + 1) << 7);
        if ( !*(_BYTE *)(v61 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v61 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v61 + 64), v59);
        if ( !v57 )
          goto LABEL_112;
      }
LABEL_113:
      KeBugCheck(0x1Cu);
    }
  }
LABEL_112:
  if ( !*(_DWORD *)(a2 + 104) )
    goto LABEL_113;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(a2);
}
