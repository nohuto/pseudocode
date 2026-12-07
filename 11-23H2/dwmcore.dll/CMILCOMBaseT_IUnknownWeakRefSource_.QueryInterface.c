/*
 * XREFs of ?QueryInterface@?$CMILCOMBaseT@VIUnknownWeakRefSource@@@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIUnknownWeakRefSource@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CMILCOMBaseT<IUnknownWeakRefSource>::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CMILCOMBaseT<IUnknownWeakRefSource>::InternalQueryInterface(a1, a2, a3);
}
