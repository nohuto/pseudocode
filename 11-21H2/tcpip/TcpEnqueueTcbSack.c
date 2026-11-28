/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0140D7C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateRtt @ 0x1C0001CE4 (TcpUpdateRtt.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C012E094 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     TcpMaxSackCount @ 0x1C0141C0C (TcpMaxSackCount.c)
 *     TcpRackGetRecoverySeq @ 0x1C0141C40 (TcpRackGetRecoverySeq.c)
 *     TcpTimelineAdvance @ 0x1C0143CA8 (TcpTimelineAdvance.c)
 */

char __fastcall TcpEnqueueTcbSack(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // r15
  unsigned int v6; // r12d
  unsigned __int64 v8; // r14
  bool v9; // zf
  __int64 v11; // rax
  __int64 v12; // r9
  unsigned __int32 v13; // r10d
  unsigned __int32 v14; // edi
  unsigned __int32 v15; // esi
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int32 v19; // r11d
  unsigned __int32 v20; // r15d
  _DWORD *v21; // r13
  __int64 v22; // r8
  unsigned int v23; // edi
  int RecoverySeq; // r12d
  unsigned int v25; // ecx
  int v26; // eax
  PSLIST_ENTRY *p_Next; // r13
  int v28; // r15d
  PSLIST_ENTRY v29; // rdi
  int v30; // r15d
  unsigned __int64 v31; // r12
  unsigned int v32; // r14d
  __int16 v33; // ax
  int v34; // eax
  int v35; // r8d
  int v36; // ecx
  _SLIST_ENTRY **v37; // r13
  _QWORD *v38; // rcx
  int v39; // eax
  _SLIST_ENTRY *v40; // r14
  int v41; // r12d
  int v42; // r15d
  __int64 v43; // r9
  int v44; // r10d
  int v45; // r11d
  int v46; // r8d
  int v47; // r15d
  int v48; // ecx
  int v49; // ecx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  _SLIST_ENTRY *v53; // rcx
  int v54; // eax
  int v55; // r15d
  char v56; // r12
  _SLIST_ENTRY *Next; // rdi
  int v58; // ecx
  int v59; // ecx
  unsigned __int64 v60; // r14
  unsigned __int64 ListIndex; // r14
  unsigned __int64 v62; // r14
  PSLIST_ENTRY v63; // rcx
  __int64 v64; // rdx
  __int64 (__fastcall *v65)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  int v68; // ecx
  _SLIST_ENTRY *v69; // rcx
  __int64 *v70; // r9
  int v71; // r8d
  int v72; // eax
  int v73; // ecx
  int v74; // ecx
  PSLIST_ENTRY v75; // rsi
  unsigned __int64 v76; // r14
  __int64 v77; // rdx
  __int64 (__fastcall *v78)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v79; // r8
  __int64 v80; // rcx
  int v81; // ecx
  __int64 v82; // [rsp+20h] [rbp-E0h]
  int v83; // [rsp+20h] [rbp-E0h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  int v85; // [rsp+28h] [rbp-D8h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
  int v87; // [rsp+30h] [rbp-D0h]
  __int64 v88; // [rsp+38h] [rbp-C8h]
  int v89; // [rsp+38h] [rbp-C8h]
  __int64 v90; // [rsp+40h] [rbp-C0h]
  __int64 v91; // [rsp+48h] [rbp-B8h]
  char v92; // [rsp+60h] [rbp-A0h]
  unsigned __int32 v94; // [rsp+68h] [rbp-98h]
  int v95; // [rsp+6Ch] [rbp-94h]
  int v96; // [rsp+70h] [rbp-90h]
  int v97; // [rsp+74h] [rbp-8Ch]
  int v98; // [rsp+78h] [rbp-88h]
  unsigned __int32 v99; // [rsp+7Ch] [rbp-84h]
  unsigned __int32 v100; // [rsp+80h] [rbp-80h]
  int v101; // [rsp+84h] [rbp-7Ch]
  unsigned int v102; // [rsp+88h] [rbp-78h]
  int v103; // [rsp+8Ch] [rbp-74h]
  _DWORD *v104; // [rsp+90h] [rbp-70h]
  unsigned __int128 v105; // [rsp+A0h] [rbp-60h] BYREF
  GUID v106; // [rsp+B0h] [rbp-50h] BYREF
  GUID v107; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int128 v108; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int128 v109; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int128 v110; // [rsp+F0h] [rbp-10h] BYREF
  GUID v111; // [rsp+100h] [rbp+0h] BYREF

  v5 = a3;
  v6 = a4;
  *(_QWORD *)&v107.Data1 = a3;
  v101 = a2;
  v92 = 0;
  v8 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v9 = (*(_BYTE *)(a1 + 680) & 2) == 0;
  *(_QWORD *)&v106.Data1 = v8;
  if ( !v9 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 20LL) += v8;
  }
  if ( !(_DWORD)v8 )
    return 0;
  v103 = *(_DWORD *)(a1 + 880);
  if ( !*(_DWORD *)(a1 + 872) )
    *(_DWORD *)(a1 + 860) = TcpQueryMicrosecondCount(a4, 0);
  v11 = *(_QWORD *)(v5 + 8);
  v12 = 0LL;
  v13 = *(_DWORD *)(a1 + 124);
  v94 = v13;
  v98 = 0;
  v14 = _byteswap_ulong(*(_DWORD *)(v11 + 2));
  v15 = _byteswap_ulong(*(_DWORD *)(v11 + 6));
  v16 = v8 - 1;
  v102 = v8 - 1;
  do
  {
    if ( (unsigned int)v12 >= v16 )
    {
      v19 = 0;
      v100 = 0;
      v20 = 0;
    }
    else
    {
      v17 = *(_QWORD *)(v5 + 8);
      v18 = (unsigned int)(v12 + 1);
      v19 = _byteswap_ulong(*(_DWORD *)(v17 + 8 * v18 + 6));
      v100 = v19;
      v20 = _byteswap_ulong(*(_DWORD *)(v17 + 8 * v18 + 2));
    }
    v99 = v20;
    if ( (int)(v14 - v15) >= 0 )
      goto LABEL_22;
    a2 = *(unsigned int *)(a1 + 124);
    v21 = (_DWORD *)(a1 + 132);
    if ( (int)(v14 - a2) < 0 || (v22 = (unsigned int)*v21, v104 = (_DWORD *)(a1 + 132), (int)(v14 - v22) >= 0) )
    {
      v104 = (_DWORD *)(a1 + 132);
      if ( (int)(v15 - a2) <= 0 )
        goto LABEL_22;
      v22 = (unsigned int)*v21;
      if ( (int)(v15 - v22) > 0 )
        goto LABEL_22;
    }
    if ( !(_DWORD)v12
      && ((int)(v14 - v101) < 0 || (unsigned int)v8 > 1 && (int)(v14 - v20) >= 0 && (int)(v15 - v19) <= 0) )
    {
      *(_DWORD *)(a1 + 712) |= 0x20000000u;
      ++*(_BYTE *)(a1 + 659);
      goto LABEL_22;
    }
    if ( (int)(v14 - a2) < 0 )
    {
      v14 = *(_DWORD *)(a1 + 124);
      if ( (int)(a2 - v15) >= 0 )
        goto LABEL_22;
    }
    if ( (int)(v15 - v22) > 0 )
    {
      v15 = v22;
      if ( (int)(v14 - v22) >= 0 )
        goto LABEL_22;
    }
    if ( (int)(v15 - *(_DWORD *)(a1 + 848)) > 0 )
      *(_DWORD *)(a1 + 712) |= 0x8000000u;
    if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 )
    {
      v30 = TcpTimelineAdvance(a1 + 920, v15, v22, v12);
      if ( v30 )
      {
        v31 = TcpQueryMicrosecondCount(v6, 0) / 0x3E8uLL;
        v32 = TcpQueryMicrosecondCount(a4, 0) - v30;
        if ( v32 > 0x1D4C000 )
          v32 = 30720000;
        v33 = *(_WORD *)(a1 + 122) & 0x1F;
        if ( (*(_BYTE *)(a1 + 116) & 1) != 0 && v33 != 0 && v33 != 19 && v32 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          TcpTcbChangeFastopenState(a1, 21);
        TcpUpdateRtt((_DWORD *)a1, v32);
        if ( v32 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
        {
          *(_DWORD *)(a1 + 712) &= ~1u;
          TcpUpdateRtt((_DWORD *)a1, v32);
        }
        *(_DWORD *)(a1 + 632) = 0;
        *(_WORD *)(a1 + 120) &= 0xC7FFu;
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
        {
          v108 = 0LL;
          if ( (byte_1C0219083 & 0x10) != 0 )
          {
            LODWORD(v86) = *(_DWORD *)(a1 + 616) >> 3;
            LODWORD(v84) = *(_DWORD *)(a1 + 620) >> 2;
            LODWORD(v82) = 0;
            v108 = (unsigned __int64)a1;
            McTemplateK0pqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_RTT_RESILIENCY_DETECTION,
              (const GUID *)&v108,
              a1,
              v82,
              v84,
              v86);
          }
        }
        if ( *(_DWORD *)(a1 + 124) - *v21 < 0 )
        {
          v34 = TcpComputeRtoTcbSend(a1);
          TcpStartTimerTcbAndTraceInternal(a1, 0LL, v34, v31, a4, 0);
        }
      }
    }
    if ( !_bittest16((const signed __int16 *)(a1 + 120), 0xAu) )
    {
      a2 = *(unsigned int *)(a1 + 712);
      if ( (a2 & 0x40000) == 0 && (*(_DWORD *)(a1 + 116) & 0x10000000) != 0 )
      {
        v35 = *(_DWORD *)(a1 + 176);
        if ( (int)(v35 - v14) >= 0 && (int)(v35 - v15) <= 0 )
        {
          v36 = *(_DWORD *)(a1 + 712);
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
          {
            v36 = *(_DWORD *)(a1 + 712);
            v105 = 0LL;
            if ( byte_1C0219082 < 0 )
            {
              LODWORD(v88) = 1;
              LODWORD(v84) = 0;
              LODWORD(v82) = v35;
              v105 = (unsigned __int64)a1;
              McTemplateK0pqqzq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_BH_DETECT_FULL_SIZE_ACK,
                (const GUID *)&v105,
                a1,
                v82,
                v84,
                0LL,
                v88);
              v36 = *(_DWORD *)(a1 + 712);
            }
          }
          *(_DWORD *)(a1 + 712) = v36 | 0x40000;
          TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
        }
      }
    }
    *(_QWORD *)&v105 = 0LL;
    *(_WORD *)(a1 + 122) &= ~0x80u;
    v37 = (_SLIST_ENTRY **)(a1 + 864);
    v38 = *(_QWORD **)(a1 + 864);
    v39 = 0;
    v95 = 0;
    v40 = 0LL;
    v41 = 0;
    v42 = 0;
    v43 = 0LL;
    if ( v38 )
    {
      v44 = *(_DWORD *)(a1 + 892);
      while ( 1 )
      {
        a2 = *((unsigned int *)v38 + 2);
        v45 = v39;
        v46 = *((_DWORD *)v38 + 3);
        if ( (_DWORD)a2 == v44 )
          v40 = (_SLIST_ENTRY *)v38;
        else
          v45 = v42;
        v47 = v43;
        *(_QWORD *)&v105 = v40;
        if ( (_DWORD)a2 != v44 )
          v47 = v41;
        v96 = v45;
        v97 = v47;
        v41 = v47;
        v42 = v45;
        if ( (int)(v14 - v46) <= 0 )
          break;
        v95 += v46 - a2;
        v37 = (_SLIST_ENTRY **)v38;
        v43 = (unsigned int)(*((_DWORD *)v38 + 4) + v43);
        v9 = *v38 == 0LL;
        v38 = (_QWORD *)*v38;
        v39 = v95;
        if ( v9 )
          goto LABEL_110;
      }
      if ( (int)(v15 - a2) >= 0 )
      {
        if ( v38 && (int)(v14 - a2) >= 0 && (int)(v15 - v46) <= 0 )
        {
          v14 = v15;
          goto LABEL_110;
        }
        ++*(_DWORD *)(a1 + 876);
        v92 = 1;
        ++LODWORD((*v37)[1].Next);
        v48 = *((_DWORD *)&(*v37)->Next + 2);
        if ( (int)(v14 - v48) < 0 )
        {
          v49 = v48 - v14;
          *(_DWORD *)(a1 + 880) += v49;
          *((_DWORD *)&(*v37)->Next + 2) = v14;
          if ( v40 == *v37 )
          {
            v50 = *((_DWORD *)&v40->Next + 2);
            *(_DWORD *)(a1 + 892) = v50;
            v51 = v50 - *(_DWORD *)(a1 + 124) - v45;
          }
          else
          {
            if ( (int)(v14 - *(_DWORD *)(a1 + 892)) >= 0 )
              goto LABEL_89;
            v52 = *(_DWORD *)(a1 + 888);
            if ( !v52 )
              goto LABEL_89;
            v51 = v52 - v49;
          }
          *(_DWORD *)(a1 + 888) = v51;
        }
LABEL_89:
        v53 = *v37;
        a2 = *((unsigned int *)&(*v37)->Next + 3);
        if ( (int)(v15 - a2) > 0 )
        {
          v54 = *(_DWORD *)(a1 + 888);
          v55 = 0;
          v56 = 0;
          if ( v54 && (int)(v14 - *(_DWORD *)(a1 + 892)) < 0 )
          {
            v56 = 1;
            *(_DWORD *)(a1 + 888) = a2 + v54 - v15;
            v53 = *v37;
          }
          *(_DWORD *)(a1 + 880) += v15 - *((_DWORD *)&v53->Next + 3);
          *((_DWORD *)&(*v37)->Next + 3) = v15;
          Next = (*v37)->Next;
          if ( Next )
          {
            while ( (int)(v15 - *((_DWORD *)&Next->Next + 2)) >= 0 )
            {
              --*(_DWORD *)(a1 + 872);
              LODWORD((*v37)[1].Next) += LODWORD(Next[1].Next);
              (*v37)->Next = Next->Next;
              if ( *(_DWORD *)(a1 + 892) == *((_DWORD *)&Next->Next + 2) )
              {
                v56 = 0;
                v58 = *((_DWORD *)&(*v37)->Next + 2);
                *(_DWORD *)(a1 + 892) = v58;
                *(_DWORD *)(a1 + 888) = v58 - *(_DWORD *)(a1 + 124) - v95;
              }
              v59 = *((_DWORD *)&Next->Next + 3);
              if ( (int)(v15 - v59) <= 0 )
              {
                *((_DWORD *)&(*v37)->Next + 3) = v59;
                v55 += v15 - *((_DWORD *)&Next->Next + 2);
                ListIndex = PplpRetrieveListIndex(TcpSackPool, HIDWORD(KeGetPcr()[1].LockArray));
                ++*(_DWORD *)(ListIndex + 28);
                if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
                {
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, Next);
                }
                else
                {
                  ++*(_DWORD *)(ListIndex + 32);
                  (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(Next, ListIndex);
                }
                break;
              }
              v55 += v59 - *((_DWORD *)&Next->Next + 2);
              v60 = PplpRetrieveListIndex(TcpSackPool, HIDWORD(KeGetPcr()[1].LockArray));
              ++*(_DWORD *)(v60 + 28);
              if ( ExQueryDepthSList((PSLIST_HEADER)v60) < *(_WORD *)(v60 + 16) )
              {
                ExpInterlockedPushEntrySList((PSLIST_HEADER)v60, Next);
              }
              else
              {
                ++*(_DWORD *)(v60 + 32);
                (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v60 + 56))(Next, v60);
              }
              Next = (*v37)->Next;
              if ( !Next )
                break;
            }
            v45 = v96;
          }
          *(_DWORD *)(a1 + 880) -= v55;
          if ( v56 )
            *(_DWORD *)(a1 + 888) += v55;
        }
        v41 = v97;
        v14 = v15;
        v42 = v45;
      }
    }
