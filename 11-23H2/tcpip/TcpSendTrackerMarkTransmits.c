/*
 * XREFs of TcpSendTrackerMarkTransmits @ 0x1C002AC1C
 * Callers:
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 * Callees:
 *     RackUpdate @ 0x1C0029A98 (RackUpdate.c)
 *     TcpSendTrackerMergeTransmits @ 0x1C002A988 (TcpSendTrackerMergeTransmits.c)
 *     TcpSendTrackerCreateTransmit @ 0x1C002B45C (TcpSendTrackerCreateTransmit.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     Bbr2OnDataAckedOrSacked @ 0x1C0155764 (Bbr2OnDataAckedOrSacked.c)
 *     Bbr2OnSend @ 0x1C0155990 (Bbr2OnSend.c)
 */

__int64 __fastcall TcpSendTrackerMarkTransmits(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        char a9)
{
  unsigned int v9; // ebp
  _DWORD *v10; // r13
  int v12; // r12d
  int v13; // r15d
  unsigned __int64 v14; // rax
  _QWORD *i; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  _DWORD *v18; // rcx
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  int v21; // edx
  _QWORD *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // rbx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  int v29; // r8d
  int v30; // ecx
  int v31; // ecx
  char v32; // r15
  int v33; // ebp
  int v34; // r12d
  int v35; // r13d
  char *v36; // rsi
  char *v37; // rax
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  BOOLEAN v40; // r8
  unsigned __int64 v41; // rax
  int v43; // eax
  unsigned __int64 v44; // rdx
  __int64 k; // rcx
  unsigned __int64 v46; // rcx
  _QWORD *v47; // r8
  unsigned __int64 v48; // rax
  _QWORD *v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rcx
  _QWORD *v52; // rdx
  char *v53; // rsi
  __int64 Transmit; // rax
  __int64 v55; // rsi
  _RTL_RB_TREE *v56; // rcx
  unsigned __int64 v57; // rdx
  BOOLEAN v58; // r8
  int v59; // r8d
  unsigned __int64 v60; // rax
  int v61; // eax
  unsigned int v62; // ecx
  int v63; // eax
  int v64; // ecx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  _QWORD *v67; // rdx
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  __int64 j; // rdx
  _QWORD *v71; // rcx
  __int64 v72; // rdx
  _QWORD *v73; // rax
  int v74; // [rsp+20h] [rbp-A8h]
  int v75; // [rsp+28h] [rbp-A0h]
  int v76; // [rsp+30h] [rbp-98h]
  char v77; // [rsp+38h] [rbp-90h]
  int v78; // [rsp+40h] [rbp-88h]
  __int64 v79; // [rsp+48h] [rbp-80h]
  unsigned int v81; // [rsp+54h] [rbp-74h]
  __int128 v84; // [rsp+70h] [rbp-58h] BYREF

  v9 = 0;
  v10 = a8;
  v12 = a3;
  v13 = a2;
  v81 = 0;
  if ( a5 )
  {
    i = (_QWORD *)(a5 + 16);
    goto LABEL_21;
  }
  v14 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v14 )
    v14 ^= a1 + 48;
  i = 0LL;
  while ( 1 )
  {
    if ( !v14 )
      goto LABEL_21;
    if ( a2 == *(_DWORD *)(v14 - 12) )
      break;
    if ( a2 - *(_DWORD *)(v14 - 12) >= 0 )
    {
      v16 = *(_QWORD *)(v14 + 8);
    }
    else
    {
      v16 = *(_QWORD *)v14;
      i = (_QWORD *)v14;
    }
    if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v16 )
      v14 ^= v16;
    else
      v14 = v16;
  }
  v46 = *(_QWORD *)v14;
  i = (_QWORD *)v14;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v46 )
    v46 ^= v14;
  v47 = 0LL;
  if ( v46 )
  {
    while ( 1 )
    {
      if ( a2 - *(_DWORD *)(v46 - 12) < 0 )
        goto LABEL_73;
      if ( a2 - *(_DWORD *)(v46 - 12) <= 0 )
        break;
      v48 = *(_QWORD *)(v46 + 8);
LABEL_74:
      if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v48 )
        v46 ^= v48;
      else
        v46 = v48;
      if ( !v46 )
      {
        if ( v47 )
          i = v47;
        goto LABEL_21;
      }
    }
    v47 = (_QWORD *)v46;
