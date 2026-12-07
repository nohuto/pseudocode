/*
 * XREFs of CmpDereferenceSecurityNode
 * Callers:
 *     CmpCopySaclToVirtualKey
 *     CmpFreeSecurityDescriptor
 *     CmpLightWeightCleanupSetSecDescUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpSyncKeyValues
 *     CmpTransMgrFreeVolatileData
 *     CmpUndoDeleteKeyForTransEx
 *     CmRenameKey
 * Callees:
 *     CmpKeySecurityDecrementReferenceCount
 *     CmpRemoveSecurityCellList
 *     HvFreeCell
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

char __fastcall CmpDereferenceSecurityNode(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  unsigned int v3; // edi
  __int64 CellFlat; // rax
  __int64 v5; // rsi
  char result; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = BugCheckParameter4;
  HvpGetCellContextReinitialize((__int64)&v7);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v3, &v7);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v3, (__int64)&v7);
  }
  v5 = CellFlat;
  result = CmpKeySecurityDecrementReferenceCount(CellFlat, BugCheckParameter3, v3);
  if ( result )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v7);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v7);
    }
    CmpRemoveSecurityCellList(BugCheckParameter3, v3);
    return HvFreeCell(BugCheckParameter3, v3);
  }
  else if ( v5 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      return HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v7);
    }
    else
    {
      return HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v7);
    }
  }
  return result;
}
