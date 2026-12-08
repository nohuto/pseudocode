/*
 * XREFs of IopAllocateIrpPrivate
 * Callers:
 *     IoAllocateIrp
 *     IoAllocateIrpEx
 *     IopAllocateIrpExReturn
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopInitActivityIdIrp
 *     KiInsertQueueDpc
 *     memset
 *     RtlpInterlockedPopEntrySList
 */

_WORD *__fastcall IopAllocateIrpPrivate(PDEVICE_OBJECT a1, char a2, char a3)
{
  char v3; // r13
  char v5; // bp
  struct _KPRCB *CurrentPrcb; // rdi
  int v7; // edx
  _WORD *Pool2; // rbx
  unsigned __int16 v9; // si
  __int64 v10; // r12
  __int16 v11; // si
  _GENERAL_LOOKASIDE *L; // r12
  char v13; // r14
  char v14; // r14
  unsigned __int8 ApcStateIndex; // cl
  _WORD *v16; // rcx
  char v18; // [rsp+78h] [rbp+10h]
  __int64 v19; // [rsp+88h] [rbp+20h]

  v3 = 0;
  v5 = a2;
  if ( a1 && (a1 == (PDEVICE_OBJECT)-1LL || (a1->Flags & 0x8000000) != 0) )
  {
    v5 = a2 + 2;
    v3 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (IopIrpStackProfilerFlags & 3) != 0 && (IopIrpStackProfilerFlags & 4) != 0 && v5 < 20 )
  {
    ++CurrentPrcb->IoIrpStackProfilerCurrent.Profile[v5];
    v7 = CurrentPrcb->IoIrpStackProfilerCurrent.TotalIrps + 1;
    CurrentPrcb->IoIrpStackProfilerCurrent.TotalIrps = v7;
    if ( CurrentPrcb->IoIrpStackProfilerCurrent.Profile[v5] - CurrentPrcb->IoIrpStackProfilerPrevious.Profile[v5] > IopIrpStackProfilerMinSizeThreshold
      && v7 - CurrentPrcb->IoIrpStackProfilerPrevious.TotalIrps > IopIrpStackProfilerSampleSize )
    {
      _m_prefetchw(&IopIrpStackProfilerFlags);
      if ( (_InterlockedAnd(&IopIrpStackProfilerFlags, 0xFFFFFFFB) & 4) != 0 )
      {
        KiInsertQueueDpc((ULONG_PTR)&IopIrpStackProfilerDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  Pool2 = 0LL;
  v18 = 0;
  v9 = 72 * v5 + 208;
  if ( v5 > (char)IopLargeIrpStackLocations || a3 && CurrentPrcb->LookasideIrpFloat <= 0 )
  {
    goto LABEL_32;
  }
  v18 = 4;
  if ( v5 == 1 )
  {
    v19 = 0LL;
    v10 = 2048LL;
  }
  else
  {
    if ( v5 > (char)IopMediumIrpStackLocations )
    {
      v19 = 2LL;
      v10 = 2080LL;
      v11 = 9 * (char)IopLargeIrpStackLocations;
    }
    else
    {
      v19 = 1LL;
      v10 = 2064LL;
      v11 = 9 * (char)IopMediumIrpStackLocations;
    }
    v9 = 8 * v11 + 208;
  }
  L = *(_GENERAL_LOOKASIDE **)((char *)&CurrentPrcb->MxCsr + v10);
  ++L->TotalAllocates;
  Pool2 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( !Pool2 )
  {
    ++L->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[v19].L;
    ++L->TotalAllocates;
    Pool2 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !Pool2 )
    {
      ++L->AllocateMisses;
    }
  }
  if ( (IopIrpStackProfilerFlags & 3) != 0 && Pool2 )
  {
    if ( *((_QWORD *)Pool2 + 7) >= (unsigned __int64)(unsigned __int16)(72 * v5 + 208) )
    {
      v9 = *((_QWORD *)Pool2 + 7);
      v13 = 0;
      goto LABEL_19;
    }
    ++L->TotalFrees;
    ExFreePoolWithTag(Pool2, 0);
    v13 = 0;
  }
  else
  {
LABEL_32:
    v13 = 0;
    if ( Pool2 )
    {
LABEL_19:
      if ( a3 && IopIrpCreditsEnabled > 1 )
      {
        _InterlockedDecrement(&CurrentPrcb->LookasideIrpFloat);
        v13 = 8;
      }
      a3 = 0;
      goto LABEL_21;
    }
  }
  Pool2 = ExAllocatePool2((POOL_FLAGS)((a3 != 0) + 66LL), v9, ' prI');
  if ( !Pool2 )
  {
    return 0LL;
  }
LABEL_21:
  memset(Pool2, 0, v9);
  v14 = v18 | v13;
  *Pool2 = 6;
  *((_BYTE *)Pool2 + 66) = v5;
  *((_BYTE *)Pool2 + 67) = v5 + 1;
  Pool2[1] = v9;
  ApcStateIndex = KeGetCurrentThread()->ApcStateIndex;
  *((_QWORD *)Pool2 + 5) = Pool2 + 16;
  *((_QWORD *)Pool2 + 4) = Pool2 + 16;
  *((_BYTE *)Pool2 + 70) = ApcStateIndex;
  v16 = &Pool2[32 * v5 + 104 + 4 * v5];
  *((_QWORD *)Pool2 + 23) = v16;
  Pool2[2] = CurrentPrcb->Number;
  *((_BYTE *)Pool2 + 71) = v14;
  if ( a3 )
  {
    *((_BYTE *)Pool2 + 71) = v14 | 1;
  }
  if ( v3 )
  {
    *((_BYTE *)Pool2 + 67) -= 2;
    *((_BYTE *)Pool2 + 66) -= 2;
    *((_QWORD *)Pool2 + 23) = v16 - 72;
    *((_QWORD *)Pool2 + 25) = v16 - 72;
    if ( (IopFunctionPointerMask & 4) != 0 && (IopIrpExtensionStatus & 1) != 0 )
    {
      IopInitActivityIdIrp((PIRP)Pool2);
    }
  }
  return Pool2;
}
