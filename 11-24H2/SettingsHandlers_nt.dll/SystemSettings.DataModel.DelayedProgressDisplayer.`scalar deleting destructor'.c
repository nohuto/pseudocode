/*
 * XREFs of ??_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::DelayedProgressDisplayer *__fastcall SystemSettings::DataModel::DelayedProgressDisplayer::`scalar deleting destructor'(
        SystemSettings::DataModel::DelayedProgressDisplayer *this,
        char a2)
{
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
