/*
 * XREFs of ??_EColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::~ColorSetting_ColorPrevalenceTitleBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
