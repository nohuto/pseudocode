/*
 * XREFs of ??_GCNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CNarratorMouseKeySettingsLink *__fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorMouseKeySettingsLink *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorMouseKeySettingsLink::~CNarratorMouseKeySettingsLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
