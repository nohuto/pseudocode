/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801262C8
 * Callers:
 *     ??$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@Z @ 0x1800B412C (--$AsWeak@VCompactOverlayManager@@@WRL@Microsoft@@YAJPEAVCompactOverlayManager@@PEAVWeakRef@01@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::WeakRef::WeakRef(__int64 *a1, __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  return a1;
}
