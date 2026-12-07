/*
 * XREFs of RtlQueryPointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS RtlQueryPointerMapping(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Children)
{
  unsigned __int64 Root; // rbx
  unsigned __int64 v5; // rax

  RtlAcquireSRWLockShared(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && RtlpPtrTree.Root )
  {
    Root = (unsigned __int64)&RtlpPtrTree ^ (unsigned __int64)RtlpPtrTree.Root;
  }
  while ( Root )
  {
    if ( (__int64)Tree - *(_QWORD *)(Root + 24) >= 0 )
    {
      if ( (__int64)Tree - *(_QWORD *)(Root + 24) <= 0 )
      {
        break;
      }
      v5 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v5 = *(_QWORD *)Root;
    }
    if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 && v5 )
    {
      Root ^= v5;
    }
    else
    {
      Root = v5;
    }
  }
  if ( Root )
  {
    Children->Children[0] = *(_RTL_BALANCED_NODE **)(Root + 32);
  }
  RtlReleaseSRWLockShared(&RtlpPtrTreeLock);
  return Root == 0 ? 0xC0000225 : 0;
}
