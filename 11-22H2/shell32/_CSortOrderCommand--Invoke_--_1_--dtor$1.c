/*
 * XREFs of _CSortOrderCommand::Invoke_::_1_::dtor$1 @ 0x1803C1820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSortOrderCommand::Invoke_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 40));
}
