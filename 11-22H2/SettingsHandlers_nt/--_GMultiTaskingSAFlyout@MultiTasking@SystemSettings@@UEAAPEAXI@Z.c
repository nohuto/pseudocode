/*
 * XREFs of ??_GMultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5630 (--1MultiTaskingSAFlyout@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSAFlyout *__fastcall SystemSettings::MultiTasking::MultiTaskingSAFlyout::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSAFlyout *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSAFlyout::~MultiTaskingSAFlyout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
