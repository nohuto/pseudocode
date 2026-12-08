/*
 * XREFs of MiFillPhysicalPages
 * Callers:
 *     MiGetPoolPages
 *     MiInitializeDummyPages
 *     MiInitializeSystemPageTable
 *     MiZeroPhysicalPage
 *     MxMapVa
 * Callees:
 *     KeBugCheckEx
 *     KeFlushSingleTb
 *     KeZeroPages
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetUltraMapping
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     MxGetPhase0Mapping
 */

unsigned __int8 __fastcall MiFillPhysicalPages(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  ULONG_PTR v4; // r14
  unsigned __int8 CurrentIrql; // r15
  __int64 v6; // r12
  void *MmInternal; // r13
  unsigned __int8 *v8; // rbp
  int v9; // r8d
  int v10; // eax
  unsigned __int64 ValidPte; // rdi
  unsigned __int64 *v12; // rbx
  unsigned __int64 UltraMapping; // rsi
  unsigned __int64 *v14; // rcx
  unsigned __int8 result; // al
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // r9
  unsigned __int64 Phase0Mapping; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  unsigned __int8 v21; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v23; // r8
  int v24; // eax
  bool v25; // zf
  unsigned __int64 *v26; // [rsp+78h] [rbp+10h]

  v3 = a3;
  v26 = 0LL;
  v4 = BugCheckParameter2;
  CurrentIrql = 17;
  v6 = 0LL;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  v8 = (unsigned __int8 *)(48 * BugCheckParameter2 - 0x21FFFFFFFFDELL);
  do
  {
    if ( MmInternal )
    {
      v9 = 4;
      v10 = *v8 >> 6;
      if ( !v10 || v10 == 3 )
      {
        v9 = 12;
      }
      else if ( v10 == 2 )
      {
        v9 = 28;
      }
      ValidPte = MiMakeValidPte(0LL, v4, v9 | 0xA0000000);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v17) = 4;
        }
        else
        {
          v17 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v17;
      }
      v12 = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
      UltraMapping = MiGetUltraMapping(v12 + 1556, 3u, 1LL, 0);
      v14 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v12[1543] = (unsigned __int64)v14;
      v3 = a3;
      *v14 = ValidPte;
    }
    else
    {
      Phase0Mapping = MxGetPhase0Mapping();
      UltraMapping = Phase0Mapping;
      if ( !Phase0Mapping )
      {
        KeBugCheckEx(0x1Au, 0x3030305uLL, v4, 0LL, 0LL);
      }
      v26 = (unsigned __int64 *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v19 = MiMakeValidPte((unsigned __int64)v26, v4, -1610612732);
      if ( !MiPteInShadowRange((unsigned __int64)v26) )
      {
        goto LABEL_25;
      }
      if ( !MiPteHasShadow() )
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v19 & 1) != 0 )
        {
          v19 |= 0x8000000000000000uLL;
        }
LABEL_25:
        *v26 = v19;
        goto LABEL_9;
      }
      if ( !HIBYTE(word_140C66DBC) && (v19 & 1) != 0 )
      {
        v19 |= 0x8000000000000000uLL;
      }
      *v26 = v19;
      MiWritePteShadow((__int64)v26);
    }
LABEL_9:
    if ( v3 )
    {
      memset64((void *)UltraMapping, v3, 0x200uLL);
    }
    else
    {
      KeZeroPages((__m128i *)UltraMapping, 0x1000uLL);
    }
    if ( !MmInternal )
    {
      v20 = ZeroPte;
      if ( MiPteInShadowRange((unsigned __int64)v26) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
          {
            v20 = ZeroPte | 0x8000000000000000uLL;
          }
          *v26 = v20;
          MiWritePteShadow((__int64)v26);
          goto LABEL_28;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v20 = ZeroPte | 0x8000000000000000uLL;
        }
      }
      *v26 = v20;
LABEL_28:
      result = KeFlushSingleTb(UltraMapping, 0, 1);
      goto LABEL_15;
    }
    result = ZeroPte;
    *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
    *(_QWORD *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
    if ( CurrentIrql != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v25 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
LABEL_15:
    ++v6;
    ++v4;
    v8 += 48;
  }
  while ( !v6 );
  return result;
}
