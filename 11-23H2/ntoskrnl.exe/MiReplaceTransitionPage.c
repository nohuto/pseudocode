/*
 * XREFs of MiReplaceTransitionPage
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiMakeVaRangePhysicallyContiguous
 *     MiRepointPteAtExtendedStandby
 *     MiTradeTransitionPage
 *     MiWalkEntireImage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeMakeKernelDirectoryTableBase
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquirePageListLock
 *     MiCheckSlabPfnBitmap
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiDecreaseAvailablePages
 *     MiDetermineModifiedPageListHead
 *     MiFinalizePageAttribute
 *     MiGetPfnPriority
 *     MiGetSystemRegionType
 *     MiInsertPageInList
 *     MiIsDecayPfn
 *     MiLockNestedPageAtDpcInline
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageListLock
 *     MiReplaceNumaStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiSearchNumaNodeTable
 *     MiSetPfnBlink
 *     MiSetPfnIdentity
 *     MiSetPfnPteFrame
 *     MiSetStandbyLookasideState
 *     MiUnlinkNumaStandbyPage
 *     MiUnlinkPageFromListEx
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdatePfnOnSlabStandbyList
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

char __fastcall MiReplaceTransitionPage(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  char v4; // r13
  unsigned int v6; // edi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbp
  char v9; // cl
  __int64 v10; // r14
  char v11; // cl
  unsigned int v12; // ebx
  unsigned int v13; // r13d
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // r8d
  ULONG_PTR v18; // rcx
  __int64 v19; // r9
  ULONG_PTR v20; // rcx
  ULONG_PTR v21; // rbx
  unsigned int v22; // r13d
  __int64 v23; // r9
  _QWORD *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rcx
  _QWORD *v29; // r14
  __int64 v30; // rax
  __int64 v31; // rbx
  int v32; // r12d
  char v33; // al
  char result; // al
  __int64 updated; // rax
  __int64 v36; // r8
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // rdx
  volatile signed __int32 *v39; // r8
  unsigned int v40; // eax
  unsigned __int64 v41; // rcx
  bool v42; // zf
  signed __int32 v43[8]; // [rsp+0h] [rbp-F8h] BYREF
  unsigned int PfnPriority; // [rsp+20h] [rbp-D8h]
  __int64 v45; // [rsp+28h] [rbp-D0h]
  int v46; // [rsp+30h] [rbp-C8h]
  int v47; // [rsp+34h] [rbp-C4h]
  _BYTE v48[112]; // [rsp+40h] [rbp-B8h] BYREF

  v46 = a3;
  v4 = a3;
  v6 = 4 * (a3 & 1);
  memset(v48, 0, 0x68uLL);
  PfnPriority = 0xFFFFFF;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v9 = *(_BYTE *)(BugCheckParameter2 + 34);
  v45 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  v10 = *(_QWORD *)(v45 + 8LL * (v9 & 7) + 6824);
  if ( (v9 & 7) == 3 && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
  {
    v11 = *(_BYTE *)(BugCheckParameter2 + 36);
    *(_BYTE *)(BugCheckParameter2 + 36) = v11 & 0xF0;
  }
  else
  {
    v11 = *(_BYTE *)(a2 + 36);
  }
  v12 = v11 & 0xF;
  v47 = v4 & 4;
  if ( (v4 & 4) == 0 )
  {
    MiLockNestedPageAtDpcInline(a2);
  }
  if ( (unsigned int)MiCheckSlabPfnBitmap(a2, 1LL, 0) )
  {
    v6 |= 8u;
  }
  v13 = v6;
  MiFinalizePageAttribute(a2, *(unsigned __int8 *)(BugCheckParameter2 + 34) >> 6, 1);
  MiCopyPfnEntryEx(a2, (__int128 *)BugCheckParameter2);
  *(_BYTE *)(a2 + 36) = v12 | *(_BYTE *)(a2 + 36) & 0xF0;
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == v7 )
  {
    MiSetPfnPteFrame(a2, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
  }
  MiCopyPage(
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4),
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4),
    6);
  _InterlockedOr(v43, 0);
  *(_QWORD *)(a2 + 24) ^= (*(_QWORD *)(a2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
  if ( (v46 & 2) == 0 )
  {
    v14 = *(_DWORD *)(v10 + 8);
    if ( v14 == 2 )
    {
      if ( (v6 & 4) != 0 && _bittest64((const signed __int64 *)(BugCheckParameter2 + 40), 0x3Bu) )
      {
        MiUnlinkPageFromListEx(BugCheckParameter2, 0);
        v6 |= 0x10u;
        goto LABEL_34;
      }
      v6 |= 2u;
      PfnPriority = MiGetPfnPriority(BugCheckParameter2);
      v10 = 88LL * PfnPriority + v45 + 2944;
      if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 8) == 0 )
      {
        v6 = v13;
      }
      v15 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4))
            + 2);
      if ( v15 != *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) + 2) )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 32));
        v17 = 0;
        v18 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
        goto LABEL_16;
      }
      MiAcquirePageListLock(v10, BugCheckParameter2, 1, (__int64)v48);
      v16 = MiCheckSlabPfnBitmap(a2, 1LL, 0);
      v17 = v48[0];
      v18 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
      if ( v16 )
      {
LABEL_16:
        MiReplaceStandbyLookaside(v18, 0xFFFFFFFFFFFFFFFFuLL, v17);
        MiSetStandbyLookasideState(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), 0);
        goto LABEL_17;
      }
      MiReplaceStandbyLookaside(v18, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), v48[0]);
    }
    else
    {
      if ( v14 == 3 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
        {
          v10 = 88LL * v12 + v45 + 5312;
        }
        else
        {
          v10 = MiDetermineModifiedPageListHead(a2, v45, 0);
        }
      }
      MiAcquirePageListLock(v10, BugCheckParameter2, 1, (__int64)v48);
    }
LABEL_17:
    v19 = 0xFFFFFFFFFFLL;
    v20 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
    v21 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
    *(_QWORD *)a2 = v20 | *(_QWORD *)a2 & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(a2 + 24) = v21 | *(_QWORD *)(a2 + 24) & 0xFFFFFF0000000000uLL;
    if ( v20 == 0x3FFFFFFFFFLL )
    {
      v22 = PfnPriority;
      *(_QWORD *)(v10 + 24) = v8;
    }
    else
    {
      v22 = PfnPriority;
      v23 = 48 * v20 - 0x220000000000LL;
      if ( PfnPriority != 0xFFFFFF && (v6 & 2) != 0 && MiIsDecayPfn(v20) )
      {
        MiSetPfnPteFrame(v23, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
      }
      else
      {
        MiSetPfnBlink(v23, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), 0);
      }
      v19 = 0xFFFFFFFFFFLL;
    }
    if ( v21 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v10 + 16) = v8;
    }
    else
    {
      v24 = (_QWORD *)(48 * v21 - 0x220000000000LL);
      if ( v22 != 0xFFFFFF && (v6 & 2) != 0 && MiIsDecayPfn(v21) )
      {
        updated = MiUpdateTransitionPteFrame(v24[2], 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        *(_QWORD *)(v36 + 16) = updated;
LABEL_27:
        if ( (v6 & 0xC) != 0 )
        {
          MiUpdatePfnOnSlabStandbyList(a2, 0);
          if ( (v6 & 4) == 0 )
          {
            MiUnlinkNumaStandbyPage(BugCheckParameter2);
            _InterlockedDecrement64((volatile signed __int64 *)v10);
            v25 = 16000LL;
            if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
            {
              v25 = 6976LL;
            }
            v26 = v45;
            _InterlockedDecrement64((volatile signed __int64 *)(v45 + v25));
            MiDecreaseAvailablePages(v26, 1LL, 0xFFFFFFFFFFFFFFFFuLL, 0);
          }
        }
        else
        {
          MiReplaceNumaStandbyPage(BugCheckParameter2, a2, (unsigned __int64)v48);
        }
LABEL_32:
        if ( dword_140C67F0C == 1 )
        {
          v37 = v7 & 0x1F;
          LOBYTE(v38) = 1;
          v39 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140C67F60 + 1) + 4 * (v7 >> 5));
          if ( v37 + 1 > 0x20 )
          {
            if ( (v7 & 0x1F) != 0 )
            {
              _InterlockedOr(v39++, ((1 << (32 - (v7 & 0x1F))) - 1) << v37);
              v38 = 1LL - (32 - (unsigned int)(v7 & 0x1F));
              if ( v38 >= 0x20 )
              {
                v41 = v38 >> 5;
                v38 += -32LL * (v38 >> 5);
                do
                {
                  *v39++ = -1;
                  --v41;
                }
                while ( v41 );
              }
              if ( !v38 )
              {
                goto LABEL_33;
              }
            }
            v40 = (1 << v38) - 1;
          }
          else
          {
            v40 = 1 << v37;
          }
          _InterlockedOr(v39, v40);
        }
LABEL_33:
        MiReleasePageListLock(v10, (__int64)v48);
        goto LABEL_34;
      }
      *v24 ^= v19 & (*v24 ^ v8);
    }
    if ( v22 == 0xFFFFFF )
    {
      goto LABEL_32;
    }
    goto LABEL_27;
  }
LABEL_34:
  v27 = *(_BYTE *)(BugCheckParameter2 + 34);
  *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
  *(_BYTE *)(BugCheckParameter2 + 34) = v27 & 0xF8 | 5;
  _InterlockedOr(v43, 0);
  *(_QWORD *)(BugCheckParameter2 + 24) ^= (*(_QWORD *)(BugCheckParameter2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
  v28 = *(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL;
  if ( v28 == v7 )
  {
    v29 = (_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL);
  }
  else
  {
    v6 |= 1u;
    v29 = (_QWORD *)(MiMapPageInHyperSpaceWorker(v28, 0LL, 0x80000000)
                   + 8LL * ((*(_DWORD *)(BugCheckParameter2 + 8) >> 3) & 0x1FF));
  }
  v30 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v29);
  v31 = MiUpdateTransitionPteFrame(v30, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
  v32 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v29) )
  {
    if ( MiPteHasShadow() )
    {
      v32 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_37;
      }
      v42 = (v31 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_37;
      }
      v42 = (v31 & 1) == 0;
    }
    if ( !v42 )
    {
      v31 |= 0x8000000000000000uLL;
    }
  }
LABEL_37:
  *v29 = v31;
  if ( v32 )
  {
    MiWritePteShadow((__int64)v29);
  }
  if ( (v6 & 1) != 0 )
  {
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v29, 0x11u);
    v29 = (_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL);
  }
  if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 && (unsigned int)MiGetSystemRegionType((unsigned __int64)v29) == 5 )
  {
    *(v29 - 174) = KeMakeKernelDirectoryTableBase(0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
  }
  if ( v6 >= 0x10 )
  {
    MiInsertPageInList(a2, 2048);
  }
  if ( !v47 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (v6 & 2) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 35) &= ~8u;
  }
  MiSetPfnIdentity(BugCheckParameter2, 0);
  v33 = *(_BYTE *)(BugCheckParameter2 + 34);
  *(_QWORD *)(BugCheckParameter2 + 40) &= ~0x8000000000000000uLL;
  *(_BYTE *)(BugCheckParameter2 + 34) = v33 & 0xC7;
  result = *(_BYTE *)(BugCheckParameter2 + 35) & 0xDF;
  *(_BYTE *)(BugCheckParameter2 + 35) = result;
  return result;
}
