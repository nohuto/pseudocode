/*
 * XREFs of _IsRemovableDevicePathHelper_::_1_::dtor$2 @ 0x180258D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsRemovableDevicePathHelper_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>((CMountPoint **)(a2 + 64));
}
