/*
 * XREFs of ??_GCBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800314F8
 * Callers:
 *     ??_ECBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180030D80 (--_ECBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002DAD8 (--1CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *__fastcall SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleBlinkingCursorSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::~CBrailleBlinkingCursorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
