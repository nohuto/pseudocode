/*
 * XREFs of VfAvlDeleteTreeNode
 * Callers:
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfTargetDriversRemove
 *     VfTrackResource
 *     ViDevObjRemove
 *     ViRemLockDeleteFirstTreeNode
 * Callees:
 *     RtlDeleteElementGenericTableAvl
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlNodeInitializeSessionId
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViAvlTableIndex
 */

__int64 __fastcall VfAvlDeleteTreeNode(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v13 = 0LL;
  Buffer = a3;
  if ( a4 )
  {
    v12 = a4;
  }
  else
  {
    v12 = *(_QWORD *)a1;
  }
  ViAvlNodeInitializeSessionId(a1, (__int64)&Buffer);
  v6 = ViAvlTableIndex(a1, Buffer);
  ViAvlRaiseIrqlSafe(a2);
  v7 = 192 * v6;
  ViAvlAcquireTableLockAtDpcLevelSafe(192 * v6 + *(_QWORD *)(a1 + 16), a2);
  RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(192 * v6 + *(_QWORD *)(a1 + 16)), &Buffer);
  _InterlockedDecrement64((volatile signed __int64 *)(a1 + 8));
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v8 + 192 * v6 + 112);
  *(_QWORD *)(v8 + v7 + 112) = 0LL;
  ViAvlReleaseTableLockFromDpcLevel(v7 + *(_QWORD *)(a1 + 16), a2);
  return v9;
}
