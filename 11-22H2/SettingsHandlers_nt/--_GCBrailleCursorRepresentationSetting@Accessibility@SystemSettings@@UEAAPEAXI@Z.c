/*
 * XREFs of ??_GCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180038324
 * Callers:
 *     ??_ECBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180037BB0 (--_ECBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180035464 (--1CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *__fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::~CBrailleCursorRepresentationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
