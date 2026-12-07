/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     EtwpFreeKeyNameList
 *     IopCleanupFileObjectIosbRange
 *     IopSetFileObjectIosbRange
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectManagerPopulate
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiSwBusRelationRemove
 *     PiSwCloseDevice
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiUpdateDriverDBCache
 *     PnpCleanupDeviceRegistryValues
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopPowerRequestDelete
 *     PopPowerRequestStatsOnSleepstudySessionChange
 *     PopPowerRequestTableDeleteEntry
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfPtProcessFreePoolInfo
 *     ViPtDeleteAvlTrees
 * Callees:
 *     _guard_dispatch_icall
 *     DeleteNodeFromTree
 *     RealPredecessor
 */

BOOLEAN __stdcall RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *RightChild; // rbx
  _RTL_GENERIC_COMPARE_RESULTS v5; // eax

  if ( !Table->NumberGenericTableElements )
  {
    return 0;
  }
  RightChild = Table->BalancedRoot.RightChild;
  while ( 1 )
  {
    v5 = Table->CompareRoutine(Table, Buffer, &RightChild[1]);
    if ( v5 == GenericLessThan )
    {
      RightChild = RightChild->LeftChild;
      goto LABEL_7;
    }
    if ( v5 != GenericGreaterThan )
    {
      break;
    }
    RightChild = RightChild->RightChild;
LABEL_7:
    if ( !RightChild )
    {
      return 0;
    }
  }
  if ( RightChild == Table->RestartKey )
  {
    Table->RestartKey = (_RTL_BALANCED_LINKS *)RealPredecessor(RightChild);
  }
  ++Table->DeleteCount;
  DeleteNodeFromTree((__int64)Table, (__int64)RightChild);
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  Table->FreeRoutine(Table, RightChild);
  return 1;
}
