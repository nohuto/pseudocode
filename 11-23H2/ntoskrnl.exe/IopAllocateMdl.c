/*
 * XREFs of IopAllocateMdl
 * Callers:
 *     CcLockSystemCacheBuffer
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalpDmaCheckMdlAccessibility
 *     HvlGetCoverageData
 *     IopAllocateAndPopulateWriteIrp
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopMcCreatePartialMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiLockPatchIatForDV
 *     MiPrepareImagePagesForHotPatch
 *     MiZeroPageWrite
 *     MmAllocateMdlForIoSpace
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall IopAllocateMdl(__int64 a1, unsigned int a2, char a3, __int64 a4, IRP *a5, int a6)
{
  __int16 v6; // r15
  unsigned __int64 v8; // rdi
  __int16 v9; // r13
  unsigned int v10; // r12d
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rbx
  PSLIST_ENTRY v13; // rcx
  unsigned int Number; // eax
  _SLIST_ENTRY *result; // rax
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Size; // rdx
  void *(__fastcall *AllocateEx)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *); // rax
  __int64 Tag; // r8
  __int64 Type; // rcx
  PMDL MdlAddress; // rax
  struct _MDL *i; // rdx

  v6 = a1;
  v8 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
  v9 = 0;
  v10 = a6 + 48 + 8 * v8;
  if ( v10 > 0xB8 )
  {
    goto LABEL_8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = 8;
  v10 = 184;
  P = CurrentPrcb->PPLookasideList[3].P;
  ++P->TotalAllocates;
  v13 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13 )
  {
    goto LABEL_3;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[3].L;
  ++L->TotalAllocates;
  v13 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v13
    || (Size = L->Size,
        AllocateEx = L->AllocateEx,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v13 = (PSLIST_ENTRY)((__int64 (__fastcall *)(__int64, __int64, __int64))AllocateEx)(Type, Size, Tag)) != 0LL) )
  {
LABEL_3:
    LODWORD(v13->Next) = CurrentPrcb->Number;
  }
  if ( v13 )
  {
    LOWORD(Number) = v13->Next;
  }
  else
  {
LABEL_8:
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v10, ' ldM');
    v13 = result;
    if ( !result )
    {
      return result;
    }
    Number = KeGetPcr()->Prcb.Number;
  }
  *((_WORD *)&v13->Next + 6) = Number;
  v13->Next = 0LL;
  *((_WORD *)&v13->Next + 4) = 8 * (v8 + 6);
  v13[2].Next = (_SLIST_ENTRY *)(a1 & 0xFFFFFFFFFFFFF000uLL);
  *((_DWORD *)&v13[2].Next + 3) = v6 & 0xFFF;
  *((_DWORD *)&v13[2].Next + 2) = a2;
  *((_WORD *)&v13->Next + 5) = v9;
  if ( a5 )
  {
    if ( a3 )
    {
      MdlAddress = a5->MdlAddress;
      for ( i = MdlAddress->Next; i; i = i->Next )
      {
        MdlAddress = i;
      }
      MdlAddress->Next = (struct _MDL *)v13;
    }
    else
    {
      a5->MdlAddress = (PMDL)v13;
    }
  }
  return v13;
}
