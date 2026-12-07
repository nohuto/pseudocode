/*
 * XREFs of ??_GMultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::MultiTasking::MultiTaskingSAFlyout *__fastcall SystemSettings::MultiTasking::MultiTaskingSAFlyout::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSAFlyout *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSAFlyout::~MultiTaskingSAFlyout(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
