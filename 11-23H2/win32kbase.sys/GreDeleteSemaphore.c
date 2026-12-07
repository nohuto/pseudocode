/*
 * XREFs of GreDeleteSemaphore
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     EngDeleteSafeSemaphore
 *     EngDeleteSemaphore
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MultiUserGreTrackRemoveEngResource
 */

void __fastcall GreDeleteSemaphore(PERESOURCE Resource)
{
  char *p_NumberOfSharedWaiters; // rdi

  if ( Resource )
  {
    p_NumberOfSharedWaiters = (char *)&Resource[-1].NumberOfSharedWaiters;
    MultiUserGreTrackRemoveEngResource(&Resource[-1].NumberOfSharedWaiters);
    ExDeleteResourceLite(Resource);
    if ( p_NumberOfSharedWaiters )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, p_NumberOfSharedWaiters);
    }
  }
}
