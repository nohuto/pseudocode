/*
 * XREFs of ??0?$CSafeElementPtr@VSettingsUI@@@@QEAA@XZ @ 0x18007597C
 * Callers:
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800758E8 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x1803678A8 (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x18036C414 (--0AccountsSettingsController@@IEAA@XZ.c)
 * Callees:
 *     ??0IElementListener@DirectUI@@QEAA@XZ @ 0x180165A90 (--0IElementListener@DirectUI@@QEAA@XZ.c)
 */

DirectUI::IElementListener *__fastcall CSafeElementPtr<SettingsUI>::CSafeElementPtr<SettingsUI>(
        DirectUI::IElementListener *a1)
{
  DirectUI::IElementListener::IElementListener(a1);
  *((_QWORD *)a1 + 1) = 0LL;
  *(_QWORD *)a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return a1;
}
