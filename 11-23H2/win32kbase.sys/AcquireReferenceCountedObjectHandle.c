/*
 * XREFs of ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 * Callers:
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?Allocate@SURFACE@@SAPEAV1@_KG@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 * Callees:
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 */

char __fastcall AcquireReferenceCountedObjectHandle(__int64 a1, void *a2, unsigned __int64 **a3)
{
  NSInstrumentation::CPointerHashTable **v5; // rcx
  unsigned __int64 *v6; // rax

  v5 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(SGDGetSessionState(a1) + 24)
                                                 + 16LL * (unsigned int)a1
                                                 + 8040);
  if ( !v5 )
  {
    *a3 = 0LL;
LABEL_5:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  v6 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v5, a2);
  if ( v6 )
  {
    *a3 = v6;
    goto LABEL_5;
  }
  return (char)v6;
}
