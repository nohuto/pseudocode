/*
 * XREFs of CmpGetSecurityDescriptorNodeEx
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpAssignSecurityDescriptor
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpLightWeightPrepareSetSecDescUoW
 *     CmpSyncKeyValues
 *     CmpUndoDeleteKeyForTransEx
 * Callees:
 *     CmpFindMatchingDescriptorCell
 *     CmpInsertSecurityCellList
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpUpdateKeyNodeAccessBits
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlLengthSecurityDescriptorStrict
 */

__int64 __fastcall CmpGetSecurityDescriptorNodeEx(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        __int64 a3,
        int a4,
        void *Src,
        char a6,
        unsigned int *a7)
{
  unsigned int v8; // esi
  ULONG_PTR v12; // rdx
  int inserted; // edi
  const void *v14; // r14
  unsigned int v15; // r15d
  __int64 CellFlat; // rax
  _WORD *v17; // r14
  int v18; // eax
  unsigned int v19; // eax
  _DWORD *v20; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  _WORD *v24; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+80h] [rbp+30h] BYREF

  LODWORD(BugCheckParameter4) = 0;
  v24 = 0LL;
  v8 = -1;
  LODWORD(BugCheckParameter3a) = -1;
  v23 = 0xFFFFFFFFLL;
  HvpGetBinContextInitialize((_WORD *)&v23 + 2);
  inserted = HvpMarkCellDirty(BugCheckParameter3, v12, 0, 0);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  CmpUpdateKeyNodeAccessBits(BugCheckParameter3, a3, a2);
  v14 = Src;
  if ( CmpFindMatchingDescriptorCell(BugCheckParameter3, Src, a4, &BugCheckParameter4, 0LL) )
  {
    v15 = BugCheckParameter4;
    inserted = HvpMarkCellDirty(BugCheckParameter3, (unsigned int)BugCheckParameter4, 0, 0);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v15, &v23);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v15, (__int64)&v23);
    }
    v17 = (_WORD *)CellFlat;
    inserted = CmpKeySecurityIncrementReferenceCount(CellFlat, BugCheckParameter3, v15, 0);
    if ( inserted < 0 )
    {
      goto LABEL_21;
    }
    *a7 = v15;
    goto LABEL_9;
  }
  if ( KeGetCurrentThread()->PreviousMode
    && (*(_DWORD *)(BugCheckParameter3 + 4112) & 0x20) != 0
    && *(_DWORD *)(BugCheckParameter3 + 1872) > 1u )
  {
    return (unsigned int)-1073741790;
  }
  v18 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  inserted = HvAllocateCell(BugCheckParameter3, v18 + 20, a4, &BugCheckParameter3a, (__int64 *)&v24, (__int64)&v23);
  if ( inserted < 0 )
  {
    v8 = BugCheckParameter3a;
    v17 = v24;
LABEL_21:
    if ( v17 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
      }
    }
    goto LABEL_25;
  }
  v19 = RtlLengthSecurityDescriptorStrict((__int64)v14);
  v20 = v24;
  *v24 = 27507;
  v20[3] = 1;
  v20[4] = v19;
  memmove(v20 + 5, v14, v19);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
  }
  v8 = BugCheckParameter3a;
  v17 = 0LL;
  inserted = CmpInsertSecurityCellList(BugCheckParameter3, a2, BugCheckParameter3a, a6);
  if ( inserted >= 0 )
  {
    *a7 = v8;
    v8 = -1;
LABEL_9:
    inserted = 0;
    goto LABEL_21;
  }
LABEL_25:
  if ( v8 != -1 )
  {
    HvFreeCell(BugCheckParameter3, v8);
  }
  return (unsigned int)inserted;
}
