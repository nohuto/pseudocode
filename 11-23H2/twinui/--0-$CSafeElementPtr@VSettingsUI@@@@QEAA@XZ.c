/*
 * XREFs of ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ @ 0x18007586C
 * Callers:
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800757D8 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x180367338 (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x18036BEA4 (--0AccountsSettingsController@@IEAA@XZ.c)
 * Callees:
 *     ??0IElementListener@DirectUI@@QEAA@XZ @ 0x180165520 (--0IElementListener@DirectUI@@QEAA@XZ.c)
 */

DirectUI::IElementListener *__fastcall CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>(
        DirectUI::IElementListener *a1)
{
  DirectUI::IElementListener::IElementListener(a1);
  *((_QWORD *)a1 + 1) = 0LL;
  *(_QWORD *)a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return a1;
}
