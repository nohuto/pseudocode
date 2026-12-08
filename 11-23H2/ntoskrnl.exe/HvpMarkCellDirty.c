/*
 * XREFs of HvpMarkCellDirty
 * Callers:
 *     CmDeleteValueKey
 *     CmpAddSubKeyEx
 *     CmpAddToLeaf
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpClearKeyAccessBits
 *     CmpCopySaclToVirtualKey
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpInsertSecurityCellList
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareRecreateKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpLightWeightPrepareSetKeyUserFlags
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpMarkAllChildrenDirty
 *     CmpMarkCurrentProfileDirty
 *     CmpMarkCurrentValueDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkIndexDirtyInStorageType
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 *     CmpMarkKeyValuesDirty
 *     CmpMarkValueDataDirty
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRefreshHive
 *     CmpRemoveSubKeyCellNoCellRef
 *     CmpSelectLeaf
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSetValueKeyTombstone
 *     CmpSplitLeaf
 *     CmpTransMgrFreeVolatileData
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateKeyNodeAccessBits
 *     CmpValidateHiveSecurityDescriptors
 *     CmpVEExecuteOpenLogic
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     HvMarkCellDirty
 *     HvpFindFreeCellInBin
 *     HvpIsFreeNeighbor
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

__int64 __fastcall HvpMarkCellDirty(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3, int a4)
{
  ULONG_PTR v4; // rdi
  int v6; // eax
  __int64 *v10; // rax
  __int64 *v11; // r14
  unsigned __int64 CellFlat; // rax
  int *v13; // r8
  int v14; // r14d
  int v15; // edi
  int v16; // edi
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+54h] [rbp+Ch]

  v4 = (unsigned int)BugCheckParameter4;
  v18 = 0;
  v6 = *(_DWORD *)(BugCheckParameter3 + 160);
  v17 = -1;
  if ( (v6 & 1) != 0 || (BugCheckParameter4 & 0x80000000) != 0LL )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    v10 = (__int64 *)KeAbPreAcquire(BugCheckParameter3 + 80, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter3 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter3 + 80), v10, BugCheckParameter3 + 80);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 18) = 1;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, (unsigned int)v4, &v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, (__int64)&v17);
  }
  if ( !CellFlat || CellFlat == 4 )
  {
    if ( !a3 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(BugCheckParameter3 + 80));
      }
      KeAbPostRelease(BugCheckParameter3 + 80);
    }
    return 3221225626LL;
  }
  else
  {
    if ( !HvpGetCellMap(BugCheckParameter3, v4) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter3, v4, 0x2A7uLL);
    }
    v14 = v4 - 4;
    v15 = *v13;
    if ( *v13 < 0 )
    {
      v15 = -v15;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v17);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v17);
    }
    v16 = HvpMarkDirty(BugCheckParameter3, v14, v15, a4);
    if ( !a3 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter3 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(BugCheckParameter3 + 80));
      }
      KeAbPostRelease(BugCheckParameter3 + 80);
    }
    if ( v16 < 0 )
    {
      return (unsigned int)v16;
    }
    else
    {
      *(_BYTE *)(BugCheckParameter3 + 141) = 1;
      return 0LL;
    }
  }
}
