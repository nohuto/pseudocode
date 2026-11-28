/*
 * XREFs of TcpTcbReceive @ 0x1C0021AA0
 * Callers:
 *     TcpListenerReceive @ 0x1C0010164 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpTcbExtractDatagram @ 0x1C0024650 (TcpTcbExtractDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     TcpFreeSendCompletions @ 0x1C0045124 (TcpFreeSendCompletions.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C012DE38 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpDiscardReceive @ 0x1C012EA3C (TcpDiscardReceive.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012F60C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall TcpTcbReceive(_SLIST_ENTRY *a1, __int64 a2, _QWORD **a3, _QWORD *a4, unsigned int *a5, _QWORD *a6)
{
  unsigned int *v6; // r14
  int v7; // eax
  _SLIST_ENTRY *v8; // rdi
  _QWORD *v9; // r15
  unsigned int v10; // ecx
  __int16 v13; // ax
  _QWORD *v14; // r8
  int v16; // eax
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int16 v19; // ax
  __int16 v20; // dx
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  ULONG CurrentProcessorNumber; // eax
  unsigned int v24; // r12d
  __int64 v25; // rdi
  int v26; // r13d
  _QWORD *v27; // r14
  __int64 v28; // r15
  __int16 v29; // ax
  unsigned __int16 v30; // cx
  __int64 PktMonContext; // rax
  __int64 v32; // rdi
  __int64 v33; // rax
  __int128 *v34; // rax
  __int128 v35; // xmm0
  _OWORD *v36; // rax
  int v37; // eax
  __int64 v38; // rdx
  unsigned int v39; // r14d
  char *v40; // r8
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v42; // rcx
  PSLIST_ENTRY v43; // r14
  _QWORD *v44; // rbx
  _QWORD *v45; // r12
  _SLIST_ENTRY *v46; // rdx
  PSLIST_ENTRY v47; // r15
  _SLIST_ENTRY *Next; // r9
  const wchar_t *v49; // r8
  PSLIST_ENTRY v50; // rdi
  PSLIST_ENTRY v51; // r13
  _SLIST_ENTRY *v52; // r9
  _SLIST_ENTRY *v53; // rbx
  int Next_high; // eax
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rbx
  _QWORD *v57; // r14
  __int64 v58; // rbx
  _QWORD *v59; // rdi
  int v60; // eax
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rbx
  int v63; // [rsp+20h] [rbp-E0h]
  _QWORD *v64; // [rsp+28h] [rbp-D8h]
  char v65; // [rsp+28h] [rbp-D8h]
  int v66; // [rsp+30h] [rbp-D0h]
  int v67; // [rsp+38h] [rbp-C8h]
  char v68[8]; // [rsp+50h] [rbp-B0h] BYREF
  _SLIST_ENTRY *i; // [rsp+58h] [rbp-A8h]
  _QWORD *v70; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v71; // [rsp+68h] [rbp-98h] BYREF
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int *v73; // [rsp+70h] [rbp-90h]
  _QWORD *v74; // [rsp+78h] [rbp-88h]
  PSLIST_ENTRY *p_ListEntry; // [rsp+80h] [rbp-80h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-78h] BYREF
  __int128 v77; // [rsp+90h] [rbp-70h] BYREF
  __int128 v78; // [rsp+A0h] [rbp-60h]
  _OWORD v79[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v80; // [rsp+E0h] [rbp-20h]
  __int128 v81; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v82[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v83[2]; // [rsp+130h] [rbp+30h] BYREF

  v6 = a5;
  v7 = *(unsigned __int16 *)(a2 + 452);
  v8 = a1;
  i = a1;
  v9 = a4;
  *(_QWORD *)&v81 = a4;
  v10 = *a5;
  v73 = a5;
  v68[0] = 0;
  v71 = 0;
  v72 = 0;
  memset(v79, 0, sizeof(v79));
  v80 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  if ( v7 != v10 )
    *(_WORD *)(a2 + 452) = v10;
  v13 = *(_WORD *)(a2 + 710);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0) && (byte_1C0219083 & 0x10) != 0 )
    {
      v64 = *a3;
      v83[1] = 0LL;
      v83[0] = a2;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v83,
        a2,
        2,
        (char)v64);
    }
    TcpDiscardReceive((_DWORD)v8, (unsigned int)*a3, (_DWORD)v9, 0, 1, -536853242);
    *a3 = v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v14 = *a3;
  p_ListEntry = &ListEntry;
  v70 = v14;
  ListEntry = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer((*a3)[1], a2, 16LL);
        v14 = v70;
      }
      if ( a6 || !(*a3)[4] )
        break;
      LOBYTE(v67) = 0;
      LOWORD(v63) = *(_WORD *)(a2 + 114);
      v16 = InetInspectReceiveTcpDatagram(
              a2,
              *(_QWORD *)(a2 + 808),
              *((unsigned __int16 *)&v8[1].Next + 4),
              *(unsigned __int16 *)(a2 + 112),
              v63,
              v14,
              *a3,
              v67,
              4 * (*(unsigned __int8 *)((*a3)[9] + 12LL) >> 4),
              v68);
      if ( v16 )
      {
        if ( v16 != 2 )
          break;
      }
      else
      {
        TcpDiscardReceive((_DWORD)v8, (unsigned int)*a3, **a3, 0, 0, -536853243);
      }
      v22 = (_QWORD *)**a3;
      *a3 = v22;
      if ( v22 == v9 )
        goto LABEL_70;
      v14 = v70;
    }
    v17 = *a3;
    v18 = 0LL;
    if ( a6 != *a3 )
      v18 = a6;
    a6 = v18;
    v74 = v18;
    TcpTcbExtractDatagram(a2, v17, v79, v6);
    v19 = *(_WORD *)(a2 + 680);
    v20 = v19;
    if ( v19 && (v19 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a2 + 832) + 24LL) += WORD2(v80);
      v20 = *(_WORD *)(a2 + 680);
    }
    *(_QWORD *)(a2 + 416) += *(unsigned int *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL);
    if ( v20 && (v20 & 1) != 0 && *(_DWORD *)(*(_QWORD *)((*a3)[1] + 8LL) + 24LL) )
      *(_QWORD *)(**(_QWORD **)(a2 + 832) + 8LL) += WORD2(v80);
    TcpTcbFastDatagram((PKSPIN_LOCK)a2, (__int64)&v77);
    if ( *(_QWORD *)&v79[0] )
    {
      if ( TcpBatchOptimizationFeatureIsEnabled && DWORD1(v78) )
      {
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_90;
        TcpProcessFastDatagramBatch(a2, &v77, v6);
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_72;
      }
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
      if ( (unsigned __int8)TcpTcbCarefulDatagram(v8, a2, v79, &p_ListEntry, v6, &v71, &v72) )
        goto LABEL_66;
      v24 = v71;
      if ( v71 != 34 )
      {
        v25 = *(_QWORD *)&v79[0];
        v26 = v72;
        v27 = *(_QWORD **)&v79[0];
        v28 = *(_QWORD *)(*(_QWORD *)&v79[0] + 72LL);
        if ( (byte_1C0219086 & 0x20) != 0 )
        {
          if ( v28 )
          {
            v29 = *(_WORD *)v28;
            v30 = *(_WORD *)(v28 + 2);
          }
          else
          {
            v29 = 0;
            v30 = 0;
          }
          InetLogPacketDrop(v79[0], *((unsigned __int16 *)&i[1].Next + 4), 6, v30, v29, v71);
          v25 = *(_QWORD *)&v79[0];
        }
        if ( !byte_1C02191B8 || !v27[1] )
          goto LABEL_60;
        PktMonContext = InetGetPktMonContext(i, v27[7]);
        v32 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
          {
            memset(v82, 0, sizeof(v82));
            v33 = v27[4];
            LOWORD(v82[0]) = *((_WORD *)&i[1].Next + 4);
            BYTE8(v82[2]) = 6;
            v34 = **(__int128 ***)(v33 + 16);
            if ( LOWORD(v82[0]) == 23 )
            {
              v35 = *v34;
              v36 = (_OWORD *)v27[3];
              *(_OWORD *)((char *)v82 + 8) = v35;
              *(_OWORD *)((char *)&v82[1] + 8) = *v36;
            }
            else
            {
              DWORD2(v82[0]) = *(_DWORD *)v34;
              DWORD2(v82[1]) = *(_DWORD *)v27[3];
            }
            if ( v28 )
              NetioRetreatNetBuffer(*(_QWORD *)(v27[1] + 8LL), 4 * (*(unsigned __int8 *)(v28 + 12) >> 4));
            if ( byte_1C02191B8 && (*(_DWORD *)(v32 + 52) & 2) != 0 )
            {
              v37 = InetToPktMonDropReason(v24);
              PktMonClientNblDrop(v32, v27[1], 5, (unsigned int)v82, 1, 1, v37, v26);
            }
            if ( v28 )
              NetioAdvanceNetBuffer(*(_QWORD *)(v27[1] + 8LL), 4 * (*(unsigned __int8 *)(v28 + 12) >> 4));
          }
          InetReleasePktMonContext(i, v27[7]);
        }
      }
      v25 = *(_QWORD *)&v79[0];
LABEL_60:
      v38 = *(_QWORD *)(v25 + 8);
      v39 = *v73;
      v40 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)*v73;
      if ( *((_QWORD *)v40 + 5) )
        **((_QWORD **)v40 + 6) = v38;
      else
        *((_QWORD *)v40 + 5) = v38;
      *((_QWORD *)v40 + 6) = v38;
      if ( !*(_DWORD *)v40 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v39, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v39);
      }
      v6 = v73;
      v9 = (_QWORD *)v81;
      a6 = v74;
      *(_QWORD *)(v25 + 8) = 0LL;
      v8 = i;
LABEL_66:
      v42 = (_QWORD *)**a3;
      *a3 = v42;
      if ( v42 == v9 )
        goto LABEL_78;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_68;
    }
    v21 = (_QWORD *)**a3;
    *a3 = v21;
    if ( v21 == v9 )
    {
      if ( TcpBatchOptimizationFeatureIsEnabled )
        goto LABEL_73;
      goto LABEL_71;
    }
LABEL_68:
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
      break;
    v14 = v70;
  }
LABEL_70:
  if ( TcpBatchOptimizationFeatureIsEnabled )
    goto LABEL_73;
LABEL_71:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_72:
  if ( !TcpBatchOptimizationFeatureIsEnabled )
    goto LABEL_78;
LABEL_73:
  if ( DWORD1(v78) )
  {
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || *a3 != v9 )
LABEL_90:
      KeBugCheck(0x4Fu);
    TcpProcessFastDatagramBatch(a2, &v77, v6);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_78:
  v43 = ListEntry;
  if ( ListEntry )
  {
    v44 = 0LL;
    v45 = &v70;
    v46 = 0LL;
    v70 = 0LL;
    for ( i = 0LL; ; v46 = i )
    {
      v47 = v43 + 5;
      Next = v43[5].Next;
      v49 = L"normal";
      v50 = v43;
      v51 = v43;
      v43 = v43->Next;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(Next[44].Next) < 0) )
      {
        v81 = 0LL;
        if ( (byte_1C0219082 & 0x40) != 0 )
        {
          v66 = *((_DWORD *)&v50[5].Next + 3);
          v65 = LOBYTE(v50[4].Next) - *((_BYTE *)&v50[1].Next + 8);
          v81 = (unsigned __int64)Next;
          McTemplateK0pzqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETE,
            (unsigned int)&v81,
            (_DWORD)Next,
            (__int64)L"normal",
            v65,
            v66);
          v46 = i;
        }
      }
      v52 = v51[2].Next;
      if ( (*(_DWORD *)(&v50[4].Next + 1) & 8) != 0 )
      {
        if ( v46 == v52 )
        {
          v52 = i;
        }
        else
        {
          if ( v44 )
          {
            *v45 = 0LL;
            ((void (__fastcall *)(_QWORD *, _SLIST_ENTRY *, const wchar_t *))v46)(v70, v46, v49);
            TcpFreeSendCompletions(v70);
            v70 = 0LL;
            v52 = v50[2].Next;
            v45 = &v70;
          }
          i = v52;
        }
        v50[4].Next = (_SLIST_ENTRY *)((char *)v50[4].Next - *((_QWORD *)&v50[1].Next + 1));
        *v45 = (char *)v50 + 40;
        v45 = &v50[2].Next + 1;
      }
      else
      {
        ((void (__fastcall *)(_SLIST_ENTRY *, _QWORD, char *))v51[2].Next)(
          v50[3].Next,
          *((unsigned int *)&v50[3].Next + 2),
          (char *)v50[4].Next - *((_QWORD *)&v50[1].Next + 1));
        v53 = v47->Next;
        if ( !*((_DWORD *)&v47->Next[6].Next + 2) )
          goto LABEL_124;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v53[6].Next + 2, 0xFFFFFFFF) == 1 )
        {
          Next_high = HIDWORD(v53[7].Next);
          if ( ((Next_high & 0x20000000) == 0 || (Next_high & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v53[37].Next + 1);
          }
          else
          {
            *((_QWORD *)&v53[37].Next + 1) = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        v55 = (unsigned __int64)(unsigned int)(*((_DWORD *)&v50[6].Next + 2) + 1) << 7;
        v56 = v55 + TcpSendRequestPool + 64;
        if ( !*(_BYTE *)(v56 + 112) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v55 + TcpSendRequestPool + 64);
        ++*(_DWORD *)(v56 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v56) < *(_WORD *)(v56 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v56, v50);
        }
        else
        {
          ++*(_DWORD *)(v56 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v56 + 56))(v50, v56);
        }
        v52 = i;
      }
      if ( !v43 )
        break;
      v44 = v70;
    }
    if ( v70 )
    {
      *v45 = 0LL;
      v57 = v70;
      ((void (__fastcall *)(_QWORD *, _SLIST_ENTRY *, const wchar_t *))v52)(v70, v46, v49);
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
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v58 + 600);
          }
          else
          {
            *(_QWORD *)(v58 + 600) = 0LL;
            TcpCleanupTcbWorkQueueRoutine();
          }
        }
        v61 = (unsigned __int64)(unsigned int)(*((_DWORD *)v59 + 26) + 1) << 7;
        v62 = v61 + TcpSendRequestPool + 64;
        if ( !*(_BYTE *)(v62 + 112) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v61 + TcpSendRequestPool + 64);
        ++*(_DWORD *)(v62 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, (PSLIST_ENTRY)v59);
        }
        else
        {
          ++*(_DWORD *)(v62 + 32);
          (*(void (__fastcall **)(_QWORD *, unsigned __int64))(v62 + 56))(v59, v62);
        }
        if ( !v57 )
          goto LABEL_123;
      }
LABEL_124:
      KeBugCheck(0x1Cu);
    }
  }
LABEL_123:
  if ( !*(_DWORD *)(a2 + 104) )
    goto LABEL_124;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(a2);
}
