/*
 * XREFs of ??_EAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180020BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180020608 (--1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        char a2)
{
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::~AccessibileAudioControlVolumeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
