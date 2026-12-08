/*
 * XREFs of MiLogPageAccess
 * Callers:
 *     MI_WSLE_LOG_ACCESS
 *     MiClearPteAccessed
 *     MiCopyOnWrite
 *     MiDeleteVa
 *     MiIssueHardFault
 *     MiResetAccessBitPte
 *     MiResetAccessBitPteWorker
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateAccessLog
 *     MiGetSharedVm
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObpPushStackInfo
 */

void __fastcall MiLogPageAccess(__int64 a1, unsigned __int64 a2)
{
  char v2; // bl
  unsigned __int64 v3; // rdi
  _SLIST_ENTRY ***v5; // rsi
  unsigned int v6; // r15d
  __int64 v7; // rax
  _QWORD *v8; // r14
  LONG *v9; // r13
  int *v10; // rbx
  _SLIST_ENTRY **AccessLog; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r14
  __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  _SLIST_ENTRY *v18; // rax
  char *v19; // rdx
  unsigned __int64 v20; // rax
  bool v21; // zf
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  signed __int64 *v26; // roff
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  struct _LIST_ENTRY *Flink; // r8
  __int64 v32; // rcx
  LONG *SharedVm; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+78h] [rbp+10h]
  int v37; // [rsp+80h] [rbp+18h]
  int v38; // [rsp+84h] [rbp+1Ch]
  __int64 v39; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_BYTE *)(a1 + 184) & 7;
  v37 = 0;
  v38 = 3;
  v3 = a2;
  if ( v2 == 2 )
  {
    v5 = (_SLIST_ENTRY ***)&unk_140C6A268;
  }
  else
  {
    v5 = (_SLIST_ENTRY ***)(a1 + 232);
  }
  v6 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v3 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v7 = *(_QWORD *)v3;
  if ( v3 >= 0xFFFFF6FB7DBED000uLL
    && v3 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v32 = *((_QWORD *)&Flink->Flink + ((v3 >> 3) & 0x1FF));
      if ( (v32 & 0x20) != 0 )
      {
        v7 |= 0x20uLL;
      }
      if ( (v32 & 0x42) != 0 )
      {
        v7 |= 0x42uLL;
      }
    }
  }
  v39 = v7;
  v8 = (_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v39) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL);
  v9 = &dword_140C6A280;
  if ( v2 == 2 )
  {
    v10 = &dword_140C6A280;
  }
  else
  {
    v10 = (int *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v10, 0xFFu);
  }
  else
  {
    v35 = 0;
    if ( _interlockedbittestandset(v10, 0x1Fu) )
    {
      v35 = ExpWaitForSpinLockExclusiveAndAcquire(v10, 0xFFu);
    }
    while ( (*v10 & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*v10 & 0x40000000) == 0 )
      {
        _InterlockedOr(v10, 0x40000000u);
      }
      KeYieldProcessorEx(&v35);
    }
  }
  AccessLog = *v5;
  if ( !*v5 || &AccessLog[4]->Next + 1 > (_SLIST_ENTRY **)AccessLog[5] )
  {
    AccessLog = MiAllocateAccessLog(a1);
    if ( !AccessLog )
    {
      goto LABEL_58;
    }
  }
  if ( (__int64)v8[5] < 0 && (v12 = v8[2], (v12 & 0x400) != 0) )
  {
    if ( qword_140C65C00 && (v12 & 0x10) == 0 )
    {
      v12 &= ~qword_140C65C00;
    }
    v13 = (unsigned __int64)AccessLog[6];
    v14 = v8[1] | 0x8000000000000000uLL;
    v15 = v12 >> 16;
    v16 = v14 << 16;
    if ( (unsigned __int64)AccessLog[7] <= 1 )
    {
      v21 = (*(_BYTE *)(v15 + 34) & 2) == 0;
      v22 = *(_QWORD *)v15;
      v36 = *(_QWORD *)v15;
      if ( !v21 && (*(_DWORD *)(v22 + 56) & 0x8000000) != 0 )
      {
LABEL_58:
        SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)a1);
        ExReleaseSpinLockExclusiveFromDpcLevel(SharedVm + 16);
        return;
      }
      v23 = MiReferenceControlAreaFileWithTag(v22, 0x63536D4Du);
      v24 = v36;
      v25 = v23;
      v17 = *(_QWORD *)(v23 + 24);
      v26 = (signed __int64 *)(v36 + 64);
      _m_prefetchw((const void *)(v36 + 64));
      v27 = *v26;
      if ( (v25 ^ *v26) >= 0xF )
      {
LABEL_46:
        ObDereferenceObjectDeferDeleteWithTag((PVOID)v25, 'cSmM');
      }
      else
      {
        while ( 1 )
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 64), v27 + 1, v27);
          if ( v28 == v27 )
          {
            break;
          }
          if ( (v25 ^ v27) >= 0xF )
          {
            goto LABEL_46;
          }
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v25 - 48), 0, 1, 1666411853);
        }
      }
      v29 = MiStartingOffset(v15, v14, 0xFFFFFFFF);
      v30 = v29 << *(&v37 + ((*(_DWORD *)(v36 + 56) >> 5) & 1));
      v36 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)(32 * *(_DWORD *)(v36 + 56))) & 0x400;
      v13 -= 8LL;
      v16 = v36;
    }
    else
    {
      v17 = v15;
    }
    v18 = AccessLog[5];
    v19 = (char *)(&v18->Next + 1);
    if ( (unsigned __int64)(&v18->Next + 1) > v13 )
    {
LABEL_24:
      v19 = (char *)AccessLog[5];
      AccessLog[5] = (_SLIST_ENTRY *)((char *)v18 - 8);
      *(_QWORD *)v19 = v17;
    }
    else
    {
      while ( *(_QWORD *)v19 != v17 )
      {
        v19 += 8;
        if ( (unsigned __int64)v19 > v13 )
        {
          goto LABEL_24;
        }
      }
    }
    v20 = v16 & 0xFFFFFFFFFFFFFC00uLL | ((unsigned __int64)v6 << 9) | (((char *)AccessLog[6] - v19) >> 3) & 0x1FF;
  }
  else
  {
    v20 = (v3 << 16) | ((unsigned __int64)v6 << 9);
  }
  AccessLog[4]->Next = (_SLIST_ENTRY *)v20;
  AccessLog[4] = (_SLIST_ENTRY *)((char *)AccessLog[4] + 8);
  if ( (*(_BYTE *)(a1 + 184) & 7) != 2 )
  {
    v9 = (LONG *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v9, retaddr);
  }
  else
  {
    *v9 = 0;
  }
}
