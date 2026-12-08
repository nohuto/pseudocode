/*
 * XREFs of PopFxNextParentRelationSafe
 * Callers:
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PopFxActivateComponentDependencies
 *     PopFxComponentRelationsCleanup
 *     PopFxDeactivateComponentDependencies
 *     PopFxDeviceRelationsCleanup
 *     PopFxNotifyPostDIrpCompletion
 *     PopFxNotifyPreDIrpIssue
 * Callees:
 *     ExFreePoolWithTag
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

char __fastcall PopFxNextParentRelationSafe(_QWORD **a1, __int64 a2, _QWORD *a3)
{
  char v3; // si
  KSPIN_LOCK **v7; // r14
  KSPIN_LOCK *v8; // rbx
  volatile signed __int64 *v10; // rdi
  KSPIN_LOCK v11; // rcx
  KSPIN_LOCK *v12; // rax

  v3 = 0;
  if ( a2 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(a2 + 8));
    v7 = (KSPIN_LOCK **)(a2 + 56);
  }
  else
  {
    v7 = a1;
  }
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (KSPIN_LOCK *)a1 )
    {
      break;
    }
    v10 = (volatile signed __int64 *)(v8 - 7);
    KxAcquireSpinLock(v8 - 6);
    if ( (*(_DWORD *)(v8 - 5) & 4) != 0 )
    {
      *a3 = v10;
      return 1;
    }
    KxReleaseSpinLock(v10 + 1);
    *((_DWORD *)v10 + 4) &= ~8u;
    *((_QWORD *)v10 + 6) = 0LL;
    v11 = *v8;
    if ( *(KSPIN_LOCK **)(*v8 + 8) != v8 || (v12 = (KSPIN_LOCK *)v8[1], (KSPIN_LOCK *)*v12 != v8) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    ExFreePoolWithTag(v8 - 7, 'MXFP');
  }
  return v3;
}
