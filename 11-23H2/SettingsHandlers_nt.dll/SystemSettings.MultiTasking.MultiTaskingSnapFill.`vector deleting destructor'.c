/*
 * XREFs of ??_EMultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingSnapFill *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapFill::~MultiTaskingSnapFill(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
