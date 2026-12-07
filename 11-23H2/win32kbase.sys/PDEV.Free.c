/*
 * XREFs of ?Free@PDEV@@SAXPEAV1@H@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall PDEV::Free(struct PDEV *a1)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v1; // rdx

  v1 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 440);
  if ( v1 )
  {
    ReleaseReferenceCountedObjectHandle(1u, v1);
  }
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<917504,3584>>(a1);
}
