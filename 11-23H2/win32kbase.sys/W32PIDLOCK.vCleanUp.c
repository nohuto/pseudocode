/*
 * XREFs of ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 */

void __fastcall W32PIDLOCK::vCleanUp(W32PIDLOCK *this)
{
  char *v2; // rdx

  REGION::vDeleteREGION(*((_QWORD *)this + 4));
  v2 = (char *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
  }
}
