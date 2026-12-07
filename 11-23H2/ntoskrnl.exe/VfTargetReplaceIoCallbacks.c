/*
 * XREFs of VfTargetReplaceIoCallbacks
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     VfAvlCleanupLockContext
 *     VfAvlLookupTreeNode
 *     VfDifCaptureIoCallbacks
 */

__int64 __fastcall VfTargetReplaceIoCallbacks(unsigned __int64 a1)
{
  unsigned int v1; // ebx
  struct _DRIVER_OBJECT *v2; // rsi
  PDRIVER_EXTENSION DriverExtension; // rdi
  PVOID Pool2; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( ViTargetInitialized )
  {
    v2 = (struct _DRIVER_OBJECT *)*((_QWORD *)VfAvlLookupTreeNode((__int64 *)&ViTargetDriversAvl, (__int64)&v6, a1, 1LL)
                                  + 6);
    if ( v2 )
    {
      DriverExtension = v2->DriverExtension;
      if ( DriverExtension )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'IOfV');
        *(_QWORD *)&DriverExtension[1].ServiceKeyName.Length = Pool2;
        if ( Pool2 )
        {
          if ( !VfDifCaptureIoCallbacks(v2) )
          {
            ExFreePoolWithTag(*(PVOID *)&DriverExtension[1].ServiceKeyName.Length, 0);
            *(_QWORD *)&DriverExtension[1].ServiceKeyName.Length = 0LL;
            v1 = -1073738634;
          }
        }
        else
        {
          v1 = -1073741801;
        }
      }
    }
  }
  VfAvlCleanupLockContext((__int64)&v6);
  return v1;
}
