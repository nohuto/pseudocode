/*
 * XREFs of ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017B320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18017AFB0 (--1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioInstance *__fastcall SystemSettings::DataModel::CRadioInstance::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstance *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstance::~CRadioInstance(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
