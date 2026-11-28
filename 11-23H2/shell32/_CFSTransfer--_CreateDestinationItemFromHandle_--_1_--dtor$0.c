/*
 * XREFs of _CFSTransfer::_CreateDestinationItemFromHandle_::_1_::dtor$0 @ 0x18054F02B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_CreateDestinationItemFromHandle_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 48));
}
