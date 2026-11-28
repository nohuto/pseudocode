/*
 * XREFs of ??_ECSoundSentrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800539D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800535DC (--1CSoundSentrySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSoundSentrySetting *__fastcall SystemSettings::DataModel::CSoundSentrySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        char a2)
{
  SystemSettings::DataModel::CSoundSentrySetting::~CSoundSentrySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
