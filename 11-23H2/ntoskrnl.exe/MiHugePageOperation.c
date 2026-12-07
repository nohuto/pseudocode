/*
 * XREFs of MiHugePageOperation
 * Callers:
 *     MiGetHugeRangeFromNode
 *     MiHotAddHugeRange
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KeZeroPages
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAllocateAcceleratorDescriptor
 *     MiCreateUltraThreadContext
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSearchNumaNodeTable
 *     MiSelectEngine
 *     MiWritePteShadow
 *     MiZeroHugeRangeCore
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 */

void __fastcall MiHugePageOperation(__int64 a1, int a2)
{
  unsigned __int64 ValidPte; // rdi
  int v4; // esi
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 UltraMapping; // r13
  unsigned __int64 *v7; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  int v11; // eax
  bool v12; // zf
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v14; // r14
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __m128i *v17; // rbx
  unsigned __int64 v18; // rbx
  int v19; // r14d
  bool v20; // zf
  unsigned __int8 v21; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v23; // r9
  int v24; // edx
  unsigned __int8 v25; // cl
  _DWORD *v26; // r9
  __int64 v27; // rdx
  unsigned __int64 *v28; // rbx
  int v29; // r14d
  unsigned __int64 v30; // rbx
  bool v31; // zf
  unsigned __int64 v32; // rbx
  int v33; // edi
  bool v34; // zf
  unsigned __int8 v35; // al
  struct _KPRCB *v36; // r9
  _DWORD *v37; // r8
  int v38; // eax
  int v39; // [rsp+24h] [rbp-A5h] BYREF
  unsigned __int64 *MmInternal; // [rsp+28h] [rbp-A1h]
  __int64 v41; // [rsp+30h] [rbp-99h]
  unsigned int v42; // [rsp+38h] [rbp-91h] BYREF
  __int64 v43; // [rsp+40h] [rbp-89h] BYREF
  __int64 v44; // [rsp+48h] [rbp-81h]
  __int128 v45; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v46[16]; // [rsp+60h] [rbp-69h] BYREF

  v41 = a1;
  v45 = 0LL;
  memset(v46, 0, sizeof(v46));
  ValidPte = 0LL;
  v4 = *((_DWORD *)MiSearchNumaNodeTable((unsigned __int64)(a2 & 0x3FFFFF) << 18) + 2);
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
    v4 + 1,
    (__int64)&v45);
  MmInternal = 0LL;
  CurrentIrql = 17;
  if ( (unsigned int)MiCreateUltraThreadContext((__int64)v46, (__int64)&v45, 1, 0) )
  {
    UltraMapping = MiGetUltraMapping(v46, 0, 0x40000LL, 0);
    v7 = (unsigned __int64 *)(((UltraMapping >> 27) & 0x1FFFF8) - 0x90482600000LL);
  }
  else
  {
    v7 = 0LL;
    UltraMapping = (unsigned __int64)MmMapIoSpaceEx(
                                       (PHYSICAL_ADDRESS)((unsigned __int64)(a2 & 0x3FFFFF) << 30),
                                       0x40000000uLL,
                                       4u);
    if ( UltraMapping )
    {
      goto LABEL_24;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v9) = 4;
      }
      else
      {
        v9 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v9;
    }
    MmInternal = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
    UltraMapping = MiGetUltraMapping(MmInternal + 1544, 0, 0x40000LL, 0);
    v7 = (unsigned __int64 *)(((UltraMapping >> 27) & 0x1FFFF8) - 0x90482600000LL);
    MmInternal[1543] = (unsigned __int64)v7;
  }
  if ( v7 )
  {
    ValidPte = MiMakeValidPte((unsigned __int64)v7, (unsigned __int64)(a2 & 0x3FFFFF) << 18, -2080374780);
    v10 = ValidPte;
    if ( MiPteInShadowRange((unsigned __int64)v7) )
    {
      if ( MiPteHasShadow() )
      {
        v11 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v12 = (ValidPte & 1) == 0;
          goto LABEL_17;
        }
      }
      else
      {
        v11 = 0;
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v12 = (ValidPte & 1) == 0;
LABEL_17:
          if ( !v12 )
          {
            v10 = ValidPte | 0x8000000000000000uLL;
          }
        }
      }
    }
    else
    {
      v11 = 0;
    }
    *v7 = v10;
    if ( v11 )
    {
      MiWritePteShadow((__int64)v7, v10);
    }
  }
