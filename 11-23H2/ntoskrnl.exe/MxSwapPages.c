/*
 * XREFs of MxSwapPages
 * Callers:
 *     MxMovePageTables
 *     MxRelocatePageTables
 * Callees:
 *     KeFlushSingleTb
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     MI_READ_PTE_LOCK_FREE
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MxGetPhase0Mapping
 */

void __fastcall MxSwapPages(__int64 a1, unsigned __int64 a2)
{
  ULONG_PTR v3; // r15
  unsigned __int64 v4; // r12
  __int64 Page; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 ValidPte; // rbx
  int v12; // ebp
  size_t v13; // r11
  unsigned __int64 v14; // rbp
  __int64 v15; // rdx
  int v16; // r8d
  unsigned __int8 v17; // al
  char v18; // dl
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int64 *v21; // rsi
  int v22; // r12d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  char v27; // dl
  __int64 v28; // r8
  bool v29; // zf
  char v30; // dl
  bool v31; // zf
  char v32; // r9
  bool v33; // zf
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  int v36; // eax
  _DWORD *v37; // r8
  unsigned __int64 Phase0Mapping; // [rsp+20h] [rbp-48h]
  BOOL v40; // [rsp+80h] [rbp+18h]
  __int64 v41; // [rsp+88h] [rbp+20h] BYREF

  v41 = MI_READ_PTE_LOCK_FREE(a2);
  v3 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v41) >> 12) & 0xFFFFFFFFFFLL;
  Phase0Mapping = MxGetPhase0Mapping();
  v4 = Phase0Mapping;
  if ( !Phase0Mapping )
  {
    return;
  }
  Page = MiGetPage(
           (__int64)MiSystemPartition,
           *(_DWORD *)(a1 + 12) | *(_DWORD *)(a1 + 8) & (unsigned int)_InterlockedExchangeAdd(
                                                                        *(volatile signed __int32 **)a1,
                                                                        1u),
           8);
  v6 = Page;
  if ( Page == -1 )
  {
    return;
  }
  v7 = 48 * Page - 0x220000000000LL;
  v8 = 48 * v3 - 0x220000000000LL;
  v9 = (unsigned __int8)MiLockPageInline(v8);
  MiLockNestedPageAtDpcInline(v7);
  MiFinalizePageAttribute(v7, *(unsigned __int8 *)(v8 + 34) >> 6, 1);
  MiCopyPfnEntryEx(v7, (__int128 *)v8);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v29 = (v26 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v26;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  v10 = ((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ValidPte = MiMakeValidPte(v10, v6, -1610612732);
  v12 = 0;
  v40 = MiPteInShadowRange(v10);
  v13 = 4096LL;
  if ( v40 )
  {
    if ( MiPteHasShadow() )
    {
      v12 = 1;
      if ( HIBYTE(word_140C66DBC) != v27 )
      {
        goto LABEL_5;
      }
      v29 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( ((unsigned int)v13 & HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink)) == 0 )
      {
        goto LABEL_5;
      }
      v29 = (ValidPte & 1) == 0;
    }
    if ( !v29 )
    {
      ValidPte |= v28;
    }
  }
LABEL_5:
  *(_QWORD *)v10 = ValidPte;
  if ( v12 )
  {
    MiWritePteShadow(v10, ValidPte);
  }
  v14 = (__int64)(a2 << 25) >> 16;
  memmove((void *)Phase0Mapping, (const void *)v14, v13);
  if ( ((v10 ^ v14) & 0xFFFFFFFFFFFFF000uLL) == 0 )
  {
    v20 = ZeroPte;
    v21 = (unsigned __int64 *)(Phase0Mapping + 8 * ((v10 >> 3) & 0x1FF));
    v22 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v21) )
    {
LABEL_15:
      *v21 = v20;
      if ( v22 )
      {
        MiWritePteShadow((__int64)v21, v20);
      }
      v4 = Phase0Mapping;
      goto LABEL_11;
    }
    if ( MiPteHasShadow() )
    {
      v22 = 1;
      if ( HIBYTE(word_140C66DBC) != v30 )
      {
        goto LABEL_15;
      }
      v31 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_15;
      }
      v31 = (ZeroPte & 1) == 0;
    }
    if ( !v31 )
    {
      v20 = ZeroPte | 0x8000000000000000uLL;
    }
    goto LABEL_15;
  }
  v15 = ZeroPte;
  v16 = 0;
  if ( !v40 )
  {
    goto LABEL_9;
  }
  if ( MiPteHasShadow() )
  {
    v16 = 1;
    if ( HIBYTE(word_140C66DBC) == v32 )
    {
      v33 = (v15 & 1) == 0;
      goto LABEL_43;
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    v33 = (v15 & 1) == 0;
LABEL_43:
    if ( !v33 )
    {
      v15 |= 0x8000000000000000uLL;
    }
  }
LABEL_9:
  *(_QWORD *)v10 = v15;
  if ( v16 )
  {
    MiWritePteShadow(v10, v15);
  }
LABEL_11:
  v41 = v41 ^ (v41 ^ (v6 << 12)) & 0xFFFFFFFFFF000LL | 0x20;
  MiWriteValidPteNewPage((__int64 *)a2, v41, 0);
  KeFlushSingleTb(v14, 0, 1);
  KeFlushSingleTb(v4, 0, 1);
  v17 = MiLockPageInline(48 * v3 - 0x220000000000LL);
  v18 = *(_BYTE *)(v8 + 34) & 0xDF;
  *(_WORD *)(v8 + 32) = 0;
  v19 = v17;
  *(_QWORD *)(v8 + 24) &= 0xC000000000000000uLL;
  *(_BYTE *)(v8 + 34) = v18;
  *(_BYTE *)(v8 + 34) &= ~8u;
  MiInsertPageInFreeOrZeroedList(v3, 2);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v34 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v19 <= 0xFu && v34 >= 2u )
    {
      v35 = KeGetCurrentPrcb();
      v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
      v37 = v35->SchedulerAssist;
      v29 = (v36 & v37[5]) == 0;
      v37[5] &= v36;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v35);
      }
    }
  }
  __writecr8(v19);
}
