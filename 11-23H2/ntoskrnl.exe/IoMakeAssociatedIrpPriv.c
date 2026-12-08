/*
 * XREFs of IoMakeAssociatedIrpPriv
 * Callers:
 *     IoMakeAssociatedIrp
 *     IoMakeAssociatedIrpEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopIrpHasExtensionType
 *     IopIsActivityTracingEnabled
 *     IopSetDiskIoAttributionExtension
 *     IopSetDriverFlagsExtension
 *     IoSetActivityIdIrp
 *     memset
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall IoMakeAssociatedIrpPriv(PIRP a1, __int64 a2, char a3)
{
  char IsActivityTracingEnabled; // al
  unsigned int v6; // r10d
  IRP *v7; // rcx
  __int64 v8; // r9
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int16 v10; // di
  __int64 v11; // rsi
  __int64 v12; // r12
  __int16 v13; // di
  _GENERAL_LOOKASIDE *L; // rsi
  PSLIST_ENTRY v15; // rbx
  unsigned __int8 ApcStateIndex; // cl
  int v17; // ecx
  _SLIST_ENTRY **v18; // rdx
  _SLIST_ENTRY *result; // rax
  char v20; // [rsp+80h] [rbp+18h]
  char v21; // [rsp+88h] [rbp+20h]

  v21 = 0;
  IsActivityTracingEnabled = IopIsActivityTracingEnabled();
  v6 = 6;
  if ( IsActivityTracingEnabled && IopIrpHasExtensionType(a1, 0)
    || IopIrpHasExtensionType(a1, v6)
    || IopIrpHasExtensionType(v7, 8u)
    || v8 && (*(_DWORD *)(v8 + 48) & 0x8000000) != 0 )
  {
    a3 += 2;
    v21 = 1;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v20 = 0;
  v10 = 72 * a3 + 208;
  if ( a3 > (char)IopLargeIrpStackLocations )
  {
    goto LABEL_28;
  }
  v20 = 4;
  if ( a3 == 1 )
  {
    v12 = 0LL;
    v11 = 2048LL;
  }
  else
  {
    if ( a3 <= (char)IopMediumIrpStackLocations )
    {
      v11 = 2064LL;
      v12 = 1LL;
      v13 = 9 * (char)IopMediumIrpStackLocations;
    }
    else
    {
      v11 = 2080LL;
      v12 = 2LL;
      v13 = 9 * (char)IopLargeIrpStackLocations;
    }
    v10 = 8 * v13 + 208;
  }
  L = *(_GENERAL_LOOKASIDE **)((char *)&CurrentPrcb->MxCsr + v11);
  ++L->TotalAllocates;
  v15 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( !v15 )
  {
    ++L->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[v12].L;
    ++L->TotalAllocates;
    v15 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v15 )
    {
      ++L->AllocateMisses;
    }
  }
  if ( (IopIrpStackProfilerFlags & 3) == 0 )
  {
    if ( v15 )
    {
      goto LABEL_17;
    }
LABEL_28:
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, ' prI');
    v15 = result;
    if ( !result )
    {
      return result;
    }
    goto LABEL_17;
  }
  if ( !v15 )
  {
    goto LABEL_28;
  }
  if ( *((_QWORD *)&v15[3].Next + 1) < (unsigned __int64)(unsigned __int16)(72 * a3 + 208) )
  {
    ++L->TotalFrees;
    ExFreePoolWithTag(v15, 0);
    goto LABEL_28;
  }
  v10 = *((_WORD *)&v15[3].Next + 4);
LABEL_17:
  memset(v15, 0, v10);
  BYTE2(v15[4].Next) = a3;
  LOWORD(v15->Next) = 6;
  BYTE3(v15[4].Next) = a3 + 1;
  WORD1(v15->Next) = v10;
  ApcStateIndex = KeGetCurrentThread()->ApcStateIndex;
  *((_QWORD *)&v15[2].Next + 1) = v15 + 2;
  v15[2].Next = v15 + 2;
  BYTE6(v15[4].Next) = ApcStateIndex;
  v17 = LODWORD(v15[1].Next) | 8;
  v18 = &v15[4 * a3 + 13].Next + a3;
  *((_QWORD *)&v15[11].Next + 1) = v18;
  WORD2(v15->Next) = CurrentPrcb->Number;
  LODWORD(v15[1].Next) = v17;
  LODWORD(v15[1].Next) = v17 | a1->Flags & 0xE0002;
  HIBYTE(v15[4].Next) |= v20;
  *((_QWORD *)&v15[9].Next + 1) = a1->Tail.Overlay.Thread;
  *((_QWORD *)&v15[1].Next + 1) = a1;
  if ( v21 )
  {
    BYTE3(v15[4].Next) -= 2;
    BYTE2(v15[4].Next) -= 2;
    *((_QWORD *)&v15[11].Next + 1) = v18 - 18;
    *((_QWORD *)&v15[12].Next + 1) = v18 - 18;
  }
  if ( IopIsActivityTracingEnabled() && IopIrpHasExtensionType(a1, 0) )
  {
    IoSetActivityIdIrp((PIRP)v15, (LPCGUID)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 24LL));
  }
  if ( IopIrpHasExtensionType(a1, 6u) )
  {
    IopSetDiskIoAttributionExtension(
      (__int64)v15,
      *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 16LL),
      *((_QWORD *)&v15[9].Next + 1),
      1);
  }
  if ( IopIrpHasExtensionType(a1, 8u) )
  {
    IopSetDriverFlagsExtension((__int64)v15, *(_QWORD *)(*((_QWORD *)&a1->Tail.CompletionKey + 10) + 56LL));
  }
  return v15;
}
