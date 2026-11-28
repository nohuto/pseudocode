/*
 * XREFs of ??_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD848 (--1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSetDateTimeFlyout *__fastcall SystemSettings::DataModel::CSetDateTimeFlyout::`scalar deleting destructor'(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        char a2)
{
  SystemSettings::DataModel::CSetDateTimeFlyout::~CSetDateTimeFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
