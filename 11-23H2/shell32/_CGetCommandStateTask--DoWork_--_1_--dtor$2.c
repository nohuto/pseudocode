/*
 * XREFs of _CGetCommandStateTask::DoWork_::_1_::dtor$2 @ 0x180450135
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGetCommandStateTask::DoWork_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 64));
}