LABEL_73:
    v48 = *(_QWORD *)v46;
    goto LABEL_74;
  }
LABEL_21:
  while ( i )
  {
    v25 = (_QWORD **)i[1];
    v26 = i - 2;
    v27 = i;
    if ( v25 )
    {
      v28 = *v25;
      for ( i = (_QWORD *)i[1]; v28; v28 = (_QWORD *)*v28 )
        i = v28;
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v27 )
          break;
        v27 = i;
      }
    }
    if ( *(_DWORD *)v26 - v12 >= 0 )
      break;
    v29 = *((_DWORD *)v26 + 1);
    if ( v29 - v13 > 0 )
    {
      v30 = (*((_DWORD *)v26 + 2) >> 1) & 3;
      if ( v30 != 1 )
      {
        if ( v29 - v12 > 0 )
        {
          Transmit = TcpSendTrackerCreateTransmit(
                       v30,
                       v12,
                       v29,
                       *((_DWORD *)v26 + 3),
                       v30,
                       *((_DWORD *)v26 + 2) >> 3,
                       v26[1] & 1);
          v55 = Transmit;
          if ( !Transmit )
            return 0;
          v56 = (_RTL_RB_TREE *)(a1 + 48);
          *(_DWORD *)(Transmit + 56) = *((_DWORD *)v26 + 14);
          *(_DWORD *)(Transmit + 60) = *((_DWORD *)v26 + 15);
          *(_DWORD *)(Transmit + 64) = *((_DWORD *)v26 + 16);
          *(_DWORD *)(Transmit + 68) = *((_DWORD *)v26 + 17);
          *(_BYTE *)(Transmit + 72) = *((_BYTE *)v26 + 72);
          *(_DWORD *)(Transmit + 76) = *((_DWORD *)v26 + 19);
          v57 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v57 )
            v57 ^= (unsigned __int64)v56;
          v58 = 0;
          if ( v57 )
          {
            v59 = *(_DWORD *)Transmit;
            while ( 1 )
            {
              if ( v59 - *(_DWORD *)(v57 - 16) < 0 )
              {
                v60 = *(_QWORD *)v57;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v60 )
                    goto LABEL_124;
                  v60 ^= v57;
                }
                if ( !v60 )
                {
LABEL_124:
                  v58 = 0;
                  break;
                }
              }
              else
              {
                v60 = *(_QWORD *)(v57 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v60 )
                    goto LABEL_153;
                  v60 ^= v57;
                }
                if ( !v60 )
                {
LABEL_153:
                  v58 = 1;
                  break;
                }
              }
              v57 = v60;
            }
          }
          RtlRbInsertNodeEx(v56, (PRTL_BALANCED_NODE)v57, v58, (PRTL_BALANCED_NODE)(v55 + 16));
          v61 = v26[1] & 6;
          if ( v61 == 4 || !v61 )
          {
            v71 = v26 + 5;
            v72 = v26[5];
            v73 = (_QWORD *)(v55 + 40);
            if ( *(_QWORD **)(v72 + 8) != v26 + 5 )
              goto LABEL_160;
            *v73 = v72;
            *(_QWORD *)(v55 + 48) = v71;
            *(_QWORD *)(v72 + 8) = v73;
            *v71 = v73;
          }
          *((_DWORD *)v26 + 1) = v12;
          if ( v26 == *(_QWORD **)(a1 + 40) )
            *(_QWORD *)(a1 + 40) = v55;
        }
        v31 = *(_DWORD *)v26;
        if ( *(_DWORD *)v26 - v13 < 0 )
        {
          v32 = *((_BYTE *)v26 + 8);
          v33 = *((_DWORD *)v26 + 2);
          v34 = *((_DWORD *)v26 + 3);
          v35 = *((_DWORD *)v26 + 1);
          v36 = (char *)SendTrackerTransmitLookaside
              + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          if ( !v36[176] )
            PplpLazyInitializeLookasideList(SendTrackerTransmitLookaside, v36 + 64);
          v37 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64));
          v38 = v37;
          if ( !v37 )
            return 0;
          memset(v37, 0, 0x50uLL);
          *((_DWORD *)v38 + 1) = v35;
          *((_QWORD *)v38 + 6) = v38 + 40;
          *((_QWORD *)v38 + 5) = v38 + 40;
          *(_DWORD *)v38 = a2;
          *((_DWORD *)v38 + 3) = v34;
          *((_DWORD *)v38 + 2) = v33 & 0xFFFFFFFE | v32 & 1;
          v39 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v39 )
            v39 ^= a1 + 48;
          v40 = 0;
          if ( v39 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)v38 - *(_DWORD *)(v39 - 16) < 0 )
              {
                v41 = *(_QWORD *)v39;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v41 )
                    goto LABEL_65;
                  v41 ^= v39;
                }
                if ( !v41 )
                {
LABEL_65:
                  v40 = 0;
                  break;
                }
              }
              else
              {
                v41 = *(_QWORD *)(v39 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v41 )
                    goto LABEL_83;
                  v41 ^= v39;
                }
                if ( !v41 )
                {
LABEL_83:
                  v40 = 1;
                  break;
                }
              }
              v39 = v41;
            }
          }
          RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v39, v40, (PRTL_BALANCED_NODE)(v38 + 16));
          if ( *(_QWORD **)(a1 + 40) == v26 )
            *(_QWORD *)(a1 + 40) = v38;
          v13 = a2;
          v9 = v81;
          v12 = a3;
          v10 = a8;
          *((_DWORD *)v26 + 1) = a2;
          v26 = v38;
          v31 = *(_DWORD *)v38;
        }
        v9 += *((_DWORD *)v26 + 1) - v31;
        v43 = v26[1] & 6;
        v81 = v9;
        if ( a6 == 1 )
        {
          if ( !v43 && v10 )
            *v10 = *((_DWORD *)v26 + 3);
          ++*(_DWORD *)(a1 + 92);
          *(_DWORD *)(a1 + 84) += *((_DWORD *)v26 + 1) - *(_DWORD *)v26;
          *(_QWORD *)(a1 + 104) += (unsigned int)(*((_DWORD *)v26 + 1) - *(_DWORD *)v26);
          if ( (v26[1] & 6) == 6 )
            *(_DWORD *)(a1 + 88) += *(_DWORD *)v26 - *((_DWORD *)v26 + 1);
          v62 = v26[1] & 0xFFFFFFF9 | 2;
          *((_DWORD *)v26 + 2) = v62;
          if ( v62 >> 3 )
          {
            v63 = v62 & 7 | (8 * (v62 >> 3) - 8);
            v64 = *(_DWORD *)v26 - *((_DWORD *)v26 + 1);
            *((_DWORD *)v26 + 2) = v63;
            *(_DWORD *)(a1 + 80) += v64;
          }
          if ( (*(_BYTE *)(a1 - 184) & 7) == 6 )
            Bbr2OnDataAckedOrSacked(a1 - 984, v26);
          v65 = v26 + 5;
          v66 = v26[5];
          if ( (_QWORD *)v66 != v26 + 5 )
          {
            if ( *(_QWORD **)(v66 + 8) != v65 || (v67 = (_QWORD *)v26[6], (_QWORD *)*v67 != v65) )
LABEL_160:
              __fastfail(3u);
            *v67 = v66;
            *(_QWORD *)(v66 + 8) = v67;
            v26[6] = v26 + 5;
            *v65 = v65;
          }
          RackUpdate(a1, *((_DWORD *)v26 + 3), *((_DWORD *)v26 + 1), v26[1] & 1, a4, a7, a9);
          v68 = (unsigned __int64)(v26 + 2);
          v69 = v26[2];
          if ( v69 )
          {
            for ( ; *(_QWORD *)(v69 + 8); v69 = *(_QWORD *)(v69 + 8) )
              ;
          }
          else
          {
            for ( j = v26[4]; ; j = *(_QWORD *)(v69 + 16) )
            {
              v69 = j & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v69 || *(_QWORD *)(v69 + 8) == v68 )
                break;
              v68 = v69;
            }
          }
          if ( v69 )
            TcpSendTrackerMergeTransmits(a1, (_DWORD *)(v69 - 16), v26);
        }
        else
        {
          if ( v43 == 6 )
            *(_DWORD *)(a1 + 88) += v31 - *((_DWORD *)v26 + 1);
          *((_DWORD *)v26 + 2) = (v26[1] & 0xFFFFFFF8 | 5) + 8;
          *(_DWORD *)(a1 + 80) = *((_DWORD *)v26 + 1) + *(_DWORD *)(a1 + 80) - *(_DWORD *)v26;
          *((_DWORD *)v26 + 3) = a4;
          if ( (*(_BYTE *)(a1 - 184) & 7) == 6 )
            Bbr2OnSend(a1, v26);
          if ( dword_1C021B774 )
          {
            v84 = 0LL;
            if ( (byte_1C0222702 & 0x40) != 0 )
            {
              LODWORD(v79) = *(_DWORD *)(a1 + 80);
              v78 = *(_DWORD *)(a1 + 84);
              v77 = *((_DWORD *)v26 + 2) >> 3;
              v76 = *((_DWORD *)v26 + 3);
              v75 = *((_DWORD *)v26 + 1);
              v74 = *(_DWORD *)v26;
              v84 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRACKER_MARK_REXMIT,
                (unsigned int)&v84,
                a1 - 984,
                v74,
                v75,
                v76,
                v77,
                v78,
                v79);
            }
          }
          v17 = v26[2];
          v44 = (unsigned __int64)(v26 + 2);
          if ( v17 )
          {
            for ( ; *(_QWORD *)(v17 + 8); v17 = *(_QWORD *)(v17 + 8) )
              ;
          }
          else
          {
            for ( k = v26[4]; ; k = *(_QWORD *)(v17 + 16) )
            {
              v17 = k & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v17 || *(_QWORD *)(v17 + 8) == v44 )
                break;
              v44 = v17;
            }
          }
          if ( !v17
            || (v18 = (_DWORD *)(v17 - 16), (*(_BYTE *)(a1 - 184) & 7) == 6)
            || (v19 = v18[2], v20 = *((_DWORD *)v26 + 2), v21 = (v19 >> 1) & 3, v21 != ((v20 >> 1) & 3))
            || (((unsigned __int8)v20 ^ (unsigned __int8)v19) & 1) != 0
            || ((v20 ^ v19) & 0xFFFFFFF8) != 0
            || v21 == 2 && v18[3] != *((_DWORD *)v26 + 3) )
          {
            v22 = v26 + 5;
            v23 = (_QWORD *)*v22;
            if ( (_QWORD *)*v22 != v22 )
            {
              if ( (_QWORD *)v23[1] != v22 )
                goto LABEL_160;
              v49 = (_QWORD *)v22[1];
              if ( (_QWORD *)*v49 != v22 )
                goto LABEL_160;
              *v49 = v23;
              v23[1] = v49;
              v22[1] = v22;
              *v22 = v22;
            }
            v24 = *(_QWORD **)(a1 + 72);
            if ( *v24 != a1 + 64 )
              goto LABEL_160;
            *v22 = a1 + 64;
            v22[1] = v24;
            *v24 = v22;
            *(_QWORD *)(a1 + 72) = v22;
          }
          else
          {
            v18[1] = *((_DWORD *)v26 + 1);
            if ( *(_QWORD **)(a1 + 32) == v26 )
              *(_QWORD *)(a1 + 32) = v18;
            if ( *(_QWORD **)(a1 + 40) == v26 )
              *(_QWORD *)(a1 + 40) = v18;
            if ( (v26[1] & 6) == 2 )
              --*(_DWORD *)(a1 + 92);
            RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)(v26 + 2));
            v50 = v26 + 5;
            v51 = v26[5];
            if ( (_QWORD *)v51 != v26 + 5 )
            {
              if ( *(_QWORD **)(v51 + 8) != v50 )
                goto LABEL_160;
              v52 = (_QWORD *)v26[6];
              if ( (_QWORD *)*v52 != v50 )
                goto LABEL_160;
              *v52 = v51;
              *(_QWORD *)(v51 + 8) = v52;
              v26[6] = v26 + 5;
              *v50 = v50;
            }
            if ( *(_QWORD **)(a1 + 32) == v26 )
              *(_QWORD *)(a1 + 32) = 0LL;
            if ( *(_QWORD **)(a1 + 40) == v26 )
              *(_QWORD *)(a1 + 40) = 0LL;
            v53 = (char *)SendTrackerTransmitLookaside
                + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( !v53[176] )
              PplpLazyInitializeLookasideList(SendTrackerTransmitLookaside, v53 + 64);
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v53 + 64), v26);
          }
        }
      }
    }
  }
  return v9;
}