LABEL_24:
  if ( KeGetCurrentIrql() != 2 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 && (MiFlags & 0x30) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0
      && (void (__fastcall __noreturn *)())CurrentThread[1].ApcState.ApcListHead[0].Blink != KiExecuteDpc
      && (unsigned int)MiZeroHugeRangeCore(v41, UltraMapping, a2, 0) )
    {
      goto LABEL_77;
    }
  }
  v39 = 0;
  v42 = 0;
  v43 = 0LL;
  v14 = 0LL;
  v41 = 0LL;
  if ( !(unsigned int)MiSelectEngine(v4, 0, &v39, &v42)
    && v39 == v4
    && (unsigned int)MiAllocateAcceleratorDescriptor(0LL, v39, v15, &v43) )
  {
    v41 = v43 + 32;
  }
  v16 = 0x40000000LL;
  if ( CurrentIrql < 2u && v7 )
  {
    v16 = 0x200000LL;
  }
  v17 = (__m128i *)UltraMapping;
  while ( 1 )
  {
    KeZeroPages(v17, v16);
    v14 += v16;
    v44 = v14;
    if ( v14 == 0x40000000 )
    {
      break;
    }
    v17 = (__m128i *)((char *)v17 + v16);
    if ( KeShouldYieldProcessor() )
    {
      v18 = ZeroPte;
      v19 = 0;
      if ( !MiPteInShadowRange((unsigned __int64)v7) )
      {
        goto LABEL_48;
      }
      if ( MiPteHasShadow() )
      {
        v19 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_48;
        }
        v20 = (ZeroPte & 1) == 0;
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_48;
        }
        v20 = (ZeroPte & 1) == 0;
      }
      if ( !v20 )
      {
        v18 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_48:
      *v7 = v18;
      if ( v19 )
      {
        MiWritePteShadow((__int64)v7, v18);
      }
      MmInternal[1543] = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v12 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      v25 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu )
      {
        v26 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v25 == 2 )
        {
          LODWORD(v27) = 4;
        }
        else
        {
          v27 = (-1LL << (v25 + 1)) & 4;
        }
        v26[5] |= v27;
      }
      v28 = (unsigned __int64 *)KeGetCurrentPrcb()->MmInternal;
      MmInternal = v28;
      UltraMapping = MiGetUltraMapping(v28 + 1544, 0, 0x40000LL, 0);
      v7 = (unsigned __int64 *)(((UltraMapping >> 27) & 0x1FFFF8) - 0x90482600000LL);
      v29 = 0;
      v28[1543] = (unsigned __int64)v7;
      v30 = ValidPte;
      if ( MiPteInShadowRange((unsigned __int64)v7) )
      {
        if ( MiPteHasShadow() )
        {
          v29 = 1;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_72;
          }
          v31 = (ValidPte & 1) == 0;
        }
        else
        {
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
          {
            goto LABEL_72;
          }
          v31 = (ValidPte & 1) == 0;
        }
        if ( !v31 )
        {
          v30 = ValidPte | 0x8000000000000000uLL;
        }
      }
LABEL_72:
      *v7 = v30;
      if ( v29 )
      {
        MiWritePteShadow((__int64)v7, v30);
      }
      v14 = v44;
      v17 = (__m128i *)(v16 + UltraMapping);
    }
  }
  if ( v41 )
  {
    MiDeleteAcceleratorDescriptor(v41);
  }
LABEL_77:
  if ( v7 )
  {
    v32 = ZeroPte;
    v33 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v7) )
    {
      if ( MiPteHasShadow() )
      {
        v33 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v34 = (ZeroPte & 1) == 0;
LABEL_84:
          if ( !v34 )
          {
            v32 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v34 = (ZeroPte & 1) == 0;
        goto LABEL_84;
      }
    }
    *v7 = v32;
    if ( v33 )
    {
      MiWritePteShadow((__int64)v7, v32);
    }
    if ( CurrentIrql == 17 )
    {
      MiDeleteUltraThreadContext((__int64)v46);
    }
    else
    {
      MmInternal[1543] = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v35 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && CurrentIrql <= 0xFu && v35 >= 2u )
        {
          v36 = KeGetCurrentPrcb();
          v37 = v36->SchedulerAssist;
          v38 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v12 = (v38 & v37[5]) == 0;
          v37[5] &= v38;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(v36);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    MmUnmapIoSpace((PVOID)UltraMapping, 0x40000000uLL);
  }
}
