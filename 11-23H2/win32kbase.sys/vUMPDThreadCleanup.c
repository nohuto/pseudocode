/*
 * XREFs of ?vUMPDThreadCleanup@@YAXPEAU_W32THREAD@@@Z
 * Callers:
 *     GdiThreadCallout
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?vRelease@UMPDOBJ@@SAXPEAV1@H@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall vUMPDThreadCleanup(struct _W32THREAD *a1)
{
  struct UMPDOBJ *ThreadCurrentObj; // rax
  char *v3; // rdx

  while ( 1 )
  {
    ThreadCurrentObj = UMPDOBJ::GetThreadCurrentObj(a1);
    if ( !ThreadCurrentObj )
    {
      break;
    }
    UMPDOBJ::vRelease(ThreadCurrentObj, 1);
  }
  if ( qword_1C028CE08 && (int)qword_1C028CE08() >= 0 && qword_1C028CE10 )
  {
    qword_1C028CE10(a1);
  }
  v3 = (char *)*((_QWORD *)a1 + 9);
  if ( v3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    *((_QWORD *)a1 + 9) = 0LL;
  }
}
