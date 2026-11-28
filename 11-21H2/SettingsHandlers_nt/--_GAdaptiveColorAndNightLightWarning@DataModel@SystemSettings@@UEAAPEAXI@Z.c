/*
 * XREFs of ??_GAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C3A0 (--1AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`scalar deleting destructor'(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        char a2)
{
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::~AdaptiveColorAndNightLightWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
