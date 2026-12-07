/*
 * XREFs of ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CRadioInstanceListBase *__fastcall SystemSettings::DataModel::CRadioInstanceListBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
