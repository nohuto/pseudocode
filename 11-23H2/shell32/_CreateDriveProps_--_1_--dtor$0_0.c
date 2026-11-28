/*
 * XREFs of _CreateDriveProps_::_1_::dtor$0_0 @ 0x180394786
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateDriveProps_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 32));
}
