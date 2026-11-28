/*
 * XREFs of _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetSettingsCollection_::_1_::dtor$1 @ 0x1802C6D8A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetSettingsCollection_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a2 + 40);
}