LABEL_110:
    if ( (int)(v14 - v15) < 0 )
    {
      if ( *(_DWORD *)(a1 + 872) >= (unsigned int)TcpMaxSackCount(a1, a2, 0LL, v43) )
      {
        v6 = a4;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * a4 + 16);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
        {
          v110 = 0LL;
          if ( (byte_1C021908C & 0x20) != 0 )
          {
            LODWORD(v82) = 0;
            v110 = (unsigned __int64)a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SACK_UPDATE_LIMIT_REACHED,
              (const GUID *)&v110,
              a1,
              v82);
          }
        }
        goto LABEL_144;
      }
      v62 = PplpRetrieveListIndex(TcpSackPool, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(v62 + 20);
      v63 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v62);
      if ( !v63 )
      {
        v64 = *(unsigned int *)(v62 + 44);
        v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v62 + 48);
        v66 = *(unsigned int *)(v62 + 40);
        v67 = *(unsigned int *)(v62 + 36);
        ++*(_DWORD *)(v62 + 24);
        v63 = (PSLIST_ENTRY)v65(v67, v64, v66, v62);
      }
      if ( !v63 )
      {
        v6 = a4;
LABEL_144:
        LODWORD(v8) = v106.Data1;
        v13 = v94;
        LODWORD(v12) = v106.Data1;
        goto LABEL_22;
      }
      *((_DWORD *)&v63->Next + 2) = v14;
      LODWORD(v63[1].Next) = 1;
      *((_DWORD *)&v63->Next + 3) = v15;
      v63->Next = *v37;
      *v37 = v63;
      a2 = (unsigned int)(*(_DWORD *)(a1 + 872) + 1);
      v92 = 1;
      *(_DWORD *)(a1 + 872) = a2;
      *(_DWORD *)(a1 + 876) += LODWORD(v63[1].Next);
      *(_DWORD *)(a1 + 880) += *((_DWORD *)&v63->Next + 3) - *((_DWORD *)&v63->Next + 2);
      v68 = *(_DWORD *)(a1 + 888);
      if ( v68 && (int)(v14 - *(_DWORD *)(a1 + 892)) < 0 )
        *(_DWORD *)(a1 + 888) = v14 + v68 - v15;
      if ( (_DWORD)a2 == 1 && dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) )
      {
        v109 = 0LL;
        if ( (byte_1C0219083 & 4) != 0 )
        {
          LODWORD(v88) = 0;
          LODWORD(v84) = *v104;
          LODWORD(v82) = *(_DWORD *)(a1 + 124);
          v109 = (unsigned __int64)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LOSS_RECOVERY_SACK_ENTRY,
            (const GUID *)&v109,
            a1,
            v82,
            v84,
            0LL,
            v88);
        }
      }
      if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 124LL);
    }
    v69 = *v37;
    v13 = v94;
    if ( !(*v37)->Next )
    {
      if ( (int)(v15 - *((_DWORD *)&v69->Next + 3)) >= 0 )
        v13 = v15;
      v94 = v13;
    }
    if ( *((_DWORD *)&v69->Next + 2) - *(_DWORD *)(a1 + 892) > 0 )
    {
      v70 = (__int64 *)v105;
      if ( !(_QWORD)v105 )
      {
        v70 = *(__int64 **)(a1 + 864);
        v41 = 0;
        v42 = 0;
      }
      v71 = *(_DWORD *)(a1 + 876);
      do
      {
        if ( (unsigned int)(v71 - v41) < 3 )
        {
          a2 = (unsigned int)(*(_DWORD *)(a1 + 880) - v42);
          if ( (unsigned int)a2 < 3 * *(_DWORD *)(a1 + 164) )
            break;
        }
        v72 = *((_DWORD *)v70 + 2);
        *(_DWORD *)(a1 + 892) = v72;
        *(_DWORD *)(a1 + 888) = v72 - *(_DWORD *)(a1 + 124) - v42;
        v41 += *((_DWORD *)v70 + 4);
        v42 += *((_DWORD *)v70 + 3) - *((_DWORD *)v70 + 2);
        v70 = (__int64 *)*v70;
      }
      while ( v70 != (__int64 *)(*v37)->Next );
    }
    LODWORD(v8) = v106.Data1;
    LODWORD(v12) = v98;
    v6 = a4;
