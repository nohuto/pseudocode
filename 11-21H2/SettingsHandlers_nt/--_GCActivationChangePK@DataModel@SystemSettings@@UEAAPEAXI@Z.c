/*
 * XREFs of ??_GCActivationChangePK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ @ 0x180085938 (--1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationChangePK *__fastcall SystemSettings::DataModel::CActivationChangePK::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationChangePK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationChangePK::~CActivationChangePK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
