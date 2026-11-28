/*
 * XREFs of ??_GCNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180076C5C (--1CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorMouseKeySettingsLink::~CNarratorMouseKeySettingsLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
