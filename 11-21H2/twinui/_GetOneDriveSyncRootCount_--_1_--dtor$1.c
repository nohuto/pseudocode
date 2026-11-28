/*
 * XREFs of _GetOneDriveSyncRootCount_::_1_::dtor$1 @ 0x1800B9091
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetOneDriveSyncRootCount_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 128);
}