LABEL_22:
    v14 = v99;
    v12 = (unsigned int)(v12 + 1);
    v15 = v100;
    v5 = *(_QWORD *)&v107.Data1;
    v16 = v102;
    v98 = v12;
  }
  while ( (unsigned int)v12 < (unsigned int)v8 );
  if ( (*(_BYTE *)(a1 + 701) & 0x40) != 0 )
  {
    v23 = *(_DWORD *)(a1 + 892);
    RecoverySeq = v23;
    v25 = v23;
    if ( (int)(v13 - v23) > 0 && (int)(*(_DWORD *)(a1 + 132) - v13) >= 0 )
    {
      RecoverySeq = TcpRackGetRecoverySeq(a1, v13, v23, v12);
      v25 = v23;
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219082 < 0 )
        {
          v26 = *(_DWORD *)(a1 + 624);
          LODWORD(v88) = 0;
          LODWORD(v86) = 0;
          *(_QWORD *)v107.Data4 = 0LL;
          LODWORD(v84) = v26;
          LODWORD(v82) = 5;
          *(_QWORD *)&v107.Data1 = a1;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RACK_EVENT,
            &v107,
            a1,
            v82,
            v84,
            v86,
            v88,
            RecoverySeq,
            v94,
            v23);
          v25 = *(_DWORD *)(a1 + 892);
        }
      }
    }
    if ( (int)(RecoverySeq - v25) > 0 )
    {
      p_Next = (PSLIST_ENTRY *)(a1 + 864);
      v28 = 0;
      v29 = *(PSLIST_ENTRY *)(a1 + 864);
      while ( 1 )
      {
        if ( !v29 )
          goto LABEL_150;
        v73 = *((_DWORD *)&v29->Next + 3);
        if ( RecoverySeq - v73 <= 0 )
          break;
        v74 = v73 - *((_DWORD *)&v29->Next + 2);
        p_Next = &v29->Next;
        v29 = v29->Next;
        v28 += v74;
      }
      if ( RecoverySeq - *((_DWORD *)&v29->Next + 2) >= 0 )
      {
LABEL_161:
        v81 = *((_DWORD *)&v29->Next + 2);
        if ( v81 - *(_DWORD *)(a1 + 892) > 0 )
        {
          *(_DWORD *)(a1 + 892) = v81;
          v9 = (*(_BYTE *)(a1 + 680) & 2) == 0;
          *(_DWORD *)(a1 + 888) = v81 - *(_DWORD *)(a1 + 124) - v28;
          if ( !v9 )
            ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 132LL);
        }
        goto LABEL_164;
      }
