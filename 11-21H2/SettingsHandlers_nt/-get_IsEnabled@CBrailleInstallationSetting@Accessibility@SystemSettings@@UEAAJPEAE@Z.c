/*
 * XREFs of ?get_IsEnabled@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  bool v2; // r8

  v2 = 0;
  *a2 = 0;
  if ( !HIBYTE(word_18033B768) )
    v2 = *((_BYTE *)this + 216) == 0;
  *a2 = v2;
  return 0LL;
}
