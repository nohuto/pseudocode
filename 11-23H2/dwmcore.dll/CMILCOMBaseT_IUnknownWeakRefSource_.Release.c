/*
 * XREFs of ?Release@?$CMILCOMBaseT@VIUnknownWeakRefSource@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILCOMBaseT<IUnknownWeakRefSource>::Release(volatile signed __int32 *a1)
{
  return CMILRefCountBaseT<IUnknownWeakRefSource>::InternalRelease(a1);
}
