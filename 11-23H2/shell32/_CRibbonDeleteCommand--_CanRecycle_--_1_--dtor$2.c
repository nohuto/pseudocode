/*
 * XREFs of _CRibbonDeleteCommand::_CanRecycle_::_1_::dtor$2 @ 0x1801AA615
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRibbonDeleteCommand::_CanRecycle_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 80));
}
