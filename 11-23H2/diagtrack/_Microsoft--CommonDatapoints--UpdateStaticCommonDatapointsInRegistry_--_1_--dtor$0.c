/*
 * XREFs of _Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry_::_1_::dtor$0 @ 0x180357015
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>((HKEY *)(a2 + 88));
}
