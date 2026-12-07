/*
 * XREFs of MiDeletePteList
 * Callers:
 *     MiDecommitPages
 *     MiDeletePteWsleCluster
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiDecreaseUsedPtesCount
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDecrementShareCount
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetPagingFileOffset
 *     MiGetUsedPtesHandle
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLocateCloneAddress
 *     MiMakeProtoTransition
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReducePteUseCount
 *     MiReduceShareCount
 *     MiReleasePageFileInfo
 *     MiSetNonResidentPteHeat
 *     MiTransferSoftwarePte
 *     MiWritePteShadow
 */

__int64 MiDeletePteList(__int64 a1, __int64 a2, __int64 a3, ...)
{
  unsigned int v3; // edx
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  signed __int64 v14; // rbx
  __int64 v15; // r13
  ULONG_PTR v16; // rbp
  __int64 v17; // r15
  unsigned __int64 ContainingPageTable; // r13
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // r15
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rbx
  unsigned int v28; // r8d
  bool v29; // zf
  ULONG_PTR v30; // rbx
  __int64 v31; // rdx
  ULONG_PTR UsedPtesHandle; // rax
  ULONG_PTR v34; // rbx
  __int64 v35; // r10
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // r14
  bool v39; // r15
  unsigned __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rdx
  struct _LIST_ENTRY *Flink; // r8
  __int64 v44; // rcx
  char v45; // al
  char v46; // al
  char v47; // cl
  __int16 v48; // dx
  _QWORD *CloneAddress; // rax
  ULONG_PTR v50; // rdx
  ULONG_PTR v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned int v53; // [rsp+20h] [rbp-98h]
  ULONG_PTR BugCheckParameter4; // [rsp+24h] [rbp-94h]
  unsigned __int64 v55; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v56; // [rsp+38h] [rbp-80h]
  unsigned __int64 v57; // [rsp+40h] [rbp-78h] BYREF
  int v58; // [rsp+48h] [rbp-70h] BYREF
  int v59; // [rsp+4Ch] [rbp-6Ch] BYREF
  int v60; // [rsp+50h] [rbp-68h] BYREF
  __int64 v61; // [rsp+58h] [rbp-60h]
  __int64 v62; // [rsp+60h] [rbp-58h]
  __int64 v63; // [rsp+68h] [rbp-50h]
  unsigned __int64 v64; // [rsp+70h] [rbp-48h]
  __int64 v65; // [rsp+78h] [rbp-40h]
  __int64 v66; // [rsp+C0h] [rbp+8h]
  __int64 v68; // [rsp+D8h] [rbp+20h] BYREF
  va_list va; // [rsp+D8h] [rbp+20h]
  __int64 v70; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v68 = va_arg(va1, _QWORD);
  v70 = va_arg(va1, _QWORD);
  v66 = a1;
  v3 = *(_DWORD *)(a1 + 12);
  v4 = 0;
  v61 = 0LL;
  v5 = v68;
  BugCheckParameter4 = 0LL;
  v53 = 0;
  v63 = -1LL;
  v56 = v3;
  if ( (_DWORD)v70 )
  {
    MiFlushTbList(a1);
    a1 = v66;
    v3 = v56;
  }
  if ( *(_QWORD *)(v5 + 40) || *(_QWORD *)(v5 + 48) )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  LODWORD(v70) = 0;
  if ( !v3 )
  {
    return v4;
  }
  while ( 2 )
  {
    v9 = *(_QWORD *)(a1 + 8 * v8 + 24);
    v10 = (v9 & 0x3FF) + 1;
    v11 = v9 & 0xFFFFFFFFFFFFF000uLL;
    v65 = v10;
    v64 = v11;
    do
    {
      v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v13 = *(_QWORD *)v12;
      if ( v12 >= 0xFFFFF6FB7DBED000uLL
        && v12 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v13 & 1) != 0
        && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v44 = *((_QWORD *)&Flink->Flink + ((v12 >> 3) & 0x1FF));
          if ( (v44 & 0x20) != 0 )
          {
            v13 |= 0x20uLL;
          }
          if ( (v44 & 0x42) != 0 )
          {
            v13 |= 0x42uLL;
          }
        }
      }
      v55 = v13 & 0xFFFFFFFFFFFFFBFEuLL | 1;
      v14 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v55) >> 12) & 0xFFFFFFFFFFLL);
      v15 = *(_QWORD *)(v14 - 0x220000000000LL + 40);
      v16 = v14 - 0x220000000000LL;
      v17 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v15 >> 43) & 0x3FF));
      v62 = v17;
      if ( v15 < 0 )
      {
        v37 = *(_QWORD *)(v16 + 8);
        v38 = v37 | 0x8000000000000000uLL;
        v39 = (v15 & 0x10000000000LL) == 0 && v37 >= 0 && v37;
        v40 = 0LL;
        ContainingPageTable = MiGetContainingPageTable(v12);
        v59 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v59);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        if ( (v55 & 0x42) != 0 )
        {
          v40 = MiCaptureDirtyBitToPfn(v16);
        }
        MiDecrementShareCount(v16);
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v40 )
        {
          MiReleasePageFileInfo(v62, v40, 1);
        }
        if ( v39 )
        {
          v41 = MiDecrementCombinedPteEx(a2 + 1664, v38, 0);
        }
        else
        {
          CloneAddress = MiLocateCloneAddress(a2, v38);
          v41 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v50, v51);
        }
        if ( v41 == 3 )
        {
          ++*(_QWORD *)(v68 + 8);
        }
        else if ( v41 == 5 )
        {
          ++*(_QWORD *)(v68 + 24);
        }
        v55 = a3;
        v26 = a3;
      }
      else
      {
        v58 = 0;
        ContainingPageTable = v15 & 0xFFFFFFFFFFLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v58);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        v19 = *(_QWORD *)(v16 + 16);
        v20 = *(_QWORD *)(v16 + 24) | 0x4000000000000000LL;
        *(_QWORD *)(v16 + 24) = v20;
        if ( (v19 & 2) != 0
          && !(unsigned int)MI_IS_PTE_IN_WS_SWAP_SET(v17, (_WORD *)(v16 + 16))
          && *(_WORD *)(v16 + 32) == 1
          && a3 )
        {
          v7 = v35;
          *(_QWORD *)(v16 + 16) = v35 & 0xFFFFFFFFFFFFFFFDuLL;
        }
        if ( (*(_BYTE *)(v16 + 34) & 7) != 6 )
        {
          MiBadShareCount(v16);
        }
        v21 = (v20 & 0x3FFFFFFFFFFFFFFFLL) - 1;
        *(_QWORD *)(v16 + 24) = v20 ^ (v21 ^ v20) & 0x3FFFFFFFFFFFFFFFLL;
        if ( (v20 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          if ( *(_QWORD *)(v16 + 40) < v21 )
          {
            MiMakeProtoTransition((_QWORD *)v16, 1uLL);
          }
          v22 = *(_QWORD *)(v16 + 24);
          --*(_WORD *)(v16 + 32);
          v23 = (v22 >> 62) & 1;
          if ( *(_WORD *)(v16 + 32) )
          {
            v45 = *(_BYTE *)(v16 + 34);
            if ( (_DWORD)v23 )
            {
              v46 = v45 | 7;
            }
            else if ( (v45 & 0x10) != 0 )
            {
              v46 = v45 & 0xF8 | 3;
            }
            else if ( (v45 & 8) != 0 )
            {
              v46 = v45 & 0xF8 | 3;
            }
            else
            {
              v46 = v45 & 0xF8 | 2;
            }
            *(_BYTE *)(v16 + 34) = v46;
            if ( (*(_DWORD *)(v16 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(v16 + 16) )
            {
              *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
            }
            ++*(_QWORD *)(v68 + 8);
          }
          else if ( (_DWORD)v23 )
          {
            v24 = *(_BYTE *)(v16 + 35);
            if ( (v24 & 0x10) != 0 )
            {
              *(_BYTE *)(v16 + 35) = v24 & 0xEF;
            }
            v25 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL));
            v57 = *(_QWORD *)(v16 + 16);
            if ( (v57 & 0x400) == 0 )
            {
              if ( (v57 & 4) != 0 || (v57 & 2) != 0 )
              {
                v36 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v57);
                v57 = v36;
                if ( v36 )
                {
                  MiReleasePageFileInfo(v25, v36, 0);
                }
              }
              else
              {
                v57 = 0LL;
              }
            }
            MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * (v14 >> 4), 2);
            v17 = v62;
          }
          else
          {
            MiSetNonResidentPteHeat((unsigned __int64 *)(v16 + 16), 0);
            v47 = *(_BYTE *)(v16 + 34);
            if ( (v47 & 0x10) != 0 )
            {
              v48 = 8;
            }
            else
            {
              v48 = 4;
              *(_BYTE *)(v16 + 34) = v47 & 0xF8 | 2;
            }
            MiInsertPageInList(v16, v48);
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v55 = a3;
        v26 = a3;
        if ( v7 )
        {
          v42 = *(_QWORD *)(v17 + 8LL * ((unsigned __int16)v7 >> 12) + 17056);
          if ( qword_140C65C00 && (v7 & 0x10) == 0 )
          {
            v7 &= ~qword_140C65C00;
          }
          v26 = MiTransferSoftwarePte(a3, v42, HIDWORD(v7), 2);
          v55 = v26;
          v7 = 0LL;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      }
      v27 = v26;
      if ( !MiPteInShadowRange(v12) )
      {
        goto LABEL_27;
      }
      if ( !MiPteHasShadow() )
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v26 & 1) != 0 )
        {
          v27 = v26 | 0x8000000000000000uLL;
        }
