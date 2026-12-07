/*
 * XREFs of CmpFlushNotifiesOnKeyBodyList
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCompleteUnloadKey
 *     CmpFlushNotifiesPostCallback
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpInvalidateSubtreeWorker
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightCommitRecreateKeyUoW
 *     CmpLightWeightCommitRenameKeyUoW
 *     CmpPerformUnloadKey
 *     CmpRefreshHive
 *     CmpRefreshWorkerRoutine
 *     CmpRemoveHiveFromNamespace
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 * Callees:
 *     CmpFlushNotify
 *     CmpKeyEnumStackFreeResumeContext
 */

void __fastcall CmpFlushNotifiesOnKeyBodyList(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v4; // rdi
  __int64 *v6; // rbx
  __int16 v8; // r12
  __int64 v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // rbx
  struct _PRIVILEGE_SET *v13; // rcx
  struct _PRIVILEGE_SET *v14; // rcx

  v4 = (__int64 *)(a1 + 120);
  v6 = *(__int64 **)(a1 + 120);
  v8 = a2;
  while ( v6 != v4 )
  {
    if ( *(v6 - 2) )
    {
      LOBYTE(a2) = a4;
      CmpFlushNotify((__int64)(v6 - 4), a2, 0LL);
    }
    v14 = (struct _PRIVILEGE_SET *)_InterlockedExchange64(v6 + 7, 0LL);
    if ( v14 )
    {
      CmpKeyEnumStackFreeResumeContext(v14, a3, 1);
    }
    *((_WORD *)v6 + 8) |= v8;
    v6 = (__int64 *)*v6;
  }
  v10 = 0LL;
  v11 = (__int64 *)(a1 + 136);
  do
  {
    v12 = *v11;
    if ( (unsigned __int64)*v11 >= 3
      && v12 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v10 + 136), 2LL, v12) )
    {
      if ( *(_QWORD *)(v12 + 16) )
      {
        LOBYTE(a2) = a4;
        CmpFlushNotify(v12, a2, 0LL);
      }
      v13 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v12 + 88), 0LL);
      if ( v13 )
      {
        CmpKeyEnumStackFreeResumeContext(v13, a3, 1);
      }
      *(_WORD *)(v12 + 48) |= v8;
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v10 + 136), v12, 2LL);
    }
    v10 = (unsigned int)(v10 + 1);
    ++v11;
  }
  while ( (unsigned int)v10 < 4 );
}
