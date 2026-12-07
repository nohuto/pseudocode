/*
 * XREFs of TcpSendTrackerMarkTransmits
 * Callers:
 *     TcpBeginTcbSend
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnDataAckedOrSacked
 *     Bbr2OnSend
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     RackUpdate
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerMergeTransmits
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
        char a9,
        __int64 a10)
{
  unsigned int v10; // ebp
  _DWORD *v11; // r13
  int v13; // r12d
  int v14; // r15d
  unsigned __int64 v15; // rax
  _QWORD *i; // r14
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _DWORD *v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // r9d
  int v22; // edx
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD **v26; // rax
  __int64 v27; // rbx
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  int v30; // r8d
  __int64 v31; // rcx
  int v32; // ecx
  char v33; // r15
  int v34; // ebp
  int v35; // r12d
  int v36; // r13d
  char *v37; // rsi
  char *v38; // rax
  char *v39; // rsi
  unsigned __int64 v40; // rdx
  BOOLEAN v41; // r8
  unsigned __int64 v42; // rax
  int v44; // eax
  unsigned __int64 v45; // rdx
  __int64 k; // rcx
  unsigned __int64 v47; // rcx
  _QWORD *v48; // r8
  unsigned __int64 v49; // rax
  _QWORD *v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rcx
  _QWORD *v53; // rdx
  char *v54; // rsi
  _QWORD *Transmit; // rax
  _QWORD *v56; // rsi
  _RTL_RB_TREE *v57; // rcx
  unsigned __int64 v58; // rdx
  BOOLEAN v59; // r8
  int v60; // r8d
  unsigned __int64 v61; // rax
  int v62; // eax
  unsigned int v63; // ecx
  int v64; // eax
  int v65; // ecx
  _QWORD *v66; // rax
  __int64 v67; // rcx
  _QWORD *v68; // rdx
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 j; // rdx
  _QWORD *v72; // rcx
  __int64 v73; // rdx
  _QWORD *v74; // rax
  __int64 v75; // [rsp+20h] [rbp-A8h]
  __int64 v76; // [rsp+28h] [rbp-A0h]
  __int64 v77; // [rsp+30h] [rbp-98h]
  __int64 v78; // [rsp+38h] [rbp-90h]
  __int64 v79; // [rsp+40h] [rbp-88h]
  __int64 v80; // [rsp+48h] [rbp-80h]
  unsigned int v82; // [rsp+54h] [rbp-74h]
  unsigned __int128 v85; // [rsp+70h] [rbp-58h] BYREF

  v10 = 0;
  v11 = a8;
  v13 = a3;
  v14 = a2;
  v82 = 0;
  if ( a5 )
  {
    i = (_QWORD *)(a5 + 16);
    goto LABEL_21;
  }
  v15 = *(_QWORD *)(a1 + 48);
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v15 )
  {
    v15 ^= a1 + 48;
  }
  i = 0LL;
  while ( 1 )
  {
    if ( !v15 )
    {
      goto LABEL_21;
    }
    if ( a2 == *(_DWORD *)(v15 - 12) )
    {
      break;
    }
    if ( a2 - *(_DWORD *)(v15 - 12) >= 0 )
    {
      v17 = *(_QWORD *)(v15 + 8);
    }
    else
    {
      v17 = *(_QWORD *)v15;
      i = (_QWORD *)v15;
    }
    if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v17 )
    {
      v15 ^= v17;
    }
    else
    {
      v15 = v17;
    }
  }
  v47 = *(_QWORD *)v15;
  i = (_QWORD *)v15;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v47 )
  {
    v47 ^= v15;
  }
  v48 = 0LL;
  if ( v47 )
  {
    while ( 1 )
    {
      if ( a2 - *(_DWORD *)(v47 - 12) < 0 )
      {
        goto LABEL_73;
      }
      if ( a2 - *(_DWORD *)(v47 - 12) <= 0 )
      {
        break;
      }
      v49 = *(_QWORD *)(v47 + 8);
LABEL_74:
      if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v49 )
      {
        v47 ^= v49;
      }
      else
      {
        v47 = v49;
      }
      if ( !v47 )
      {
        if ( v48 )
        {
          i = v48;
        }
        goto LABEL_21;
      }
    }
    v48 = (_QWORD *)v47;
LABEL_73:
    v49 = *(_QWORD *)v47;
    goto LABEL_74;
  }
LABEL_21:
  while ( i )
  {
    v26 = (_QWORD **)i[1];
    v27 = (__int64)(i - 2);
    v28 = i;
    if ( v26 )
    {
      v29 = *v26;
      for ( i = (_QWORD *)i[1]; v29; v29 = (_QWORD *)*v29 )
      {
        i = v29;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v28 )
        {
          break;
        }
        v28 = i;
      }
    }
    if ( *(_DWORD *)v27 - v13 >= 0 )
    {
      break;
    }
    v30 = *(_DWORD *)(v27 + 4);
    if ( v30 - v14 > 0 )
    {
      v31 = (*(_DWORD *)(v27 + 8) >> 1) & 3;
      if ( (_DWORD)v31 != 1 )
      {
        if ( v30 - v13 > 0 )
        {
          Transmit = TcpSendTrackerCreateTransmit(
                       v31,
                       v13,
                       v30,
                       *(_DWORD *)(v27 + 12),
                       v31,
                       *(_DWORD *)(v27 + 8) >> 3,
                       *(_DWORD *)(v27 + 8) & 1);
          v56 = Transmit;
          if ( !Transmit )
          {
            return 0;
          }
          v57 = (_RTL_RB_TREE *)(a1 + 48);
          *((_DWORD *)Transmit + 14) = *(_DWORD *)(v27 + 56);
          *((_DWORD *)Transmit + 15) = *(_DWORD *)(v27 + 60);
          *((_DWORD *)Transmit + 16) = *(_DWORD *)(v27 + 64);
          *((_DWORD *)Transmit + 17) = *(_DWORD *)(v27 + 68);
          *((_BYTE *)Transmit + 72) = *(_BYTE *)(v27 + 72);
          *((_DWORD *)Transmit + 19) = *(_DWORD *)(v27 + 76);
          v58 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v58 )
          {
            v58 ^= (unsigned __int64)v57;
          }
          v59 = 0;
          if ( v58 )
          {
            v60 = *(_DWORD *)Transmit;
            while ( 1 )
            {
              if ( v60 - *(_DWORD *)(v58 - 16) < 0 )
              {
                v61 = *(_QWORD *)v58;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v61 )
                  {
                    goto LABEL_124;
                  }
                  v61 ^= v58;
                }
                if ( !v61 )
                {
LABEL_124:
                  v59 = 0;
                  break;
                }
              }
              else
              {
                v61 = *(_QWORD *)(v58 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v61 )
                  {
                    goto LABEL_153;
                  }
                  v61 ^= v58;
                }
                if ( !v61 )
                {
LABEL_153:
                  v59 = 1;
                  break;
                }
              }
              v58 = v61;
            }
          }
          RtlRbInsertNodeEx(v57, (PRTL_BALANCED_NODE)v58, v59, (PRTL_BALANCED_NODE)(v56 + 2));
          v62 = *(_DWORD *)(v27 + 8) & 6;
          if ( v62 == 4 || !v62 )
          {
            v72 = (_QWORD *)(v27 + 40);
            v73 = *(_QWORD *)(v27 + 40);
            v74 = v56 + 5;
            if ( *(_QWORD *)(v73 + 8) != v27 + 40 )
            {
              goto LABEL_160;
            }
            *v74 = v73;
            v56[6] = v72;
            *(_QWORD *)(v73 + 8) = v74;
            *v72 = v74;
          }
          *(_DWORD *)(v27 + 4) = v13;
          if ( v27 == *(_QWORD *)(a1 + 40) )
          {
            *(_QWORD *)(a1 + 40) = v56;
          }
        }
        v32 = *(_DWORD *)v27;
        if ( *(_DWORD *)v27 - v14 < 0 )
        {
          v33 = *(_BYTE *)(v27 + 8);
          v34 = *(_DWORD *)(v27 + 8);
          v35 = *(_DWORD *)(v27 + 12);
          v36 = *(_DWORD *)(v27 + 4);
          v37 = (char *)SendTrackerTransmitLookaside
              + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          if ( !v37[176] )
          {
            PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v37 + 64));
          }
          v38 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v37 + 64));
          v39 = v38;
          if ( !v38 )
          {
            return 0;
          }
          memset(v38, 0, 0x50uLL);
          *((_DWORD *)v39 + 1) = v36;
          *((_QWORD *)v39 + 6) = v39 + 40;
          *((_QWORD *)v39 + 5) = v39 + 40;
          *(_DWORD *)v39 = a2;
          *((_DWORD *)v39 + 3) = v35;
          *((_DWORD *)v39 + 2) = v34 & 0xFFFFFFFE | v33 & 1;
          v40 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v40 )
          {
            v40 ^= a1 + 48;
          }
          v41 = 0;
          if ( v40 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)v39 - *(_DWORD *)(v40 - 16) < 0 )
              {
                v42 = *(_QWORD *)v40;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v42 )
                  {
                    goto LABEL_65;
                  }
                  v42 ^= v40;
                }
                if ( !v42 )
                {
LABEL_65:
                  v41 = 0;
                  break;
                }
              }
              else
              {
                v42 = *(_QWORD *)(v40 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v42 )
                  {
                    goto LABEL_83;
                  }
                  v42 ^= v40;
                }
                if ( !v42 )
                {
LABEL_83:
                  v41 = 1;
                  break;
                }
              }
              v40 = v42;
            }
          }
          RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v40, v41, (PRTL_BALANCED_NODE)(v39 + 16));
          if ( *(_QWORD *)(a1 + 40) == v27 )
          {
            *(_QWORD *)(a1 + 40) = v39;
          }
          v14 = a2;
          v10 = v82;
          v13 = a3;
          v11 = a8;
          *(_DWORD *)(v27 + 4) = a2;
          v27 = (__int64)v39;
          v32 = *(_DWORD *)v39;
        }
        v10 += *(_DWORD *)(v27 + 4) - v32;
        v44 = *(_DWORD *)(v27 + 8) & 6;
        v82 = v10;
        if ( a6 == 1 )
        {
          if ( !v44 && v11 )
          {
            *v11 = *(_DWORD *)(v27 + 12);
          }
          ++*(_DWORD *)(a1 + 92);
          *(_DWORD *)(a1 + 84) += *(_DWORD *)(v27 + 4) - *(_DWORD *)v27;
          *(_QWORD *)(a1 + 104) += (unsigned int)(*(_DWORD *)(v27 + 4) - *(_DWORD *)v27);
          if ( (*(_BYTE *)(v27 + 8) & 6) == 6 )
          {
            *(_DWORD *)(a1 + 88) += *(_DWORD *)v27 - *(_DWORD *)(v27 + 4);
          }
          v63 = *(_DWORD *)(v27 + 8) & 0xFFFFFFF9 | 2;
          *(_DWORD *)(v27 + 8) = v63;
          if ( v63 >> 3 )
          {
            v64 = v63 & 7 | (8 * (v63 >> 3) - 8);
            v65 = *(_DWORD *)v27 - *(_DWORD *)(v27 + 4);
            *(_DWORD *)(v27 + 8) = v64;
            *(_DWORD *)(a1 + 80) += v65;
          }
          if ( (*(_BYTE *)(a1 - 184) & 7) == 6 )
          {
            Bbr2OnDataAckedOrSacked(a1 - 984, v27, a10);
          }
          v66 = (_QWORD *)(v27 + 40);
          v67 = *(_QWORD *)(v27 + 40);
          if ( v67 != v27 + 40 )
          {
            if ( *(_QWORD **)(v67 + 8) != v66 || (v68 = *(_QWORD **)(v27 + 48), (_QWORD *)*v68 != v66) )
            {
LABEL_160:
              __fastfail(3u);
            }
            *v68 = v67;
            *(_QWORD *)(v67 + 8) = v68;
            *(_QWORD *)(v27 + 48) = v27 + 40;
            *v66 = v66;
          }
          RackUpdate((int *)a1, *(_DWORD *)(v27 + 12), *(_DWORD *)(v27 + 4), *(_BYTE *)(v27 + 8) & 1, a4, a7, a9);
          v69 = v27 + 16;
          v70 = *(_QWORD *)(v27 + 16);
          if ( v70 )
          {
            for ( ; *(_QWORD *)(v70 + 8); v70 = *(_QWORD *)(v70 + 8) )
            {
              ;
            }
          }
          else
          {
            for ( j = *(_QWORD *)(v27 + 32); ; j = *(_QWORD *)(v70 + 16) )
            {
              v70 = j & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v70 || *(_QWORD *)(v70 + 8) == v69 )
              {
                break;
              }
              v69 = v70;
            }
          }
          if ( v70 )
          {
            TcpSendTrackerMergeTransmits(a1, (_DWORD *)(v70 - 16), (_DWORD *)v27);
          }
        }
        else
        {
          if ( v44 == 6 )
          {
            *(_DWORD *)(a1 + 88) += v32 - *(_DWORD *)(v27 + 4);
          }
          *(_DWORD *)(v27 + 8) = (*(_DWORD *)(v27 + 8) & 0xFFFFFFF8 | 5) + 8;
          *(_DWORD *)(a1 + 80) = *(_DWORD *)(v27 + 4) + *(_DWORD *)(a1 + 80) - *(_DWORD *)v27;
          *(_DWORD *)(v27 + 12) = a4;
          if ( (*(_BYTE *)(a1 - 184) & 7) == 6 )
          {
            Bbr2OnSend(a1, v27);
          }
          if ( dword_1C021B774 )
          {
            v85 = 0LL;
            if ( (unk_1C0222702 & 0x40) != 0 )
            {
              LODWORD(v80) = *(_DWORD *)(a1 + 80);
              LODWORD(v79) = *(_DWORD *)(a1 + 84);
              LODWORD(v78) = *(_DWORD *)(v27 + 8) >> 3;
              LODWORD(v77) = *(_DWORD *)(v27 + 12);
              LODWORD(v76) = *(_DWORD *)(v27 + 4);
              LODWORD(v75) = *(_DWORD *)v27;
              v85 = (unsigned __int64)a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRACKER_MARK_REXMIT,
                (const GUID *)&v85,
                a1 - 984,
                v75,
                v76,
                v77,
                v78,
                v79,
                v80);
            }
          }
          v18 = *(_QWORD *)(v27 + 16);
          v45 = v27 + 16;
          if ( v18 )
          {
            for ( ; *(_QWORD *)(v18 + 8); v18 = *(_QWORD *)(v18 + 8) )
            {
              ;
            }
          }
          else
          {
            for ( k = *(_QWORD *)(v27 + 32); ; k = *(_QWORD *)(v18 + 16) )
            {
              v18 = k & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v18 || *(_QWORD *)(v18 + 8) == v45 )
              {
                break;
              }
              v45 = v18;
            }
          }
          if ( !v18
            || (v19 = (_DWORD *)(v18 - 16), (*(_BYTE *)(a1 - 184) & 7) == 6)
            || (v20 = v19[2], v21 = *(_DWORD *)(v27 + 8), v22 = (v20 >> 1) & 3, v22 != ((v21 >> 1) & 3))
            || (((unsigned __int8)v21 ^ (unsigned __int8)v20) & 1) != 0
            || ((v21 ^ v20) & 0xFFFFFFF8) != 0
            || v22 == 2 && v19[3] != *(_DWORD *)(v27 + 12) )
          {
            v23 = (_QWORD *)(v27 + 40);
            v24 = (_QWORD *)*v23;
            if ( (_QWORD *)*v23 != v23 )
            {
              if ( (_QWORD *)v24[1] != v23 )
              {
                goto LABEL_160;
              }
              v50 = (_QWORD *)v23[1];
              if ( (_QWORD *)*v50 != v23 )
              {
                goto LABEL_160;
              }
              *v50 = v24;
              v24[1] = v50;
              v23[1] = v23;
              *v23 = v23;
            }
            v25 = *(_QWORD **)(a1 + 72);
            if ( *v25 != a1 + 64 )
            {
              goto LABEL_160;
            }
            *v23 = a1 + 64;
            v23[1] = v25;
            *v25 = v23;
            *(_QWORD *)(a1 + 72) = v23;
          }
          else
          {
            v19[1] = *(_DWORD *)(v27 + 4);
            if ( *(_QWORD *)(a1 + 32) == v27 )
            {
              *(_QWORD *)(a1 + 32) = v19;
            }
            if ( *(_QWORD *)(a1 + 40) == v27 )
            {
              *(_QWORD *)(a1 + 40) = v19;
            }
            if ( (*(_DWORD *)(v27 + 8) & 6) == 2 )
            {
              --*(_DWORD *)(a1 + 92);
            }
            RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)(v27 + 16));
            v51 = (_QWORD *)(v27 + 40);
            v52 = *(_QWORD *)(v27 + 40);
            if ( v52 != v27 + 40 )
            {
              if ( *(_QWORD **)(v52 + 8) != v51 )
              {
                goto LABEL_160;
              }
              v53 = *(_QWORD **)(v27 + 48);
              if ( (_QWORD *)*v53 != v51 )
              {
                goto LABEL_160;
              }
              *v53 = v52;
              *(_QWORD *)(v52 + 8) = v53;
              *(_QWORD *)(v27 + 48) = v27 + 40;
              *v51 = v51;
            }
            if ( *(_QWORD *)(a1 + 32) == v27 )
            {
              *(_QWORD *)(a1 + 32) = 0LL;
            }
            if ( *(_QWORD *)(a1 + 40) == v27 )
            {
              *(_QWORD *)(a1 + 40) = 0LL;
            }
            v54 = (char *)SendTrackerTransmitLookaside
                + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( !v54[176] )
            {
              PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v54 + 64));
            }
            ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v54 + 64), (PVOID)v27);
          }
        }
      }
    }
  }
  return v10;
}
