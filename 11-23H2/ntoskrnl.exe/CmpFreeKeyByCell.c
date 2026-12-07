/*
 * XREFs of CmpFreeKeyByCell
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDeleteTree
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRemoveHiveFromNamespace
 *     CmpSyncSubKeysAfterDelete
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpFreeKeyBody
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpMarkKeyDirty
 *     CmpRemoveSubKey
 *     CmUnlockHiveSecurity
 *     ExfAcquirePushLockExclusiveEx
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpFreeKeyByCell(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, char a3)
{
  volatile signed __int32 *v3; // rsi
  unsigned int v5; // r14d
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // esi
  signed int v10; // edi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rdx
  unsigned __int64 v14; // rax
  ULONG_PTR v16; // rdx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v18; // r15
  unsigned int v19[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+60h] [rbp+30h] BYREF
  int v21; // [rsp+64h] [rbp+34h]
  unsigned int v22; // [rsp+78h] [rbp+48h] BYREF
  int v23; // [rsp+7Ch] [rbp+4Ch]

  v20 = -1;
  v3 = (volatile signed __int32 *)(BugCheckParameter2 + 1784);
  v22 = -1;
  v19[0] = -1;
  v5 = BugCheckParameter4;
  v21 = 0;
  v23 = 0;
  v19[1] = 0;
  v7 = KeAbPreAcquire(BugCheckParameter2 + 1784, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64(v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, v3);
  }
  v9 = 0;
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  v10 = CmpMarkKeyDirty(BugCheckParameter2, v5, a3);
  if ( v10 >= 0 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v5, &v20);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v5, (__int64)&v20);
    }
    v12 = CellFlat;
    if ( !CellFlat )
    {
      v10 = -1073741670;
      goto LABEL_25;
    }
    if ( a3 == 1 )
    {
      if ( !CmpRemoveSubKey(BugCheckParameter2, *(unsigned int *)(CellFlat + 16), v5) )
      {
        goto LABEL_40;
      }
      v13 = *(unsigned int *)(v12 + 16);
      v14 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0
          ? HvpGetCellFlat(BugCheckParameter2, v13, &v22)
          : HvpGetCellPaged(BugCheckParameter2, v13, (__int64)&v22);
      if ( !v14 )
      {
        goto LABEL_40;
      }
      if ( !(*(_DWORD *)(v14 + 20) + *(_DWORD *)(v14 + 24)) )
      {
        *(_WORD *)(v14 + 52) = 0;
        *(_DWORD *)(v14 + 56) = 0;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v22);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, &v22);
      }
    }
    if ( (*(_BYTE *)(v12 + 2) & 0x42) != 0 )
    {
LABEL_22:
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, &v20);
      }
      v10 = CmpFreeKeyBody(BugCheckParameter2, v5) == 0 ? 0xC000009A : 0;
      goto LABEL_25;
    }
    if ( !*(_DWORD *)(v12 + 36) )
    {
LABEL_20:
      if ( *(_DWORD *)(v12 + 44) != -1 )
      {
        CmpFreeSecurityDescriptor(BugCheckParameter2, v5);
      }
      goto LABEL_22;
    }
    v16 = *(unsigned int *)(v12 + 40);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter2, v16, v19);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter2, v16, (__int64)v19);
    }
    v18 = CellPaged;
    if ( CellPaged )
    {
      if ( *(_DWORD *)(v12 + 36) )
      {
        do
        {
          CmpFreeValue(BugCheckParameter2, *(unsigned int *)(v18 + 4LL * v9++));
        }
        while ( v9 < *(_DWORD *)(v12 + 36) );
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v19);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v19);
      }
      HvFreeCell(BugCheckParameter2, *(unsigned int *)(v12 + 40));
      goto LABEL_20;
    }
LABEL_40:
    v10 = -1073741670;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, &v20);
    }
  }
LABEL_25:
  CmUnlockHiveSecurity(BugCheckParameter2);
  return (unsigned int)v10;
}
