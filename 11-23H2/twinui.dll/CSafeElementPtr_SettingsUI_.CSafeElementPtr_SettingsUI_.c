/*
 * XREFs of ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ
 * Callers:
 *     ??0AccountsSettingsController@@IEAA@XZ
 *     ??0CSettingsFlowController@@QEAA@XZ
 *     ??0SettingsController@@IEAA@XZ
 * Callees:
 *     ??0IElementListener@DirectUI@@QEAA@XZ
 */

DirectUI::IElementListener *__fastcall CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>(
        DirectUI::IElementListener *a1)
{
  DirectUI::IElementListener::IElementListener(a1);
  *((_QWORD *)a1 + 1) = 0LL;
  *(_QWORD *)a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return a1;
}
