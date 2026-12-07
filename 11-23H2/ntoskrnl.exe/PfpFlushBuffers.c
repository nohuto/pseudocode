/*
 * XREFs of PfpFlushBuffers
 * Callers:
 *     PfTLoggingWorker
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MmFreeAccessPfnBuffer
 *     PfpCopyEvent
 *     PfpFlushEventBuffers
 *     PfpLogPageAccess
 *     PfpReturnAccessBuffer
 *     PfTAcquireLogEntry
 *     RtlpInterlockedFlushSList
 */

char __fastcall PfpFlushBuffers(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *v2; // rbx
  _SLIST_ENTRY *v3; // rdi
  void *v4; // r13
  int v5; // ebp
  PSLIST_ENTRY v6; // rax
  _SLIST_ENTRY *v7; // rcx
  _SLIST_ENTRY *v8; // r12
  _SLIST_ENTRY *v9; // r15
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 Next; // r14
  _SLIST_ENTRY *v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rdx
  _SLIST_ENTRY *v18; // rcx
  _SLIST_ENTRY *v19; // r14
  unsigned __int64 v20; // rbp
  __int64 v21; // rax
  unsigned __int64 *v22; // rcx
  unsigned __int64 v23; // rax
  unsigned int v24[4]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v25; // [rsp+40h] [rbp-78h] BYREF
  __int128 v26; // [rsp+50h] [rbp-68h] BYREF
  __int128 v27; // [rsp+60h] [rbp-58h] BYREF
  __int64 Src; // [rsp+70h] [rbp-48h] BYREF
  int v29; // [rsp+78h] [rbp-40h]
  __int64 v30; // [rsp+7Ch] [rbp-3Ch]
  int v31; // [rsp+84h] [rbp-34h]

  v2 = 0LL;
  v25 = 0LL;
  DWORD2(v25) = 1;
  v3 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  v24[0] = PfpFlushEventBuffers(a1, a2);
  v5 = v24[0];
  if ( (v24[0] & 0x80000000) != 0 )
  {
    return 0;
  }
  v6 = RtlpInterlockedFlushSList(&ListHead);
  if ( !v6 )
  {
    return 1;
  }
  do
  {
    v7 = v6;
    v8 = v2;
    v6 = v6->Next;
    v7->Next = v2;
    v2 = v7;
  }
  while ( v6 );
  while ( 1 )
  {
    v9 = v2;
    v30 = 0LL;
    v2 = v8;
    v10 = SharedUserData.TickCountMultiplier * HIDWORD(*((_QWORD *)&v9[1].Next + 1));
    v11 = (SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)*((_QWORD *)&v9[1].Next + 1)) >> 24;
    HIDWORD(v30) = dword_140C6506C
                 + ((((SharedUserData.TickCountMultiplier * ((unsigned __int64)v9[1].Next >> 32)) << 8)
                   + ((SharedUserData.TickCountMultiplier * (unsigned __int64)(unsigned int)v9[1].Next) >> 24)) >> 10);
    v29 = HIDWORD(v30);
    v31 = dword_140C6506C + (((v10 << 8) + v11) >> 10);
    Src = 163851LL;
    PfpCopyEvent(&Src);
    if ( *((int *)&v9->Next + 2) > 1 )
    {
      break;
    }
    *((_QWORD *)&v26 + 1) = *((unsigned int *)&v9->Next + 3);
    *(_QWORD *)&v26 = 94215LL;
    PfpCopyEvent((__int64 *)&v26);
    if ( *((int *)&v9->Next + 2) > 1 )
    {
      break;
    }
    v12 = *((_QWORD *)&v9[3].Next + 1);
    Next = (__int64)v9[3].Next;
    if ( v12 == 1 )
    {
      v12 = (unsigned int)(LODWORD(v9[4].Next) + 1);
    }
    else if ( v12 && (!*(_QWORD *)(v12 + 1088) || !*(_QWORD *)(v12 + 1128)) )
    {
      v5 = v24[0];
      goto LABEL_16;
    }
    v4 = &v9[4].Next + 1;
    v14 = v9 + 2;
    v3 = (_SLIST_ENTRY *)((char *)v9 + 72);
    if ( (_SLIST_ENTRY *)(&v9[4].Next + 1) < v9[2].Next )
    {
      while ( PfpLogPageAccess(v12, v3, &v25, Next, 0) )
      {
        v3 = (_SLIST_ENTRY *)((char *)v3 + 8);
        if ( v3 >= v14->Next )
        {
          goto LABEL_13;
        }
      }
      v5 = -1073741432;
      goto LABEL_19;
    }
LABEL_13:
    v5 = v24[0];
LABEL_14:
    if ( v5 < 0 )
    {
      goto LABEL_19;
    }
LABEL_15:
    v15 = (unsigned int)*((_QWORD *)&v9[1].Next + 1);
    v16 = HIDWORD(*((_QWORD *)&v9[1].Next + 1));
    *(_QWORD *)&v27 = 147463LL;
    *((_QWORD *)&v27 + 1) = dword_140C6506C
                          + (unsigned int)((((SharedUserData.TickCountMultiplier * v16) << 8)
                                          + (((unsigned __int64)SharedUserData.TickCountMultiplier * v15) >> 24)) >> 10);
    PfpCopyEvent((__int64 *)&v27);
LABEL_16:
    MmFreeAccessPfnBuffer(v9, 0);
    if ( !v8 )
    {
      goto LABEL_22;
    }
    v8 = v8->Next;
  }
  v19 = v9[2].Next;
  v14 = v9 + 2;
  if ( (unsigned __int64)v19 > *((_QWORD *)&v9[2].Next + 1) )
  {
    goto LABEL_14;
  }
  while ( 1 )
  {
    v20 = (unsigned __int64)v19->Next;
    v24[0] = 0;
    v21 = PfTAcquireLogEntry((__int64)dword_140C65218, (int *)v24, 1);
    if ( !v21 )
    {
      break;
    }
    v22 = (unsigned __int64 *)(16LL * v24[0] + ((v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL));
    v23 = *v22 & 0xFFFFFFFFFFFC6007uLL;
    v22[1] = v20;
    v5 = 0;
    *v22 = v23 | 0x6007;
    v24[0] = 0;
    v19 = (_SLIST_ENTRY *)((char *)v19 + 8);
    if ( (unsigned __int64)v19 > *((_QWORD *)&v9[2].Next + 1) )
    {
      goto LABEL_15;
    }
  }
  v5 = -1073741670;
  v14->Next = v19;
LABEL_19:
  if ( *((int *)&v9->Next + 2) <= 1 )
  {
    memmove(v4, v3, ((char *)v14->Next - (char *)v3) & 0xFFFFFFFFFFFFFFF8uLL);
    v14->Next = (_SLIST_ENTRY *)((char *)v14->Next - 8 * (((char *)v3 - (_BYTE *)v4) >> 3));
  }
  PfpReturnAccessBuffer(v9);
LABEL_22:
  if ( v5 >= 0 )
  {
    return 1;
  }
  if ( v8 )
  {
    do
    {
      v18 = v2;
      v2 = v2->Next;
      PfpReturnAccessBuffer(v18);
    }
    while ( v2 );
  }
  return 0;
}
