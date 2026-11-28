/*
 * XREFs of _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::catch$44 @ 0x1802F8F1B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214EE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_IApplicationAssociationRegistration_::SetAppAsDefault_::_1_::catch_44(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 488),
                           (void *)0x2C9,
                           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                           a4);
  return 0LL;
}
