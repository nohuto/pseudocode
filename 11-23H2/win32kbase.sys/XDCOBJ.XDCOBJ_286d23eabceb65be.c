/*
 * XREFs of ??0XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     GreDCSelectBrush
 *     GreDCSelectPen
 *     GreMarkDCUnreadable
 *     GreMarkPendingDestroyDC
 *     GreSelectBitmap
 *     hbmSelectBitmap
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this)
{
  void *v2; // rcx
  XDCOBJ *result; // rax

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v2 = *(void **)(SGDGetSessionState() + 24);
  }
  else
  {
    v2 = &Gre::Base::UnusedGlobals;
  }
  *(_QWORD *)this = 0LL;
  result = this;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = v2;
  return result;
}
