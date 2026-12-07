/*
 * XREFs of ??_ECActivationGetHelpActivate@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationGetHelpActivate@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CActivationGetHelpActivate *__fastcall SystemSettings::DataModel::CActivationGetHelpActivate::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationGetHelpActivate *this,
        char a2)
{
  SystemSettings::DataModel::CActivationGetHelpActivate::~CActivationGetHelpActivate(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
