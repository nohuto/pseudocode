/*
 * XREFs of ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180208540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180208388 (--1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ.c)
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
