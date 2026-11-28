/*
 * XREFs of ??1?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x180172278
 * Callers:
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x180316137 (_UtilGetFlightIdString_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IFlightsInfo>::~ComPtr<IFlightsInfo>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFlightsInfo>::InternalRelease(a1);
}
