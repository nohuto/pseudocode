/*
 * XREFs of MiClearPageFileHash
 * Callers:
 *     MiReleasePageFileInfo
 * Callees:
 *     KeFlushSingleTb
 *     MI_READ_PTE_LOCK_FREE
 *     MiPageHashBugCheck
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUpdatePageFileHighInPte
 *     MiWriteEntirePageHashEntry
 *     MiWritePteShadow
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiClearPageFileHash(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r15
  unsigned __int64 *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // di
  int v9; // esi
  __int64 v10; // rbx
  bool v11; // zf
  __int64 v12; // rax
  __int64 Next; // rcx
  __int64 v14; // rdi
  char v15; // si
  __int64 v16; // rbx
  unsigned __int64 v17; // r9
  int v18; // eax
  unsigned __int64 v19; // rbx
  bool v20; // zf
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-20h]
  unsigned int v22; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+3Ch] [rbp-14h]
  unsigned __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 updated; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 216);
  v23 = 0;
  if ( !v3 )
  {
    return;
  }
  v4 = v3 + dword_140C6970C * a2;
  v5 = (unsigned __int64 *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v6 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v5);
  updated = v6;
  v7 = v6;
  if ( (v6 & 1) == 0 )
  {
    if ( qword_140C65C00 && (v6 & 0x10) == 0 )
    {
      v6 &= ~qword_140C65C00;
    }
    updated = MiUpdatePageFileHighInPte(v7, (unsigned int)(HIDWORD(v6) - 1));
    v8 = updated;
    v9 = 0;
    v10 = updated;
    if ( !MiPteInShadowRange((unsigned __int64)v5) )
    {
      goto LABEL_14;
    }
    if ( MiPteHasShadow() )
    {
      v9 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v11 = (v8 & 1) == 0;
        goto LABEL_12;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v11 = (v8 & 1) == 0;
LABEL_12:
      if ( !v11 )
      {
        v10 |= 0x8000000000000000uLL;
      }
    }
LABEL_14:
    *v5 = v10;
    if ( v9 )
    {
      MiWritePteShadow((__int64)v5);
    }
    return;
  }
  v11 = *(_DWORD *)v4 == 1;
  v22 = 1;
  v24 = 0LL;
  if ( v11 && !dword_140C68004 )
  {
    MiPageHashBugCheck(0x62uLL, a2, (unsigned int *)v4, &v22, 0);
  }
  if ( dword_140C69710 )
  {
    v12 = *(_QWORD *)(v4 + 8);
    if ( v12 )
    {
      if ( (v12 & 1) == 0 && !dword_140C68004 )
      {
        MiPageHashBugCheck(0x61uLL, a2, (unsigned int *)v4, &v22, 0);
      }
      v24 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
      v23 = *(_DWORD *)(v4 + 4);
    }
  }
  MiWriteEntirePageHashEntry(v4, &v22);
  ListEntry = (PSLIST_ENTRY)(48
                           * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&updated) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL);
  Next = (__int64)ListEntry[1].Next;
  HIDWORD(v14) = HIDWORD(Next);
  if ( qword_140C65C00 && (Next & 0x10) == 0 )
  {
    v14 = Next & ~qword_140C65C00;
  }
  LODWORD(v14) = HIDWORD(v14) - 1;
  updated = MiUpdatePageFileHighInPte(Next, (unsigned int)(HIDWORD(v14) - 1));
  v15 = updated;
  v16 = updated;
  if ( !MiPteInShadowRange(v17) )
  {
    goto LABEL_36;
  }
  if ( !MiPteHasShadow() )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v15 & 1) != 0 )
    {
      v16 |= 0x8000000000000000uLL;
    }
LABEL_36:
    v18 = 0;
    goto LABEL_37;
  }
  v18 = 1;
  if ( !HIBYTE(word_140C66DBC) && (v15 & 1) != 0 )
  {
    v16 |= 0x8000000000000000uLL;
  }
LABEL_37:
  ListEntry[1].Next = (_SLIST_ENTRY *)v16;
  if ( v18 )
  {
    MiWritePteShadow((__int64)&ListEntry[1]);
  }
  if ( HIDWORD(v14) == 1 )
  {
    v19 = ZeroPte;
    --*(_DWORD *)(a1 + 208);
    if ( MiPteInShadowRange((unsigned __int64)v5) )
    {
      if ( MiPteHasShadow() )
      {
        LODWORD(v14) = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v20 = (ZeroPte & 1) == 0;
          goto LABEL_46;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v20 = (ZeroPte & 1) == 0;
LABEL_46:
        if ( !v20 )
        {
          v19 = ZeroPte | 0x8000000000000000uLL;
        }
      }
    }
    *v5 = v19;
    if ( (_DWORD)v14 )
    {
      MiWritePteShadow((__int64)v5);
    }
    KeFlushSingleTb(v4, 0, 1);
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 80), ListEntry);
  }
}
