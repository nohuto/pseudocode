/*
 * XREFs of MiDeleteNonPagedPoolPte
 * Callers:
 *     MiClearNonPagedPtes
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadRefCount
 *     MiDecommitLargePoolVa
 *     MiEvictPageTableLock
 *     MiGetContainingPageTable
 *     MiGetLeafVa
 *     MiInitializeTbFlushStamps
 *     MiInsertRecursiveTbFlushEntries
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiDeleteNonPagedPoolPte(_QWORD *BugCheckParameter2, unsigned __int64 a2, int a3)
{
  __int64 v3; // rbx
  BOOL v7; // esi
  __int64 v8; // r9
  int i; // eax
  __int64 v10; // r14
  __int64 v11; // rbx
  _DWORD *v12; // r15
  __int64 v13; // rdx
  int v14; // r13d
  bool v15; // zf
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 LeafVa; // rax
  ULONG_PTR BugCheckParameter4; // r9
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // [rsp+78h] [rbp+10h] BYREF
  __int64 v26; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a2;
  v7 = MiPteInShadowRange(a2);
  if ( v7
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v22 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      v23 = v3 | 0x20;
      if ( (v22 & 0x20) == 0 )
      {
        v23 = v3;
      }
      v3 = v23;
      if ( (v22 & 0x42) != 0 )
      {
        v3 = v23 | 0x42;
      }
    }
  }
  v26 = v3;
  if ( (v3 & 1) != 0 && a3 <= 1 )
  {
    v8 = 1LL;
    for ( i = a3; i; --i )
    {
      v8 <<= 9;
    }
    v10 = BugCheckParameter2[21];
    if ( (v3 & 0x80u) == 0LL )
    {
      v11 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v26) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      if ( a3 == 1 )
      {
        if ( (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
          || !(unsigned int)MiEvictPageTableLock((__int64)&unk_140C6A100, a2, ZeroPte, 2) )
        {
          return 0LL;
        }
        v12 = (_DWORD *)(v10 + 204);
LABEL_12:
        v14 = *(_DWORD *)(v10 + 208);
        if ( !v14 )
        {
          *(_QWORD *)(v10 + 216) = MiGetContainingPageTable(a2);
        }
        *(_DWORD *)(v10 + 208) = v14 + 1;
        v25 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v25);
            }
            while ( *(__int64 *)(v11 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) );
          v12 = (_DWORD *)(v10 + 204);
        }
        if ( (*v12 & 2) == 0 )
        {
          if ( *(_WORD *)(v11 + 32) != 1 )
          {
            MiBadRefCount(v11);
          }
          *(_BYTE *)(v11 + 34) = *(_BYTE *)(v11 + 34) & 0xF8 | 5;
        }
        if ( a3 )
        {
          *(_QWORD *)v11 = *(_QWORD *)(v10 + 192);
          *(_QWORD *)(v10 + 192) = v11;
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiInsertRecursiveTbFlushEntries(v10, a3, a2);
          return 0LL;
        }
        if ( (*v12 & 2) == 0 )
        {
          *(_QWORD *)v11 = *(_QWORD *)(v10 + 184);
          *(_QWORD *)(v10 + 184) = v11;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v15 = (*(_DWORD *)(v10 + 200) & 0x40000000) == 0;
        v26 = 0LL;
        if ( !v15 )
        {
          goto LABEL_24;
        }
        MiInitializeTbFlushStamps(&v26);
        v16 = v26;
        if ( v7 )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v16 & 1) != 0 )
            {
              v16 |= 0x8000000000000000uLL;
            }
            *(_QWORD *)a2 = v16;
            MiWritePteShadow(a2, v16);
            goto LABEL_24;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v16 & 1) != 0 )
          {
            v16 |= 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)a2 = v16;
LABEL_24:
        v17 = v26;
        if ( qword_140C65C00 && (v26 & 0x10) == 0 )
        {
          v17 = v26 & ~qword_140C65C00;
        }
        if ( (v17 & 0xFFFFFFFF00000000uLL) == 0 )
        {
          MiInsertTbFlushEntry(v10, (__int64)(a2 << 25) >> 16, 1LL, 0);
        }
        return 0LL;
      }
      v12 = (_DWORD *)(v10 + 204);
      if ( (*(_DWORD *)(v10 + 204) & 1) == 0 )
      {
        return 0LL;
      }
      v13 = ZeroPte;
      if ( v7 )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v13 & 1) != 0 )
          {
            v13 |= v24;
          }
          *(_QWORD *)a2 = v13;
          MiWritePteShadow(a2, v13);
          goto LABEL_10;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v13 & 1) != 0 )
        {
          v13 |= v24;
        }
      }
      *(_QWORD *)a2 = v13;
LABEL_10:
      if ( (*(_BYTE *)(v11 + 35) & 0x10) == 0 )
      {
        ++*(_DWORD *)(v10 + 212);
      }
      goto LABEL_12;
    }
    if ( (*(_DWORD *)(v10 + 204) & 1) != 0 )
    {
      LeafVa = MiGetLeafVa(a2);
      if ( LeafVa < BugCheckParameter2[4] || LeafVa + (BugCheckParameter4 << 12) - 1 > BugCheckParameter2[5] )
      {
        KeBugCheckEx(0x1Au, 0x5306uLL, (ULONG_PTR)BugCheckParameter2, LeafVa, BugCheckParameter4);
      }
      MiDecommitLargePoolVa(LeafVa, (__int64 *)a2, BugCheckParameter4);
      *(_DWORD *)(v10 + 212) += 512;
    }
  }
  return 0LL;
}
