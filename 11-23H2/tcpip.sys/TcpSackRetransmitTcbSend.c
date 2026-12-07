/*
 * XREFs of TcpSackRetransmitTcbSend
 * Callers:
 *     TcpFastRetransmitTcbSend
 *     TcpProcessExpiredTcbTimers
 *     TcpRackTimeout
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetReferenceNextHopAf
 *     InetSendDatagramsOnPathAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpPaceSend
 *     TcpQueryMicrosecondCount
 *     TcpSendTrackerGetNextRetransmits
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpSackRetransmitTcbSend(PKSPIN_LOCK SpinLock, _QWORD *a2, unsigned int a3)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v8; // r11
  _BYTE *v9; // r10
  int *v10; // r12
  unsigned __int64 v11; // r13
  __int64 v12; // r14
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdx
  unsigned int v16; // r10d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // r11d
  unsigned int v20; // eax
  signed __int64 v21; // rdi
  char v22; // al
  _RTL_BALANCED_NODE *NextRetransmits; // rax
  _RTL_BALANCED_NODE *v24; // r14
  unsigned int v25; // r14d
  unsigned int v26; // ecx
  int v27; // r8d
  char v28; // r14
  _QWORD *v29; // rsi
  unsigned int v30; // esi
  int v31; // eax
  int *v32; // rdx
  _QWORD *v33; // rax
  _DWORD *v34; // rdi
  unsigned int v35; // eax
  __int128 v36; // xmm1
  __int64 v37; // xmm0_8
  _QWORD *v38; // rax
  __int64 v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  _BYTE v42[3]; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned int v43; // [rsp+84h] [rbp-7Ch]
  _WORD v44[2]; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+8Ch] [rbp-74h] BYREF
  int v46; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v47; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp-68h]
  _QWORD *v49; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  _OWORD v53[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-10h]
  unsigned __int128 v55; // [rsp+F8h] [rbp-8h] BYREF
  GUID v56; // [rsp+108h] [rbp+8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = LockArray_high;
  v47 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v8 = *((unsigned int *)SpinLock + 266);
  v9 = 0LL;
  v49 = 0LL;
  v42[0] = 0;
  v45 = 0;
  DWORD1(v50) = 0;
  v10 = 0LL;
  v11 = MicrosecondCount / 0x3E8;
  v48 = MicrosecondCount / 0x3E8;
  if ( (*((_BYTE *)SpinLock + 806) & 0x10) != 0 )
  {
    v12 = *((unsigned int *)SpinLock + 51);
    v13 = a3 + *((_DWORD *)SpinLock + 242);
    *((_DWORD *)SpinLock + 242) = v13;
    if ( (unsigned int)v8 > (unsigned int)v12 )
    {
      v35 = *((_DWORD *)SpinLock + 244);
      if ( !v35 )
      {
        v35 = 1;
      }
      v15 = (unsigned __int64)v13 * v12 % v35;
      v21 = (unsigned __int64)v13 * v12 / v35 - *((unsigned int *)SpinLock + 243);
    }
    else
    {
      v14 = *((_DWORD *)SpinLock + 243);
      v15 = v13 - v14;
      v16 = v14 < v13 ? v15 : 0;
      if ( v16 > a3 )
      {
        v17 = v14 < v13 ? v15 : 0;
      }
      else
      {
        v17 = a3;
      }
      v18 = v12 - v8;
      v19 = *((_DWORD *)SpinLock + 42);
      if ( v18 >= v19 + v17 )
      {
        if ( v16 > a3 )
        {
          v20 = v14 < v13 ? v15 : 0;
        }
        else
        {
          v20 = a3;
        }
        v18 = v19 + v20;
      }
      v21 = v18;
      v9 = 0LL;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C022270C < 0 )
    {
      v55 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v15, (const GUID *)&v55, SpinLock);
      v9 = 0LL;
    }
    LockArray_high = v43;
  }
  else
  {
    v21 = *((unsigned int *)SpinLock + 50) - v8;
  }
  if ( v21 <= 0 )
  {
    goto LABEL_28;
  }
  if ( (unsigned __int64)v21 > 0xFFFFFFFF )
  {
    LODWORD(v21) = -1;
  }
  v22 = *((_BYTE *)SpinLock + 806) & 0xE;
  v46 = v21;
  if ( v22 == 8 )
  {
    TcpPaceSend((__int64)SpinLock, &v46, *((_DWORD *)SpinLock + 266), SpinLock[57], v11, LockArray_high);
    LODWORD(v21) = v46;
    v9 = 0LL;
  }
  if ( !a2 )
  {
    a2 = &v49;
    if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
    {
      TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      v9 = 0LL;
    }
  }
  v44[0] = (_WORD)v9;
  v52 = 0LL;
  v54 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(v53, 0, sizeof(v53));
  if ( (_DWORD)v21 )
  {
    while ( 1 )
    {
      NextRetransmits = TcpSendTrackerGetNextRetransmits((_RTL_RB_TREE *)(SpinLock + 123), v21, &v45, &v47);
      v9 = 0LL;
      v24 = NextRetransmits;
      if ( !NextRetransmits )
      {
        LODWORD(v11) = v48;
        goto LABEL_21;
      }
      v30 = v47;
      if ( ((__int64)NextRetransmits->Right & 1) != 0 )
      {
        *((_QWORD *)TcpipGlobalCounters + 40 * v43 + 15) += v47;
      }
      v31 = v45;
      if ( v10 )
      {
        v32 = v10;
        v36 = v51;
        *(_OWORD *)v10 = v50;
        v37 = v52;
        *((_OWORD *)v10 + 1) = v36;
        *((_QWORD *)v10 + 4) = v37;
      }
      else
      {
        v10 = (int *)v53;
        v32 = 0LL;
      }
      LODWORD(v50) = v31;
      TcpLocateTcbSend((__int64)SpinLock, v32, (__int64)&v50);
      v41 = (__int64)v24;
      v25 = v43;
      v33 = (_QWORD *)TcpBeginTcbSend(
                        (__int64)SpinLock,
                        (__int64)&v50,
                        v30,
                        16,
                        (__int64)v44,
                        (__int64)v42,
                        v43,
                        v48,
                        0LL,
                        v41);
      v9 = 0LL;
      *a2 = v33;
      if ( !v33 )
      {
        break;
      }
      do
      {
        a2 = v33;
        v33 = (_QWORD *)*v33;
      }
      while ( v33 );
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
      {
        v55 = 0LL;
        if ( unk_1C0222702 < 0 )
        {
          LODWORD(v40) = v50;
          LODWORD(v39) = v30;
          v55 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SACK_RETRANSMIT_SEND,
            (const GUID *)&v55,
            SpinLock,
            v39,
            v40);
          v9 = 0LL;
        }
      }
      LODWORD(v21) = v21 - v30;
      if ( !(_DWORD)v21 )
      {
        goto LABEL_38;
      }
    }
    LODWORD(v21) = 0;
LABEL_38:
    LODWORD(v11) = v48;
  }
  else
  {
LABEL_21:
    v25 = v43;
  }
  if ( (*((_DWORD *)SpinLock + 29) & 0x100000) != 0
    || (v26 = *((_DWORD *)SpinLock + 42), (unsigned int)v21 < v26)
    || (v27 = *((_DWORD *)SpinLock + 32), (int)(v26 + *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 38) - v27) >= 0)
    || (int)(v26 + *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 114) - v27) >= 0 )
  {
    v28 = 0;
  }
  else
  {
    if ( dword_1C021B774 != (_DWORD)v9
      && (TcpipTraceFiltersExist == (_BYTE)v9 || *((char *)SpinLock + 814) < 0)
      && unk_1C0222702 < 0 )
    {
      LODWORD(v40) = *((_DWORD *)SpinLock + 33);
      LODWORD(v39) = *((_DWORD *)SpinLock + 42);
      *(_QWORD *)v56.Data4 = v9;
      *(_QWORD *)&v56.Data1 = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
        &v56,
        SpinLock,
        v39,
        v40);
      v9 = 0LL;
    }
    v38 = (_QWORD *)TcpBeginTcbSend(
                      (__int64)SpinLock,
                      0LL,
                      *((_DWORD *)SpinLock + 42),
                      16,
                      (__int64)v44,
                      (__int64)v42,
                      v25,
                      v11,
                      v9,
                      (__int64)v9);
    v9 = 0LL;
    for ( *a2 = v38; v38; v38 = (_QWORD *)*v38 )
    {
      a2 = v38;
    }
    v28 = 1;
  }
  *a2 = v9;
  v29 = v49;
  if ( !v49 )
  {
    goto LABEL_28;
  }
  v34 = (_DWORD *)SpinLock[116];
  if ( v34 )
  {
    InetReferenceNextHopAf(SpinLock[2], (unsigned int *)SpinLock[116]);
  }
  if ( v28 )
  {
    *((_DWORD *)SpinLock + 29) |= 0x100000u;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  InetSendDatagramsOnPathAf(
    SpinLock[2],
    v29,
    0LL,
    0,
    SpinLock[115],
    SpinLock[3],
    (__int64)v34,
    6,
    SpinLock[114],
    (__int64)(SpinLock + 14),
    v42[0],
    16,
    v44[0] & 2,
    *((_WORD *)SpinLock + 87),
    *((_DWORD *)SpinLock + 113));
  if ( v34 )
  {
    InetDereferenceNextHopAf(SpinLock[2], v34);
  }
  if ( v28 )
  {
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    *((_DWORD *)SpinLock + 29) &= ~0x100000u;
LABEL_28:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
}