LABEL_27:
        *(_QWORD *)v12 = v27;
        goto LABEL_28;
      }
      v52 = v26;
      if ( !HIBYTE(word_140C66DBC) && (v26 & 1) != 0 )
      {
        v52 = v26 | 0x8000000000000000uLL;
      }
      *(_QWORD *)v12 = v52;
      MiWritePteShadow(v12, v52);
LABEL_28:
      if ( !v55 )
      {
        LODWORD(BugCheckParameter4) = BugCheckParameter4 + 1;
      }
      if ( ContainingPageTable != v63 )
      {
        v34 = v61;
        if ( v61 )
        {
          v60 = 0;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v61 + 24), 0x3FuLL) )
          {
            do
            {
              do
              {
                KeYieldProcessorEx(&v60);
              }
              while ( *(__int64 *)(v34 + 24) < 0 );
            }
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) );
          }
          MiReduceShareCount(v34, v53);
          _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v53 = 0;
          if ( (_DWORD)BugCheckParameter4 )
          {
            HIDWORD(BugCheckParameter4) = MiReducePteUseCount(v12, BugCheckParameter4);
            LODWORD(BugCheckParameter4) = 0;
          }
        }
        v63 = ContainingPageTable;
        v61 = 48 * ContainingPageTable - 0x220000000000LL;
      }
      v28 = v53 + 1;
      v11 = v64 + 4096;
      ++v53;
      v29 = v65-- == 1;
      v64 += 4096LL;
    }
    while ( !v29 );
    v8 = (unsigned int)(v70 + 1);
    LODWORD(v70) = v8;
    if ( (unsigned int)v8 < v56 )
    {
      a1 = v66;
      continue;
    }
    break;
  }
  if ( !v28 )
  {
    return HIDWORD(BugCheckParameter4);
  }
  v30 = v61;
  LODWORD(v68) = 0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v61 + 24), 0x3FuLL) )
  {
    do
    {
      do
      {
        KeYieldProcessorEx((__int64 *)va);
      }
      while ( *(__int64 *)(v30 + 24) < 0 );
    }
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) );
    v28 = v53;
  }
  if ( (*(_BYTE *)(v30 + 34) & 7) != 6 )
  {
    MiBadShareCount(v30);
  }
  v31 = (*(_QWORD *)(v30 + 24) & 0x3FFFFFFFFFFFFFFFLL) - v28;
  *(_QWORD *)(v30 + 24) ^= (*(_QWORD *)(v30 + 24) ^ v31) & 0x3FFFFFFFFFFFFFFFLL;
  if ( !v31 )
  {
    MiPfnShareCountIsZero(v30, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)BugCheckParameter4 )
  {
    UsedPtesHandle = MiGetUsedPtesHandle((__int64)(v12 << 25) >> 16);
    return (unsigned int)MiDecreaseUsedPtesCount(UsedPtesHandle, (unsigned int)BugCheckParameter4) == 0;
  }
  else
  {
    return HIDWORD(BugCheckParameter4);
  }
}
