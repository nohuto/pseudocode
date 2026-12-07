/*
 * XREFs of ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall XEPALOBJ::vMakeNoXlate(XEPALOBJ *this)
{
  char *v2; // rdx
  char *v3; // rdx
  char *v4; // rdx

  v2 = *(char **)(*(_QWORD *)this + 88LL);
  if ( v2 )
  {
    if ( v2 != *(char **)(*(_QWORD *)this + 72LL) )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
    }
    *(_QWORD *)(*(_QWORD *)this + 88LL) = 0LL;
  }
  v3 = *(char **)(*(_QWORD *)this + 80LL);
  if ( v3 )
  {
    if ( v3 != *(char **)(*(_QWORD *)this + 72LL) )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    }
    *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
  }
  v4 = *(char **)(*(_QWORD *)this + 72LL);
  if ( v4 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
    *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
  }
}
