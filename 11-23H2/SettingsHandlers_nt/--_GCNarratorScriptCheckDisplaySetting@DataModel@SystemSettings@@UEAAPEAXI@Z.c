/*
 * XREFs of ??_GCNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007782C (--1CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::~CNarratorScriptCheckDisplaySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
