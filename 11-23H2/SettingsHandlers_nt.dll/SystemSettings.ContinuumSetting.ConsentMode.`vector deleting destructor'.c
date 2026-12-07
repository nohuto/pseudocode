/*
 * XREFs of ??_EConsentMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConsentMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::ContinuumSetting::ConsentMode *__fastcall SystemSettings::ContinuumSetting::ConsentMode::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::ConsentMode::~ConsentMode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
