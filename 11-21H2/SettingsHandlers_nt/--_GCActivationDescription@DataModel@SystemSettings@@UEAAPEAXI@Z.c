/*
 * XREFs of ??_GCActivationDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x1800859F8 (--1CActivationDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationDescription *__fastcall SystemSettings::DataModel::CActivationDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationDescription *this,
        char a2)
{
  SystemSettings::DataModel::CActivationDescription::~CActivationDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
