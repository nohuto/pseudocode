/*
 * XREFs of ??1MULTIDEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 */

void __fastcall MULTIDEVLOCKOBJ::~MULTIDEVLOCKOBJ(char **this)
{
  char *v2; // rdx

  MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)this);
  if ( (*(_DWORD *)this & 2) != 0 )
  {
    v2 = this[1];
    if ( v2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    }
  }
}
