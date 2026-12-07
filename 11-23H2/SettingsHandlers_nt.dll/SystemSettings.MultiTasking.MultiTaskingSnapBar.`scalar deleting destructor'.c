/*
 * XREFs of ??_GMultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingSnapBar *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapBar::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapBar *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapBar::~MultiTaskingSnapBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
