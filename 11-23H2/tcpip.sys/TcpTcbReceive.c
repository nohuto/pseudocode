/*
 * XREFs of TcpTcbReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetGetPktMonContext
 *     InetInspectReceiveTcpDatagram
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pzqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     PplpLazyInitializeLookasideList
 *     TcpCleanupTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpDeferExecution
 *     TcpDereferenceTcb
 *     TcpDiscardReceive
 *     TcpFreeSendCompletions
 *     TcpipQueryActivityIDFromNBLAndTransfer
 *     TcpProcessFastDatagramBatch
 *     TcpQueryMicrosecondCount
 *     TcpTcbCarefulDatagram
 *     TcpTcbExtractDatagram
 *     TcpTcbFastDatagram
 */

void __fastcall TcpTcbReceive(_QWORD *a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5, __int64 a6)
{
  unsigned int *v6; // r12
  _QWORD *v7; // r15
  int v8; // eax
  __int64 v9; // r13
  unsigned int v10; // ecx
  __int16 v13; // ax
  __int64 v14; // r8
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v19; // ax
  __int16 v20; // ax
  __int64 v21; // rcx
  _QWORD *v22; // r14
  _QWORD *v23; // rbx
  _QWORD *v24; // r12
  void (__fastcall *v25)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64); // rdx
  _QWORD *v26; // r13
  unsigned __int64 v27; // r9
  const wchar_t *v28; // r8
  _QWORD *v29; // rdi
  _QWORD *v30; // r15
  void (__fastcall *v31)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64); // rax
  void (__fastcall *v32)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64); // rdx
  __int64 v33; // rcx
  ULONG CurrentProcessorNumber; // eax
  int v35; // r12d
  __int64 *v36; // rdi
  int v37; // r13d
  __int64 v38; // r14
  USHORT v39; // ax
  USHORT v40; // cx
  volatile signed __int32 *PktMonContext; // rax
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
  __int64 v53; // rcx
  __int64 v54; // rbx
  int v55; // eax
  unsigned __int64 v56; // rbx
  _QWORD *v57; // rdi
  __int64 v58; // rbx
  _DWORD *v59; // r14
  int v60; // eax
  unsigned __int64 v61; // rbx
  __int64 v62; // [rsp+28h] [rbp-D8h]
  _BYTE v63[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v64; // [rsp+58h] [rbp-A8h] BYREF
  void (__fastcall *i)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64); // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h] BYREF
  int v68; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID *p_Entry; // [rsp+78h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+88h] [rbp-78h]
  __int128 v72; // [rsp+90h] [rbp-70h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-60h]
  _OWORD v74[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v75; // [rsp+E0h] [rbp-20h]
  unsigned __int128 v76; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v77[3]; // [rsp+100h] [rbp+0h] BYREF
  GUID v78; // [rsp+130h] [rbp+30h] BYREF
  __int128 v79; // [rsp+140h] [rbp+40h] BYREF
  __int128 v80; // [rsp+150h] [rbp+50h]
  __int64 v81; // [rsp+160h] [rbp+60h]
  int v82; // [rsp+168h] [rbp+68h]

  v6 = a5;
  v64 = a1;
  v81 = 0LL;
  v82 = 0;
  v7 = a1;
  v8 = *(unsigned __int16 *)(a2 + 556);
  v9 = a4;
  v10 = *a5;
  i = (void (__fastcall *)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64))a4;
  *(_QWORD *)&v76 = a5;
  v63[0] = 0;
  v67 = 0;
  v68 = 0;
  v80 = 0LL;
  HIDWORD(v80) = -1;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  v79 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  if ( v8 != v10 )
  {
    *(_WORD *)(a2 + 556) = v10;
  }
  v13 = *(_WORD *)(a2 + 814);
  if ( (v13 & 8) != 0 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (v13 & 0x80u) != 0) && (unk_1C0222703 & 0x10) != 0 )
    {
      v62 = *a3;
      *(_QWORD *)v78.Data4 = 0LL;
      *(_QWORD *)&v78.Data1 = a2;
      McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_SILENTMODE, &v78, a2, 2, v62);
    }
    TcpDiscardReceive((__int64)v7, *a3, v9, 0, 1, -536853242);
    *a3 = v9;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpDereferenceTcb(a2);
    return;
  }
  v14 = *a3;
  p_Entry = &Entry;
  v66 = v14;
  Entry = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(*a3 + 8), a2, 16, 0LL);
        v14 = v66;
      }
      if ( a6 || !*(_QWORD *)(*a3 + 32) )
      {
        break;
      }
      v16 = InetInspectReceiveTcpDatagram(
              a2,
              *(_QWORD *)(a2 + 912),
              *((_WORD *)v7 + 12),
              *(_WORD *)(a2 + 112),
              *(_WORD *)(a2 + 114),
              v14,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(*(_QWORD *)(*a3 + 72) + 12LL) >> 4),
              v63);
      if ( v16 )
      {
        if ( v16 != 2 )
        {
          break;
        }
      }
      else
      {
        TcpDiscardReceive((__int64)v7, *a3, *(_QWORD *)*a3, 0, 0, -536853243);
      }
      v33 = *(_QWORD *)*a3;
      *a3 = v33;
      if ( v33 == v9 )
      {
        goto LABEL_28;
      }
      v14 = v66;
    }
    v17 = *a3;
    v18 = 0LL;
    if ( a6 != *a3 )
    {
      v18 = a6;
    }
    a6 = v18;
    v71 = v18;
    TcpTcbExtractDatagram(a2, v17, (__int64)v74, v6);
    v19 = *(_WORD *)(a2 + 784);
    if ( v19 && (v19 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a2 + 936) + 24LL) += WORD2(v75);
    }
    *(_QWORD *)(a2 + 520) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL);
    v20 = *(_WORD *)(a2 + 784);
    if ( v20 && (v20 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 8) + 8LL) + 24LL) )
    {
      *(_QWORD *)(**(_QWORD **)(a2 + 936) + 8LL) += WORD2(v75);
    }
    TcpTcbFastDatagram((PKSPIN_LOCK)a2, (__int64 *)v74, (volatile signed __int32 ***)&p_Entry, v6, &v79, (__int64)&v72);
    if ( !*(_QWORD *)&v74[0] )
    {
      v21 = *(_QWORD *)*a3;
      *a3 = v21;
      if ( v21 == v9 )
      {
        break;
      }
      goto LABEL_83;
    }
    if ( DWORD1(v73) )
    {
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
      {
        goto LABEL_85;
      }
      TcpProcessFastDatagramBatch((signed __int16 *)a2, (__int64)&v72, v6);
      if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
      {
        break;
      }
    }
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++*((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber);
    if ( !TcpTcbCarefulDatagram(
            (__int64)v7,
            a2,
            (__int64)v74,
            (volatile signed __int32 ***)&p_Entry,
            v6,
            &v67,
            &v68,
            (__int64)&v79) )
    {
      v35 = v67;
      if ( v67 != 34 )
      {
        v36 = *(__int64 **)&v74[0];
        v37 = v68;
        v38 = *(_QWORD *)(*(_QWORD *)&v74[0] + 72LL);
        if ( (unk_1C0222706 & 0x20) != 0 )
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
          InetLogPacketDrop(*(__int64 *)&v74[0], *((_WORD *)v7 + 12), 6, v40, v39, v67);
        }
        if ( byte_1C0222880 && v36[1] )
        {
          PktMonContext = InetGetPktMonContext((__int64)v7, v36[7]);
          v42 = (__int64)PktMonContext;
          if ( PktMonContext )
          {
            if ( (PktMonContext[14] & 2) != 0 )
            {
              memset(v77, 0, sizeof(v77));
              v43 = v36[4];
              LOWORD(v77[0]) = *((_WORD *)v64 + 12);
              BYTE8(v77[2]) = 6;
              v44 = **(__int128 ***)(v43 + 16);
              if ( LOWORD(v77[0]) == 23 )
              {
                v45 = *v44;
                v46 = (_OWORD *)v36[3];
                *(_OWORD *)((char *)v77 + 8) = v45;
                *(_OWORD *)((char *)&v77[1] + 8) = *v46;
              }
              else
              {
                DWORD2(v77[0]) = *(_DWORD *)v44;
                DWORD2(v77[1]) = *(_DWORD *)v36[3];
              }
              if ( v38 )
              {
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(v36[1] + 8), 4 * (*(unsigned __int8 *)(v38 + 12) >> 4), 0);
              }
              if ( byte_1C0222880 && (*(_DWORD *)(v42 + 56) & 2) != 0 )
              {
                v47 = InetToPktMonDropReason(v35);
                PktMonClientNblDrop(v42, v36[1], 5, (__int64)v77, 1, 1, v47, v37);
              }
              if ( v38 )
              {
                NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v36[1] + 8), 4 * (*(unsigned __int8 *)(v38 + 12) >> 4));
              }
            }
            v7 = v64;
            InetReleasePktMonContext((__int64)v64, (void *)v36[7]);
          }
          else
          {
            v7 = v64;
          }
        }
        v9 = (__int64)i;
      }
      v6 = (unsigned int *)v76;
      v48 = *(_QWORD *)&v74[0];
      v49 = *(_DWORD *)v76;
      v50 = *(_QWORD *)(*(_QWORD *)&v74[0] + 8LL);
      v51 = (char *)qword_1C0223158 + 64 * (unsigned __int64)*(unsigned int *)v76;
      if ( *((_QWORD *)v51 + 5) )
      {
        **((_QWORD **)v51 + 6) = v50;
      }
      else
      {
        *((_QWORD *)v51 + 5) = v50;
      }
      *((_QWORD *)v51 + 6) = v50;
      if ( !*(_DWORD *)v51 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v49, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v49);
      }
      *(_QWORD *)(v48 + 8) = 0LL;
      a6 = v71;
    }
    v53 = *(_QWORD *)*a3;
    *a3 = v53;
    if ( v53 == v9 )
    {
      goto LABEL_33;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
LABEL_83:
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    {
      break;
    }
    v14 = v66;
  }
