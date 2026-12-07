/*
 * XREFs of CmDeleteLayeredKey
 * Callers:
 *     CmDeleteKey
 * Callees:
 *     CmpCleanupDiscardReplaceContext
 *     CmpCleanupKcbStack
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpCreateTombstone
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpFindKcbInHashEntryByCellIndex
 *     CmpFindSubKeyByNumber
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpFreeKeyValues
 *     CmpGetSubKeyCountForKcbStack
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpIncrementKcbSequenceNumber
 *     CmpInitializeDiscardReplaceContext
 *     CmpInitializeKcbStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPromoteKey
 *     CmpRebuildKcbCacheFromNode
 *     CmpReportNotifyForKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmDeleteLayeredKey(__int64 a1, __int128 *a2, _QWORD *a3)
{
  char v5; // si
  char v6; // r12
  int started; // ebx
  __int64 v8; // rdx
  int SubKeyCountForKcbStack; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  ULONG_PTR v12; // rdx
  int v13; // eax
  ULONG_PTR v14; // rdi
  __int64 v15; // r15
  __int64 v17; // rdx
  ULONG_PTR v18; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v20; // rsi
  unsigned int v21; // r15d
  unsigned __int64 CellPaged; // rax
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // ebx
  __int64 KcbInHashEntryByCellIndex; // rax
  unsigned int v28; // r15d
  ULONG_PTR v29; // rcx
  char v30; // al
  ULONG_PTR v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-59h] BYREF
  __int64 v35; // [rsp+28h] [rbp-51h] BYREF
  _OWORD v36[2]; // [rsp+30h] [rbp-49h] BYREF
  _OWORD v37[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v38; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v39[5]; // [rsp+80h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+E0h] [rbp+67h] BYREF
  __int128 *v41; // [rsp+E8h] [rbp+6Fh]
  int v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v41 = a2;
  v42 = 0;
  memset(v37, 0, sizeof(v37));
  v34 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  memset(v36, 0, sizeof(v36));
  v35 = 0LL;
  v38 = 0LL;
  memset(v39, 0, 32);
  CmpInitializeKcbStack((__int64)v37);
  CmpInitializeKcbStack((__int64)v36);
  v5 = 0;
  HvpGetCellContextReinitialize((__int64)&v35);
  HvpGetCellContextReinitialize((__int64)&v34);
  CmpInitializeDiscardReplaceContext((__int64)v39);
  v6 = 0;
  while ( 1 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_QWORD *)(v14 + 72);
    if ( (*(_DWORD *)(v14 + 184) & 0x80000) != 0 )
    {
      started = -1073741535;
      goto LABEL_24;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v37, *(_QWORD *)(a1 + 8));
    if ( started < 0 )
    {
      goto LABEL_24;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v36, v15);
    if ( started < 0 )
    {
      goto LABEL_24;
    }
    CmpLockHashEntryExclusiveByKcb(v14);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
    CmpLockKcbStackExclusive((__int64)v37);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      started = 0;
      goto LABEL_63;
    }
    SubKeyCountForKcbStack = CmpGetSubKeyCountForKcbStack((__int64)v37, v8, &v42);
    v10 = 0LL;
    started = SubKeyCountForKcbStack;
    if ( SubKeyCountForKcbStack < 0 )
    {
      goto LABEL_63;
    }
    if ( v42 )
    {
      started = -1073741535;
      goto LABEL_63;
    }
    v11 = *(_QWORD *)(v14 + 192);
    if ( v11 && *(_QWORD *)(v11 + 32) != v11 + 32 )
    {
      if ( !v5 )
      {
        CmpUnlockKcbStack((__int64)v37);
        CmpUnlockKcbStack((__int64)v36);
        CmpUnlockHashEntryByKcb(v14);
LABEL_20:
        CmpUnlockRegistry();
        CmpCleanupKcbStack((__int64)v36);
        CmpCleanupKcbStack((__int64)v37);
        CmpLockRegistryExclusive();
        v5 = 1;
        goto LABEL_21;
      }
      v6 = 1;
      started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(v14, (__int64)v39);
      if ( started < 0 )
      {
        goto LABEL_63;
      }
    }
    v12 = *(unsigned int *)(v14 + 40);
    if ( (_DWORD)v12 != -1 )
    {
      break;
    }
    if ( *(_DWORD *)(v15 + 40) != -1 )
    {
      goto LABEL_27;
    }
    CmpUnlockKcbStack((__int64)v37);
    CmpUnlockKcbStack((__int64)v36);
    v13 = CmpPromoteKey((__int64)v36, 0, 0);
    started = v13;
    if ( v13 == -1073741444 )
    {
      started = 0;
      goto LABEL_64;
    }
    if ( v13 < 0 )
    {
      goto LABEL_64;
    }
    if ( v5 )
    {
      CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
      CmpLockKcbStackExclusive((__int64)v37);
LABEL_27:
      started = CmpCreateTombstone(v10, (__int64)v37);
      if ( started >= 0 )
      {
        CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
        CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v14, v17, (__int64)a3, 0);
        CmpFlushNotifiesOnKeyBodyList(v14, 8LL, (__int64)a3, 0);
        if ( v6 )
        {
          CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v14, (__int64)v39, (__int64)a3);
        }
        else
        {
          CmpMarkKeyUnbacked(v14, (__int64)a3);
          CmpDiscardKcb(v14);
        }
        started = 0;
      }
      goto LABEL_63;
    }
    CmpUnlockHashEntryByKcb(v14);
    CmpCleanupKcbStack((__int64)v36);
    CmpCleanupKcbStack((__int64)v37);
LABEL_21:
    CmpInitializeKcbStack((__int64)v36);
    CmpInitializeKcbStack((__int64)v37);
  }
  if ( !v5 )
  {
    CmpUnlockKcbStack((__int64)v37);
    CmpUnlockKcbStack((__int64)v36);
    CmpUnlockHashEntryByKcb(v14);
    CmpCleanupDiscardReplaceContext((ULONG_PTR *)v39, (__int64)a3);
    CmpDrainDelayDerefContext(a3, 0);
    goto LABEL_20;
  }
  v18 = *(_QWORD *)(v14 + 32);
  if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v18, v12, &v35);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v18, v12, (__int64)&v35);
  }
  v20 = CellFlat;
  v21 = 0;
  if ( *(_DWORD *)(CellFlat + 24) + *(_DWORD *)(CellFlat + 20) )
  {
    while ( 1 )
    {
      started = CmpFindSubKeyByNumber(*(_QWORD *)(v14 + 32), (_DWORD *)v20, v21, &BugCheckParameter4);
      if ( started < 0 )
      {
        break;
      }
      started = CmpMarkKeyDirty(*(_QWORD *)(v14 + 32), (unsigned int)BugCheckParameter4, 1);
      if ( started < 0 )
      {
        break;
      }
      if ( ++v21 >= *(_DWORD *)(v20 + 24) + *(_DWORD *)(v20 + 20) )
      {
        goto LABEL_39;
      }
    }
  }
  else
  {
LABEL_39:
    started = CmpMarkKeyDirty(*(_QWORD *)(v14 + 32), *(unsigned int *)(v14 + 40), 1);
    if ( started >= 0 )
    {
      while ( 1 )
      {
        CmpFindSubKeyByNumber(*(_QWORD *)(v14 + 32), (_DWORD *)v20, 0, &BugCheckParameter4);
        v28 = BugCheckParameter4;
        v29 = *(_QWORD *)(v14 + 32);
        if ( (_DWORD)BugCheckParameter4 == -1 )
        {
          break;
        }
        if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(v29, (unsigned int)BugCheckParameter4, &v34);
        }
        else
        {
          CellPaged = HvpGetCellPaged(v29, BugCheckParameter4, (__int64)&v34);
        }
        v23 = *(unsigned __int16 *)(CellPaged + 72);
        if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
        {
          v24 = CmpHashCompressedComponent((unsigned __int8 *)(CellPaged + 76), v23);
        }
        else
        {
          v38.m128i_i64[1] = CellPaged + 76;
          v38.m128i_i16[0] = v23;
          v38.m128i_i16[1] = v23;
          v24 = CmpHashUnicodeComponent(&v38);
        }
        v25 = *(_QWORD *)(v14 + 32);
        v26 = v24;
        if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v25, (__int64)&v34);
        }
        else
        {
          HvpReleaseCellPaged(v25, (unsigned int *)&v34);
        }
        KcbInHashEntryByCellIndex = CmpFindKcbInHashEntryByCellIndex(
                                      *(_QWORD *)(v14 + 32),
                                      v26 + 37 * *(_DWORD *)(v14 + 16),
                                      v28);
        if ( KcbInHashEntryByCellIndex )
        {
          *(_DWORD *)(KcbInHashEntryByCellIndex + 40) = -1;
        }
        CmpFreeKeyByCell(*(_QWORD *)(v14 + 32), v28, 1);
      }
      CmpFreeKeyValues(v29, *(unsigned int *)(v14 + 40), v20);
      v30 = *(_BYTE *)(v20 + 13);
      *(_WORD *)(v20 + 2) &= 0x20u;
      *(_BYTE *)(v20 + 55) = 0;
      *(_DWORD *)(v20 + 52) &= 0xFF00FFFF;
      *(_BYTE *)(v20 + 13) = v30 & 0xFC | 1;
      *(_QWORD *)(v20 + 4) = 0LL;
      *(_QWORD *)(v20 + 56) = 0LL;
      *(_DWORD *)(v20 + 64) = 0;
      *(_WORD *)(v20 + 52) = 0;
      CmpIncrementKcbSequenceNumber(v14);
      CmpRebuildKcbCacheFromNode(v31, v20, (__int64)a3, 1);
      CmpReportNotifyForKcbStack((__int64)v36, 0LL, 1, v41);
      CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v14, v32, (__int64)a3, 1);
      CmpFlushNotifiesOnKeyBodyList(v14, 8LL, (__int64)a3, 1);
      if ( v6 )
      {
        CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v14, (__int64)v39, (__int64)a3);
      }
      else
      {
        CmpMarkKeyUnbacked(v14, (__int64)a3);
        CmpDiscardKcb(v14);
      }
      started = 0;
    }
  }
  v33 = *(_QWORD *)(v14 + 32);
  if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v33, (__int64)&v35);
  }
  else
  {
    HvpReleaseCellPaged(v33, (unsigned int *)&v35);
  }
LABEL_63:
  CmpUnlockKcbStack((__int64)v37);
  CmpUnlockKcbStack((__int64)v36);
LABEL_64:
  CmpUnlockHashEntryByKcb(v14);
LABEL_24:
  CmpCleanupDiscardReplaceContext((ULONG_PTR *)v39, (__int64)a3);
  CmpCleanupKcbStack((__int64)v37);
  CmpCleanupKcbStack((__int64)v36);
  return (unsigned int)started;
}
