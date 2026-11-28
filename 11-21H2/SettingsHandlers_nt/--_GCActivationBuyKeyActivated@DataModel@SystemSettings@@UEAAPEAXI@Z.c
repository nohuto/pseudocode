/*
 * XREFs of ??_GCActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180085878 (--1CActivationBuyKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBuyKeyActivated *__fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBuyKey::~CActivationBuyKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
