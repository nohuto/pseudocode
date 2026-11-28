/*
 * XREFs of TcpSendTrackerMarkTransmits @ 0x1C0062674
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpSendTrackerCreateTransmit @ 0x1C0062E40 (TcpSendTrackerCreateTransmit.c)
 *     TcpSendTrackerMergeTransmits @ 0x1C0065E28 (TcpSendTrackerMergeTransmits.c)
 *     RackUpdate @ 0x1C008AC38 (RackUpdate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpSendTrackerMarkTransmits(
        __int64 a1,
        int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        _DWORD *a8,
        char a9)
{
  unsigned int v9; // r14d
  unsigned int v10; // r13d
  int v11; // r12d
  int v12; // r15d
  __int64 v14; // r10
  bool v15; // zf
  unsigned __int64 v16; // rcx
  _QWORD *i; // rsi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned __int64 v21; // rcx
  int v22; // r8d
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD **v26; // rax
  PSLIST_ENTRY v27; // rbx
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  int Next_high; // r8d
  int v31; // ecx
  int Next; // ecx
  char v33; // r12
  int v34; // r15d
  int v35; // r13d
  unsigned __int64 v36; // rdx
  char *v37; // rdi
  PSLIST_ENTRY v38; // r14
  __int64 v39; // rdx
  __int64 (__fastcall *v40)(__int64, __int64, __int64, char *); // rax
  __int64 v41; // r8
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  BOOLEAN v44; // r8
  unsigned __int64 v45; // rax
  int v47; // r8d
  int v48; // eax
  unsigned __int64 v49; // rdx
  _SLIST_ENTRY *k; // rcx
  unsigned __int64 v51; // rax
  _QWORD *v52; // r8
  unsigned __int64 v53; // rcx
  _QWORD *v54; // rcx
  _SLIST_ENTRY *v55; // rax
  __int64 v56; // rcx
  _SLIST_ENTRY *v57; // rdx
  unsigned __int64 v58; // rdx
  char *v59; // rdi
  _DWORD *Transmit; // rax
  _DWORD *v61; // rdi
  _RTL_RB_TREE *v62; // rcx
  unsigned __int64 v63; // rdx
  BOOLEAN v64; // r8
  int v65; // r8d
  unsigned __int64 v66; // rax
  int v67; // ecx
  unsigned int v68; // ecx
  int v69; // eax
  int v70; // ecx
  _SLIST_ENTRY *v71; // rax
  __int64 v72; // rcx
  _SLIST_ENTRY *v73; // rdx
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  _SLIST_ENTRY *j; // rdx
  _QWORD *v77; // rcx
  __int64 v78; // rdx
  _QWORD *v79; // rax
  unsigned int v80; // [rsp+40h] [rbp-48h]
  unsigned int v83; // [rsp+A8h] [rbp+20h]
  int v84; // [rsp+B0h] [rbp+28h]

  v83 = a4;
  v9 = 0;
  v80 = 0;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  if ( a5 )
  {
    i = (_QWORD *)(a5 + 16);
    goto LABEL_22;
  }
  v14 = a1 + 48;
  v15 = (*(_BYTE *)(a1 + 56) & 1) == 0;
  v16 = *(_QWORD *)(a1 + 48);
  if ( !v15 && v16 )
    v16 ^= v14;
  i = 0LL;
  while ( 1 )
  {
    if ( !v16 )
      goto LABEL_22;
    if ( a2 == *(_DWORD *)(v16 - 12) )
      break;
    if ( a2 - *(_DWORD *)(v16 - 12) >= 0 )
    {
      v18 = *(_QWORD *)(v16 + 8);
    }
    else
    {
      v18 = *(_QWORD *)v16;
      i = (_QWORD *)v16;
    }
    if ( (*(_BYTE *)(v14 + 8) & 1) != 0 && v18 )
      v16 ^= v18;
    else
      v16 = v18;
  }
  v51 = *(_QWORD *)v16;
  i = (_QWORD *)v16;
  if ( (*(_BYTE *)(v14 + 8) & 1) != 0 && v51 )
    v51 ^= v16;
  v52 = 0LL;
  if ( v51 )
  {
    while ( 1 )
    {
      if ( a2 - *(_DWORD *)(v51 - 12) < 0 )
        goto LABEL_71;
      if ( a2 - *(_DWORD *)(v51 - 12) <= 0 )
        break;
      v53 = *(_QWORD *)(v51 + 8);
LABEL_72:
      if ( (*(_BYTE *)(v14 + 8) & 1) != 0 && v53 )
        v51 ^= v53;
      else
        v51 = v53;
      if ( !v51 )
      {
        if ( v52 )
          i = v52;
        goto LABEL_22;
      }
    }
    v52 = (_QWORD *)v51;
LABEL_71:
    v53 = *(_QWORD *)v51;
    goto LABEL_72;
  }
LABEL_22:
  while ( i )
  {
    v26 = (_QWORD **)i[1];
    v27 = (PSLIST_ENTRY)(i - 2);
    v28 = i;
    if ( v26 )
    {
      v29 = *v26;
      for ( i = (_QWORD *)i[1]; v29; v29 = (_QWORD *)*v29 )
        i = v29;
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v28 )
          break;
        v28 = i;
      }
    }
    if ( LODWORD(v27->Next) - v11 >= 0 )
      break;
    Next_high = HIDWORD(v27->Next);
    if ( Next_high - v12 > 0 )
    {
      v31 = (*((_DWORD *)&v27->Next + 2) >> 1) & 3;
      if ( v31 != 1 )
      {
        if ( Next_high - v11 > 0 )
        {
          Transmit = (_DWORD *)TcpSendTrackerCreateTransmit(
                                 v31,
                                 v11,
                                 Next_high,
                                 *((_DWORD *)&v27->Next + 3),
                                 v31,
                                 *((_DWORD *)&v27->Next + 2) >> 3,
                                 *(_DWORD *)(&v27->Next + 1) & 1);
          v61 = Transmit;
          if ( !Transmit )
            return 0;
          v62 = (_RTL_RB_TREE *)(a1 + 48);
          v63 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v63 )
            v63 ^= (unsigned __int64)v62;
          v64 = 0;
          if ( v63 )
          {
            v65 = *Transmit;
            while ( 1 )
            {
              if ( v65 - *(_DWORD *)(v63 - 16) < 0 )
              {
                v66 = *(_QWORD *)v63;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v66 )
                    goto LABEL_125;
                  v66 ^= v63;
                }
                if ( !v66 )
                {
LABEL_125:
                  v64 = 0;
                  break;
                }
              }
              else
              {
                v66 = *(_QWORD *)(v63 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v66 )
                    goto LABEL_154;
                  v66 ^= v63;
                }
                if ( !v66 )
                {
LABEL_154:
                  v64 = 1;
                  break;
                }
              }
              v63 = v66;
            }
          }
          RtlRbInsertNodeEx(v62, (PRTL_BALANCED_NODE)v63, v64, (PRTL_BALANCED_NODE)(v61 + 4));
          if ( (*(_DWORD *)(&v27->Next + 1) & 2) == 0 )
          {
            v77 = &v27[2].Next + 1;
            v78 = *((_QWORD *)&v27[2].Next + 1);
            v79 = v61 + 10;
            if ( *(PSLIST_ENTRY *)(v78 + 8) != (PSLIST_ENTRY)(&v27[2].Next + 1) )
              goto LABEL_156;
            *v79 = v78;
            *((_QWORD *)v61 + 6) = v77;
            *(_QWORD *)(v78 + 8) = v79;
            *v77 = v79;
          }
          HIDWORD(v27->Next) = v11;
          if ( v27 == *(PSLIST_ENTRY *)(a1 + 40) )
            *(_QWORD *)(a1 + 40) = v61;
        }
        Next = (int)v27->Next;
        if ( LODWORD(v27->Next) - v12 < 0 )
        {
          v33 = *((_BYTE *)&v27->Next + 8);
          v34 = *((_DWORD *)&v27->Next + 2);
          v35 = *((_DWORD *)&v27->Next + 3);
          v84 = HIDWORD(v27->Next);
          v36 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
          v37 = (char *)SendTrackerTransmitLookaside + v36 + 64;
          if ( !v37[112] )
            PplpLazyInitializeLookasideList(
              (__int64)SendTrackerTransmitLookaside,
              (__int64)SendTrackerTransmitLookaside + v36 + 64);
          ++*((_DWORD *)v37 + 5);
          v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v37);
          if ( !v38 )
          {
            v39 = *((unsigned int *)v37 + 11);
            v40 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v37 + 6);
            v41 = *((unsigned int *)v37 + 10);
            v42 = *((unsigned int *)v37 + 9);
            ++*((_DWORD *)v37 + 6);
            v38 = (PSLIST_ENTRY)v40(v42, v39, v41, v37);
            if ( !v38 )
              return 0;
          }
          *v38 = 0LL;
          v38[1] = 0LL;
          v38[2] = 0LL;
          v38[3].Next = 0LL;
          v38[3].Next = (PSLIST_ENTRY)((char *)v38 + 40);
          *((_QWORD *)&v38[2].Next + 1) = (char *)v38 + 40;
          LODWORD(v38->Next) = a2;
          HIDWORD(v38->Next) = v84;
          *((_DWORD *)&v38->Next + 3) = v35;
          *((_DWORD *)&v38->Next + 2) = v34 & 0xFFFFFFFE | v33 & 1;
          v43 = *(_QWORD *)(a1 + 48);
          if ( (*(_BYTE *)(a1 + 56) & 1) != 0 && v43 )
            v43 ^= a1 + 48;
          v44 = 0;
          v12 = a2;
          if ( v43 )
          {
            while ( 1 )
            {
              if ( a2 - *(_DWORD *)(v43 - 16) < 0 )
              {
                v45 = *(_QWORD *)v43;
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v45 )
                    break;
                  v45 ^= v43;
                }
                if ( !v45 )
                  break;
              }
              else
              {
                v45 = *(_QWORD *)(v43 + 8);
                if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
                {
                  if ( !v45 )
                    goto LABEL_52;
                  v45 ^= v43;
                }
                if ( !v45 )
                {
LABEL_52:
                  v44 = 1;
                  break;
                }
              }
              v43 = v45;
            }
          }
          RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)v43, v44, (PRTL_BALANCED_NODE)&v38[1]);
          if ( *(PSLIST_ENTRY *)(a1 + 40) == v27 )
            *(_QWORD *)(a1 + 40) = v38;
          v11 = a3;
          v10 = v83;
          HIDWORD(v27->Next) = a2;
          v27 = v38;
          Next = (int)v38->Next;
          v9 = v80;
        }
        v47 = HIDWORD(v27->Next);
        v9 += v47 - Next;
        v48 = *((_DWORD *)&v27->Next + 2);
        v80 = v9;
        if ( a6 == 1 )
        {
          if ( (v48 & 6) == 0 && a8 )
            *a8 = *((_DWORD *)&v27->Next + 3);
          ++*(_DWORD *)(a1 + 92);
          *(_DWORD *)(a1 + 84) += HIDWORD(v27->Next) - LODWORD(v27->Next);
          v67 = *((_DWORD *)&v27->Next + 2);
          if ( (*(_BYTE *)(&v27->Next + 1) & 6) == 6 )
          {
            *(_DWORD *)(a1 + 88) += LODWORD(v27->Next) - HIDWORD(v27->Next);
            v67 = *((_DWORD *)&v27->Next + 2);
          }
          v68 = v67 & 0xFFFFFFF9 | 2;
          *((_DWORD *)&v27->Next + 2) = v68;
          if ( v68 >> 3 )
          {
            v69 = v68 & 7 | (8 * (v68 >> 3) - 8);
            v70 = LODWORD(v27->Next) - HIDWORD(v27->Next);
            *((_DWORD *)&v27->Next + 2) = v69;
            *(_DWORD *)(a1 + 80) += v70;
          }
          v71 = (PSLIST_ENTRY)((char *)v27 + 40);
          v72 = *((_QWORD *)&v27[2].Next + 1);
          if ( (_SLIST_ENTRY **)v72 != &v27[2].Next + 1 )
          {
            if ( *(_SLIST_ENTRY **)(v72 + 8) != v71 || (v73 = v27[3].Next, v73->Next != v71) )
LABEL_156:
              __fastfail(3u);
            v73->Next = (_SLIST_ENTRY *)v72;
            *(_QWORD *)(v72 + 8) = v73;
            v27[3].Next = (PSLIST_ENTRY)((char *)v27 + 40);
            v71->Next = v71;
          }
          LOBYTE(a4) = *(_BYTE *)(&v27->Next + 1) & 1;
          RackUpdate(a1, *((_DWORD *)&v27->Next + 3), HIDWORD(v27->Next), a4, v10, a7, a9);
          v74 = (unsigned __int64)&v27[1];
          v75 = (unsigned __int64)v27[1].Next;
          if ( v75 )
          {
            for ( ; *(_QWORD *)(v75 + 8); v75 = *(_QWORD *)(v75 + 8) )
              ;
          }
          else
          {
            for ( j = v27[2].Next; ; j = *(_SLIST_ENTRY **)(v75 + 16) )
            {
              v75 = (unsigned __int64)j & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v75 || *(_QWORD *)(v75 + 8) == v74 )
                break;
              v74 = v75;
            }
          }
          if ( v75 )
            TcpSendTrackerMergeTransmits(a1, v75 - 16, v27);
        }
        else
        {
          if ( (v48 & 6) == 6 )
          {
            *(_DWORD *)(a1 + 88) += Next - v47;
            v48 = *((_DWORD *)&v27->Next + 2);
            v47 = HIDWORD(v27->Next);
            Next = (int)v27->Next;
          }
          v49 = (unsigned __int64)&v27[1];
          *((_DWORD *)&v27->Next + 2) = (v48 & 0xFFFFFFF8 | 5) + 8;
          *(_DWORD *)(a1 + 80) += v47 - Next;
          *((_DWORD *)&v27->Next + 3) = v10;
          v19 = (unsigned __int64)v27[1].Next;
          if ( v19 )
          {
            for ( ; *(_QWORD *)(v19 + 8); v19 = *(_QWORD *)(v19 + 8) )
              ;
          }
          else
          {
            for ( k = v27[2].Next; ; k = *(_SLIST_ENTRY **)(v19 + 16) )
            {
              v19 = (unsigned __int64)k & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !v19 || *(_QWORD *)(v19 + 8) == v49 )
                break;
              v49 = v19;
            }
          }
          if ( !v19
            || (v20 = *(_DWORD *)(v19 - 8),
                v21 = v19 - 16,
                a4 = *((_DWORD *)&v27->Next + 2),
                v22 = (v20 >> 1) & 3,
                v22 != ((a4 >> 1) & 3))
            || (((unsigned __int8)a4 ^ (unsigned __int8)v20) & 1) != 0
            || ((a4 ^ v20) & 0xFFFFFFF8) != 0
            || v22 == 2 && *(_DWORD *)(v21 + 12) != v10 )
          {
            v23 = &v27[2].Next + 1;
            v24 = (_QWORD *)*v23;
            if ( (_QWORD *)*v23 != v23 )
            {
              if ( (_QWORD *)v24[1] != v23 )
                goto LABEL_156;
              v54 = (_QWORD *)v23[1];
              if ( (_QWORD *)*v54 != v23 )
                goto LABEL_156;
              *v54 = v24;
              v24[1] = v54;
              v23[1] = v23;
              *v23 = v23;
            }
            v25 = *(_QWORD **)(a1 + 72);
            if ( *v25 != a1 + 64 )
              goto LABEL_156;
            *v23 = a1 + 64;
            v23[1] = v25;
            *v25 = v23;
            *(_QWORD *)(a1 + 72) = v23;
          }
          else
          {
            *(_DWORD *)(v21 + 4) = HIDWORD(v27->Next);
            if ( *(PSLIST_ENTRY *)(a1 + 32) == v27 )
              *(_QWORD *)(a1 + 32) = v21;
            if ( *(PSLIST_ENTRY *)(a1 + 40) == v27 )
              *(_QWORD *)(a1 + 40) = v21;
            if ( (*(_DWORD *)(&v27->Next + 1) & 6) == 2 )
              --*(_DWORD *)(a1 + 92);
            RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 48), (PRTL_BALANCED_NODE)&v27[1]);
            v55 = (PSLIST_ENTRY)((char *)v27 + 40);
            v56 = *((_QWORD *)&v27[2].Next + 1);
            if ( (_SLIST_ENTRY **)v56 != &v27[2].Next + 1 )
            {
              if ( *(_SLIST_ENTRY **)(v56 + 8) != v55 )
                goto LABEL_156;
              v57 = v27[3].Next;
              if ( v57->Next != v55 )
                goto LABEL_156;
              v57->Next = (_SLIST_ENTRY *)v56;
              *(_QWORD *)(v56 + 8) = v57;
              v27[3].Next = (PSLIST_ENTRY)((char *)v27 + 40);
              v55->Next = v55;
            }
            if ( *(PSLIST_ENTRY *)(a1 + 32) == v27 )
              *(_QWORD *)(a1 + 32) = 0LL;
            if ( *(PSLIST_ENTRY *)(a1 + 40) == v27 )
              *(_QWORD *)(a1 + 40) = 0LL;
            v58 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
            v59 = (char *)SendTrackerTransmitLookaside + v58 + 64;
            if ( !v59[112] )
              PplpLazyInitializeLookasideList(
                (__int64)SendTrackerTransmitLookaside,
                (__int64)SendTrackerTransmitLookaside + v58 + 64);
            ++*((_DWORD *)v59 + 7);
            if ( ExQueryDepthSList((PSLIST_HEADER)v59) >= *((_WORD *)v59 + 8) )
            {
              ++*((_DWORD *)v59 + 8);
              (*((void (__fastcall **)(PSLIST_ENTRY, char *))v59 + 7))(v27, v59);
            }
            else
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v59, v27);
            }
          }
        }
      }
    }
  }
  return v9;
}
