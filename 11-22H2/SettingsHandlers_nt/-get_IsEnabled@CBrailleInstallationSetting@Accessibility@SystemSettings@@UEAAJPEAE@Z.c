/*
 * XREFs of ?get_IsEnabled@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180050AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  char v2; // al
  bool v3; // r8

  v2 = *((_BYTE *)this + 217);
  v3 = 0;
  *a2 = 0;
  if ( !v2 )
  {
    if ( !BYTE1(dword_180383668) )
      v3 = *((_BYTE *)this + 216) == 0;
    *a2 = v3;
  }
  return 0LL;
}