LABEL_150:
      v75 = 0LL;
      if ( *(_DWORD *)(a1 + 872) >= (unsigned int)TcpMaxSackCount(a1, a2, 0LL, v12) )
      {
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C021908C & 0x20) != 0 )
        {
          *(_QWORD *)v106.Data4 = 0LL;
          *(_QWORD *)&v106.Data1 = a1;
          LODWORD(v82) = 1;
          McTemplateK0pq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SACK_UPDATE_LIMIT_REACHED,
            &v106,
            a1,
            v82);
        }
      }
      else
      {
        v76 = PplpRetrieveListIndex(TcpSackPool, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(v76 + 20);
        v75 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v76);
        if ( !v75 )
        {
          v77 = *(unsigned int *)(v76 + 44);
          v78 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v76 + 48);
          v79 = *(unsigned int *)(v76 + 40);
          v80 = *(unsigned int *)(v76 + 36);
          ++*(_DWORD *)(v76 + 24);
          v75 = (PSLIST_ENTRY)v78(v80, v77, v79, v76);
        }
        if ( v75 )
        {
          LODWORD(v75[1].Next) = 1;
          *((_DWORD *)&v75->Next + 2) = RecoverySeq;
          *((_DWORD *)&v75->Next + 3) = RecoverySeq;
          v75->Next = v29;
          *p_Next = v75;
          ++*(_DWORD *)(a1 + 872);
          *(_DWORD *)(a1 + 876) += LODWORD(v75[1].Next);
          v92 = 1;
        }
      }
      v29 = v75;
      if ( v75 )
        goto LABEL_161;
    }
  }
LABEL_164:
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219088 & 0x20) != 0 )
  {
    LODWORD(v91) = *(_DWORD *)(a1 + 888);
    LODWORD(v90) = *(_DWORD *)(a1 + 884);
    v89 = *(_DWORD *)(a1 + 880);
    v87 = *(_DWORD *)(a1 + 872);
    v85 = *(_DWORD *)(a1 + 132);
    v83 = *(_DWORD *)(a1 + 124);
    *(_QWORD *)v111.Data4 = 0LL;
    *(_QWORD *)&v111.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SACK_UPDATE,
      &v111,
      a1,
      v83,
      v85,
      v87,
      v89,
      v90,
      v91);
  }
  *a5 += *(_DWORD *)(a1 + 880) - v103;
  return v92;
}
