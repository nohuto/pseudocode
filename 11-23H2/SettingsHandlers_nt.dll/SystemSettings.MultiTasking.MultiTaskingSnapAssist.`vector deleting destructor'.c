/*
 * XREFs of ??_EMultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingSnapAssist *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapAssist *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapAssist::~MultiTaskingSnapAssist(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
