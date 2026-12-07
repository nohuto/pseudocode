/*
 * XREFs of MiWsleFlush
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckReservePageFileSpace
 *     MiClonePteReadonly
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetWsleProtection
 *     MiInsertTbFlushEntry
 *     MiLockedPageTableHasActiveLargeEntries
 *     MiLockPageTableInternal
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

unsigned __int64 __fastcall MiWsleFlush(__int64 a1, unsigned __int64 a2, char a3, __int64 a4)
{
  int v6; // edi
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  signed __int64 v9; // rbp
  __int64 *v10; // r15
  unsigned __int64 v11; // rax
  signed __int64 v12; // r12
  unsigned __int64 v13; // rdx
  __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  char *v16; // rbp
  int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r9
  unsigned int v23; // ecx
  char v24; // r11
  __int64 v26; // rsi
  unsigned __int64 v27; // rax
  int WsleProtection; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int64 v31; // r9
  __int64 v32; // r10
  unsigned __int64 v33; // r13
  __int64 v34; // rsi
  __int64 v35; // rsi
  unsigned __int64 v36; // rbp
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  __int64 v43; // r8
  BOOL HasShadow; // eax
  int v45; // [rsp+20h] [rbp-68h] BYREF
  __int64 v46; // [rsp+28h] [rbp-60h] BYREF
  __int64 v47; // [rsp+30h] [rbp-58h]
  signed __int64 v48; // [rsp+38h] [rbp-50h]

  v6 = 0;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = *(_QWORD *)v7;
  if ( v7 >= 0xFFFFF6FB7DBED000uLL
    && v7 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v8 & 1) != 0
    && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v38 = *((_QWORD *)&Flink->Flink + ((v7 >> 3) & 0x1FF));
      v39 = v8 | 0x20;
      if ( (v38 & 0x20) == 0 )
      {
        v39 = *(_QWORD *)v7;
      }
      v8 = v39;
      if ( (v38 & 0x42) != 0 )
      {
        v8 = v39 | 0x42;
      }
    }
  }
  v46 = v8;
  v48 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL);
  v9 = v48 - 0x220000000000LL;
  v10 = (__int64 *)(v48 - 0x220000000000LL + 40);
  v11 = *(_QWORD *)(v48 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v47 = v48 - 0x220000000000LL;
  if ( v11 > 1 && *v10 >= 0 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
  {
    if ( *(_WORD *)(v9 + 32) > 1u )
    {
      return 0LL;
    }
    v45 = 0;
    v12 = v48 - 0x220000000000LL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v45);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    if ( (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *v10 >= 0
      || (*(_BYTE *)(a1 + 184) & 7) != 0 && *(_WORD *)(v9 + 32) > 1u )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return 0LL;
    }
    goto LABEL_38;
  }
  v12 = 0LL;
  v13 = 0xFFFFF68000000000uLL;
  if ( *v10 >= 0
    && v7 <= 0xFFFFF6BFFFFFFF78uLL
    && v7 >= 0xFFFFF68000000000uLL
    && (v8 & 0x42) != 0
    && (*(_DWORD *)(a1 - 540) & 0x8000) != 0 )
  {
    MiCaptureWriteWatchDirtyBit(a1 - 1664, a2, 0LL);
LABEL_38:
    v13 = 0xFFFFF68000000000uLL;
  }
  v14 = *v10;
  v15 = v8 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( *v10 < 0 )
  {
    v27 = MI_READ_PTE_LOCK_FREE(v7);
    WsleProtection = MiGetWsleProtection(a2, HIBYTE(v27) & 0xF | (16 * ((v27 >> 60) & 7)));
    if ( WsleProtection )
    {
      v46 = MiSwizzleInvalidPte(32 * (WsleProtection & 0x1F | 0xFFFFFFFFF8000020uLL));
    }
    else
    {
      v30 = MiSwizzleInvalidPte(((*(_QWORD *)(v47 + 8) | 0x8000000000000000uLL) << 16) | 0x400);
      v46 = v30;
      v32 = v30;
      if ( (*(_BYTE *)(a1 + 184) & 7u) >= 2 && (v8 & 0xA00) == 0 && v8 < 0 )
      {
        v46 = v30 | 8;
        v32 = v30 | 8;
      }
      if ( v29 >= 0 && (v14 & 0x10000000000LL) == 0 && v29 )
      {
        v46 = v32 | 0x800;
      }
      else if ( (a3 & 2) != 0 && MiClonePteReadonly(v31) )
      {
        v46 = v43 | 8;
      }
    }
    goto LABEL_17;
  }
  if ( a2 < 0xFFFFF68000000000uLL )
  {
    v16 = (char *)a1;
LABEL_11:
    v17 = 0;
    goto LABEL_12;
  }
  v16 = (char *)a1;
  if ( a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    goto LABEL_11;
  }
  v17 = 1;
  MiLockPageTableInternal(a1, v7, 0);
  if ( (*(_QWORD *)(v47 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    MiUnlockPageTableInternal(a1, v7);
    if ( !v12 )
    {
      return 0LL;
    }
    goto LABEL_94;
  }
  if ( (unsigned int)MiLockedPageTableHasActiveLargeEntries(a2) )
  {
    MiUnlockPageTableInternal(a1, v7);
    if ( !v12 )
    {
      return 0LL;
    }
LABEL_94:
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 0LL;
  }
LABEL_12:
  if ( (((unsigned __int64)*v10 >> 60) & 7) == 4 && v16 == MiGetAnyMultiplexedVm(2, v13) )
  {
    v33 = a2 & 0xFFFFFFFFFFFFF000uLL;
    if ( (MiFlags & 0x2000000) != 0 )
    {
      v40 = MiMapPageInHyperSpaceWorker(0xAAAAAAAAAAAAAAABuLL * (v48 >> 4), 0LL, 0x80000000);
      v34 = MI_READ_PTE_LOCK_FREE(v40);
      MiUnmapPageInHyperSpaceWorker(v40, 0x11u, 0x80000000LL);
    }
    else
    {
      v34 = MI_READ_PTE_LOCK_FREE(v33);
    }
    v35 = v34 | 2;
    v46 = v35;
    v36 = v35;
    v15 |= 4uLL;
    v6 = 1;
    if ( MiPteInShadowRange(v7) )
    {
      if ( MiPteHasShadow() )
      {
        v41 = v35;
        if ( !HIBYTE(word_140C66DBC) && (v35 & 1) != 0 )
        {
          v41 = v35 | 0x8000000000000000uLL;
        }
        *(_QWORD *)v7 = v41;
        MiWritePteShadow(v7, v41);
        goto LABEL_76;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v35 & 1) != 0 )
      {
        v36 = v35 | 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)v7 = v36;
LABEL_76:
    MiInsertTbFlushEntry(a4, v33, 1LL, 0);
    MiFlushTbList(a4);
    goto LABEL_26;
  }
  v18 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46);
  v19 = (32 * ((*(_DWORD *)(v47 + 16) >> 5) & 0x1F | 0x40LL)) | v18 & 0xFFFFFFFFFF000LL;
  if ( qword_140C65C00 )
  {
    if ( (qword_140C65C00 & v19) != 0 )
    {
      v19 |= 0x10uLL;
    }
    else
    {
      v19 |= qword_140C65C00;
    }
  }
  v46 = v19;
  if ( v17 )
  {
    MiUnlockNestedPageTableWritePte((__int64)v16, v7, v19, 0LL);
    MiInsertTbFlushEntry(a4, a2 & 0xFFFFFFFFFFFFF000uLL, 1LL, 0);
    goto LABEL_27;
  }
LABEL_17:
  v20 = *(_QWORD *)v7;
  v21 = 0xFFFFF6FB7DBED000uLL;
  v22 = 0xFFFFF6FB7DBED7F8uLL;
  if ( v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBED7F8uLL || !(HasShadow = MiPteHasShadow()) )
  {
    v23 = ((unsigned int)MiFlags >> 26) & 3;
    if ( v23 <= 1 )
    {
      if ( !v23 )
      {
        goto LABEL_33;
      }
      if ( v7 >= 0xFFFFF6FB40000000uLL && v7 <= 0xFFFFF6FB7FFFFFFFuLL && (v20 & 0x80u) == 0LL )
      {
        LOBYTE(v20) = 32;
      }
    }
    else if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    if ( (v20 & 0x20) == 0 )
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      v24 = _InterlockedExchange64((volatile __int64 *)v7, v46);
      if ( v7 >= v21 && v7 <= v22 )
      {
        MiWritePteShadow(v7, v46);
      }
      if ( (v24 & 0x20) == 0 )
      {
        goto LABEL_26;
      }
      goto LABEL_35;
    }
  }
LABEL_33:
  v26 = v46;
  if ( MiPteInShadowRange(v7) )
  {
    if ( MiPteHasShadow() )
    {
      if ( !HIBYTE(word_140C66DBC) && (v26 & 1) != 0 )
      {
        v26 |= 0x8000000000000000uLL;
      }
      *(_QWORD *)v7 = v26;
      MiWritePteShadow(v7, v26);
      goto LABEL_35;
    }
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v26 & 1) != 0 )
    {
      v26 |= 0x8000000000000000uLL;
    }
  }
  *(_QWORD *)v7 = v26;
LABEL_35:
  MiInsertTbFlushEntry(a4, a2 & 0xFFFFFFFFFFFFF000uLL, 1LL, 0);
LABEL_26:
  v16 = (char *)a1;
LABEL_27:
  if ( v12 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !v6 && *v10 >= 0 )
  {
    MiCheckReservePageFileSpace(v47, (_BYTE *)v7, (__int64)v16);
  }
  return v15;
}
