/*
 * XREFs of ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::~CBrailleRemoveDeviceSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
