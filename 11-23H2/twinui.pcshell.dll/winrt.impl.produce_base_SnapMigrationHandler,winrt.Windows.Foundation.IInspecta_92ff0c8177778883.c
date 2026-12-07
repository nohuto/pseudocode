/*
 * XREFs of ?QueryInterface@?$produce_base@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::produce_base<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  return winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::query_interface(
           (volatile signed __int64 *)((a1 - 16) & -(__int64)(a1 != 0)),
           a2,
           a3);
}
