/*
 * XREFs of ?QueryInterface@?$implements@VTouchGestureSettings@@UITouchGestureSettings@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@?$root_implements@VTouchGestureSettings@@UITouchGestureSettings@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::implements<TouchGestureSettings,ITouchGestureSettings>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::root_implements<TouchGestureSettings,ITouchGestureSettings>::query_interface(a1 + 8, a2, a3);
}