LABEL_28:
  if ( DWORD1(v73) )
  {
    if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || *a3 != v9 )
    {
LABEL_85:
      KeBugCheck(0x4Fu);
    }
    TcpProcessFastDatagramBatch((signed __int16 *)a2, (__int64)&v72, v6);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
LABEL_33:
  v22 = Entry;
  if ( Entry )
  {
    v23 = 0LL;
    v24 = &v64;
    v25 = 0LL;
    v64 = 0LL;
    for ( i = 0LL; ; v25 = i )
    {
      v26 = v22 + 10;
      v27 = v22[10];
      v28 = L"normal";
      v29 = v22;
      v30 = v22;
      v22 = (_QWORD *)*v22;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v27 + 814) < 0) )
      {
        v76 = 0LL;
        if ( (unk_1C0222702 & 0x40) != 0 )
        {
          v76 = v27;
          McTemplateK0pzqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_COMPLETE, (const GUID *)&v76);
          v25 = i;
        }
      }
      v31 = (void (__fastcall *)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64))v30[4];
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
            v25(v64, v25, v28, v27);
            TcpFreeSendCompletions(v64);
            v64 = 0LL;
            v24 = &v64;
          }
          v32 = (void (__fastcall *)(_QWORD *, _QWORD, const wchar_t *, unsigned __int64))v30[4];
          i = v32;
        }
        v29[8] -= v29[3];
        *v24 = v29 + 5;
        v24 = v29 + 5;
      }
      else
      {
        v31((_QWORD *)v29[6], *((unsigned int *)v29 + 14), (const wchar_t *)(v29[8] - v29[3]), v27);
        v54 = *v26;
        if ( !*(_DWORD *)(*v26 + 104LL) )
        {
          goto LABEL_113;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 104), 0xFFFFFFFF) == 1 )
        {
          v55 = *(_DWORD *)(v54 + 116);
          if ( ((v55 & 0x20000000) == 0 || (v55 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v54 + 704);
          }
          else
          {
            *(_QWORD *)(v54 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v54 + 704));
          }
        }
        v56 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v29 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v56 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v56 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v56 + 64), v29);
        v32 = i;
      }
      if ( !v22 )
      {
        break;
      }
      v23 = v64;
    }
    if ( v64 )
    {
      *v24 = 0LL;
      v57 = v64;
      v32(v64, v32, v28, v27);
      while ( 1 )
      {
        v58 = v57[5];
        v59 = v57 - 5;
        v57 = (_QWORD *)*v57;
        if ( !*(_DWORD *)(v58 + 104) )
        {
          break;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 104), 0xFFFFFFFF) == 1 )
        {
          v60 = *(_DWORD *)(v58 + 116);
          if ( ((v60 & 0x20000000) == 0 || (v60 & 1) != 0) && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, v58 + 704);
          }
          else
          {
            *(_QWORD *)(v58 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v58 + 704));
          }
        }
        v61 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v59[26] + 1) << 7);
        if ( !*(_BYTE *)(v61 + 176) )
        {
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v61 + 64);
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v61 + 64), v59);
        if ( !v57 )
        {
          goto LABEL_112;
        }
      }
LABEL_113:
      KeBugCheck(0x1Cu);
    }
  }
LABEL_112:
  if ( !*(_DWORD *)(a2 + 104) )
  {
    goto LABEL_113;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 104), 0xFFFFFFFF) == 1 )
  {
    TcpCleanupTcb(a2);
  }
}
