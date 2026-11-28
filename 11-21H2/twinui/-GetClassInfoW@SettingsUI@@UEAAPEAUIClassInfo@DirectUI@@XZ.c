/*
 * XREFs of ?GetClassInfoW@SettingsUI@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800A05A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall SettingsUI::GetClassInfoW(SettingsUI *this)
{
  return SettingsUI::s_pClassInfo;
}
