/*
 * XREFs of ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AA140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A9F84 (--1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioInstanceListBase *__fastcall SystemSettings::DataModel::CRadioInstanceListBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
