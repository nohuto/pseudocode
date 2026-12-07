/*
 * XREFs of MiSplitDirectMapPage
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiAddPageToHeatRanges
 *     MiColdPageSizeSupported
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiDereferenceControlAreaPfnList
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiMapPageInHyperSpaceWorker
 *     MiNotifyPageHeat
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageCharge
 *     MiSwizzleInvalidPte
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateTransitionPteFrame
 *     MiWaitForFreePage
 *     MiWritePteShadow
 */

__int64 __fastcall MiSplitDirectMapPage(unsigned __int16 *a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // rsi
  __int64 i; // rax
  ULONG_PTR v8; // r13
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  char v11; // al
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  int v17; // r8d
  unsigned __int8 v18; // al
  int v19; // edx
  __int128 v21; // xmm1
  __m128i v22; // xmm0
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 updated; // rbx
  int v28; // eax
  bool v29; // zf
  unsigned __int64 v30; // r11
  int v31; // ecx
  ULONG_PTR v32; // r15
  char v33; // al
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  int v36; // eax
  _DWORD *v37; // r8
  __int128 v38; // [rsp+20h] [rbp-38h] BYREF
  __int128 v39; // [rsp+30h] [rbp-28h] BYREF
  __int128 v40; // [rsp+40h] [rbp-18h]
  __int64 *v42; // [rsp+A0h] [rbp+48h]
  __int64 v43; // [rsp+A8h] [rbp+50h]

  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v4 = 48 * a3 - 0x220000000000LL;
  v5 = *(_DWORD *)(a2 + 12) | *(_DWORD *)(a2 + 8) & _InterlockedExchangeAdd(*(volatile signed __int32 **)a2, 1u);
  v43 = *(_QWORD *)a1;
  v6 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  for ( i = MiGetPage((__int64)v6, v5, 0); ; i = MiGetPage((__int64)v6, v5, 0) )
  {
    v8 = i;
    if ( i != -1 )
    {
      break;
    }
    MiWaitForFreePage(v6);
  }
  v9 = 48 * i - 0x220000000000LL;
  v10 = (unsigned __int8)MiLockPageInline(v4);
  v11 = *(_BYTE *)(v4 + 35);
  if ( (v11 & 0x40) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_20;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0
      || CurrentIrql > 0xFu
      || (unsigned __int8)v10 > 0xFu
      || CurrentIrql < 2u )
    {
      goto LABEL_20;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
    v16 = (v15 & SchedulerAssist[5]) == 0;
    v17 = v15 & SchedulerAssist[5];
LABEL_18:
    SchedulerAssist[5] = v17;
    if ( v16 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
LABEL_20:
    __writecr8(v10);
    MiReleaseFreshPage(v9);
    return -1LL;
  }
  if ( (v11 & 0x10) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_20;
    }
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v18 > 0xFu || (unsigned __int8)v10 > 0xFu || v18 < 2u )
    {
      goto LABEL_20;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
    v16 = (v19 & SchedulerAssist[5]) == 0;
    v17 = v19 & SchedulerAssist[5];
    goto LABEL_18;
  }
  MiLockNestedPageAtDpcInline(v9);
  MiFinalizePageAttribute(v9, *(unsigned __int8 *)(v4 + 34) >> 6, 1);
  v21 = *(_OWORD *)(v4 + 16);
  v38 = *(_OWORD *)v4;
  v22 = *(__m128i *)(v4 + 32);
  v39 = v21;
  *(_QWORD *)&v40 = v22.m128i_i64[0];
  *((_QWORD *)&v40 + 1) = _mm_srli_si128(v22, 8).m128i_u64[0] & 0xFFDFFFFFFFFFFFFFuLL;
  v23 = MiSwizzleInvalidPte(32LL * ((a1[16] >> 1) & 0x1F));
  if ( !MiPteInShadowRange((unsigned __int64)&v39) )
  {
    goto LABEL_30;
  }
  if ( !MiPteHasShadow() )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 && (v23 & 1) != 0 )
    {
      v23 |= v24;
    }
LABEL_30:
    *(_QWORD *)&v39 = v23;
    goto LABEL_31;
  }
  if ( !HIBYTE(word_140C66DBC) && (v23 & 1) != 0 )
  {
    v23 |= v24;
  }
  *(_QWORD *)&v39 = v23;
  MiWritePteShadow((__int64)&v39, v23);
LABEL_31:
  MiCopyPfnEntryEx(v9, &v38);
  *(_BYTE *)(v9 + 34) |= 0x10u;
  *(_WORD *)(v9 + 32) = 0;
  MiAddLockedPageCharge(v9, 1);
  MiDereferenceControlAreaPfnList(v43, 0LL, v25, 2);
  MiCopyPage(v8, a3, 6);
  *(_BYTE *)(v4 + 34) = *(_BYTE *)(v4 + 34) & 0xF8 | 5;
  v42 = (__int64 *)(MiMapPageInHyperSpaceWorker(*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000)
                  + 8LL * ((*(_DWORD *)(v4 + 8) >> 3) & 0x1FF));
  v26 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v42);
  updated = MiUpdateTransitionPteFrame(v26, v8);
  if ( MiPteInShadowRange((unsigned __int64)v42) )
  {
    if ( MiPteHasShadow() )
    {
      v28 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v29 = (updated & 1) == 0;
        goto LABEL_35;
      }
    }
    else
    {
      v28 = 0;
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v29 = (updated & 1) == 0;
LABEL_35:
        if ( !v29 )
        {
          updated |= 0x8000000000000000uLL;
        }
      }
    }
  }
  else
  {
    v28 = 0;
  }
  v30 = (unsigned __int64)v42;
  *v42 = updated;
  if ( v28 )
  {
    MiWritePteShadow((__int64)v42, updated);
  }
  MiUnmapPageInHyperSpaceWorker(v30, 0x11u, 0x80000000LL);
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( *(_WORD *)(v4 + 32) == 1 )
  {
    v32 = a3;
    if ( (unsigned int)MiColdPageSizeSupported(1u) && (unsigned int)MiAddPageToHeatRanges(a4, a3, v31 + 2) )
    {
      MiNotifyPageHeat(a4);
    }
  }
  else
  {
    v32 = a3;
  }
  v33 = *(_BYTE *)(v4 + 34);
  *(_QWORD *)(v4 + 24) |= 0x4000000000000000uLL;
  *(_BYTE *)(v4 + 34) = v33 & 0xF8 | 6;
  if ( (unsigned int)MiRemoveLockedPageCharge(v4) )
  {
    *(_BYTE *)(v4 + 35) |= 0x10u;
    MiInsertPageInFreeOrZeroedList(v32, 2);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v34 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v34 >= 2u )
    {
      v35 = KeGetCurrentPrcb();
      v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v37 = v35->SchedulerAssist;
      v16 = (v36 & v37[5]) == 0;
      v37[5] &= v36;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(v35);
      }
    }
  }
  __writecr8(v10);
  return v8;
}
