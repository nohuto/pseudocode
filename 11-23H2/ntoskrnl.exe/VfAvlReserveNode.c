/*
 * XREFs of VfAvlReserveNode
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VfLookasideAdd
 *     VfTargetDriversAdd
 *     VfTrackResource
 *     ViDevObjAdd
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ViAvlNodeInitializeSessionId
 */

char *__fastcall VfAvlReserveNode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  _QWORD *Pool2; // rax
  char *v8; // rbx

  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 == 1 )
  {
    Pool2 = ExAllocateFromNPagedLookasideList(&ViAvlNodeLookaside);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'TAfV');
  }
  if ( !Pool2 )
  {
    return 0LL;
  }
  v8 = (char *)(Pool2 + 4);
  Pool2[4] = a2;
  if ( !a3 )
  {
    a3 = *(_QWORD *)a1;
  }
  Pool2[5] = a3;
  if ( *(_BYTE *)(a1 + 28) )
  {
    ViAvlNodeInitializeSessionId(a1, (__int64)(Pool2 + 4));
  }
  return v8;
}
