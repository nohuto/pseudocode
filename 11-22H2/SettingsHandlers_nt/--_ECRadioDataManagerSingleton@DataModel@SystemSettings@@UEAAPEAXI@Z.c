/*
 * XREFs of ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AA0C0
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WKI@EAAPEAXI@Z @ 0x1801AA060 (--_ECRadioDataManagerSingleton@DataModel@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9ED0 (--1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioDataManagerSingleton *__fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
