/*
 * XREFs of WbAlloc
 * Callers:
 *     sub_140705FB0
 *     sub_1407E21D4
 *     sub_1407FBE4C
 *     WbAllocateMemoryBlock
 *     WbCreateWarbirdProcess
 *     WbDispatchOperation
 *     WbHashData
 *     WbInitializeEncryptionSegment
 *     WbProcessModuleUnload
 *     WbProcessStartup
 *     WbReAlloc
 *     WbValidateEncryptionSegmentArguments
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall WbAlloc(SIZE_T NumberOfBytes, _QWORD *a2)
{
  unsigned int v2; // ebx
  PVOID Pool2; // rax

  v2 = 0;
  Pool2 = 0LL;
  if ( (_DWORD)NumberOfBytes && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BRAW')) == 0LL )
  {
    return (unsigned int)-1073741801;
  }
  else if ( a2 )
  {
    *a2 = Pool2;
  }
  else if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v2;
}
