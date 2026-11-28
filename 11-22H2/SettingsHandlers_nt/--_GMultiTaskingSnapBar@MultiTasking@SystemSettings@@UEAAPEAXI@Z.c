/*
 * XREFs of ??_GMultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5874 (--1MultiTaskingSnapBar@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingSnapBar *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapBar::`scalar deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingSnapBar *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapBar::~MultiTaskingSnapBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
