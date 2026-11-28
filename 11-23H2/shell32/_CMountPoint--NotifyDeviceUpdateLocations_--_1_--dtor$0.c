/*
 * XREFs of _CMountPoint::NotifyDeviceUpdateLocations_::_1_::dtor$0 @ 0x180572BAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::NotifyDeviceUpdateLocations_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 72));
}
