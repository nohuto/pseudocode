/*
 * XREFs of ?UnlockAndRelease@CMonitorTopology@@SAXPEAPEAV1@PEAU_TL@@@Z
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall CMonitorTopology::UnlockAndRelease(struct CMonitorTopology **a1, struct _TL *a2)
{
  char *v3; // rdx

  if ( *a1 )
  {
    if ( qword_1C028D460 )
    {
      qword_1C028D460(a2);
    }
    v3 = (char *)*a1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a1, 0xFFFFFFFF) == 1 )
    {
      if ( v3 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
      }
    }
    *a1 = 0LL;
  }
}
