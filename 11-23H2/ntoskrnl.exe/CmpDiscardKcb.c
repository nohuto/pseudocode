/*
 * XREFs of CmpDiscardKcb
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCommitDiscardReplacePost
 *     CmpCompleteUnloadKey
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpInvalidateSubtreeWorker
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitRenameKeyUoW
 *     CmpRefreshWorkerRoutine
 *     CmpRemoveHiveFromNamespace
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 * Callees:
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHash
 *     CmpUnlockDeletedHashEntryByKcb
 */

void __fastcall CmpDiscardKcb(ULONG_PTR BugCheckParameter4)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 **v13; // rdx

  v1 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v1 )
  {
    v7 = v1[3];
    if ( v7 )
    {
      v8 = *v1;
      v9 = *(_QWORD *)(v7 + 16);
      if ( *(_QWORD **)(*v1 + 8LL) != v1
        || (v10 = (_QWORD *)v1[1], (_QWORD *)*v10 != v1)
        || (*v10 = v8,
            *(_QWORD *)(v8 + 8) = v10,
            v11 = *(__int64 **)(BugCheckParameter4 + 192),
            v12 = *(_QWORD *)(v9 + 192) + 48LL,
            v13 = *(__int64 ***)(*(_QWORD *)(v9 + 192) + 56LL),
            *v13 != (__int64 *)v12) )
      {
        __fastfail(3u);
      }
      *v11 = v12;
      v11[1] = (__int64)v13;
      *v13 = v11;
      *(_QWORD *)(v12 + 8) = v11;
    }
  }
  v3 = *(_QWORD *)(BugCheckParameter4 + 32);
  ++*(_QWORD *)(BugCheckParameter4 + 304);
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x20000u;
  CmpRemoveKeyHash(v3, (_DWORD *)(BugCheckParameter4 + 16));
  CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
  v4 = *(_QWORD *)(BugCheckParameter4 + 32);
  v5 = *(_QWORD *)(v4 + 1664);
  v6 = 3
     * ((unsigned int)(*(_DWORD *)(v4 + 1672) - 1) & ((unsigned int)(101027
                                                                   * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)));
  *(_QWORD *)(BugCheckParameter4 + 24) = *(_QWORD *)(v5
                                                   + 24
                                                   * ((unsigned int)(*(_DWORD *)(v4 + 1672) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)))
                                                   + 16);
  *(_QWORD *)(v5 + 8 * v6 + 16) = BugCheckParameter4 + 16;
  CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4);
}
