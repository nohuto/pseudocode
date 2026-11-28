/*
 * XREFs of ??_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C544C (--1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::AltTabFilter *__fastcall SystemSettings::MultiTasking::AltTabFilter::`vector deleting destructor'(
        SystemSettings::MultiTasking::AltTabFilter *this,
        char a2)
{
  SystemSettings::MultiTasking::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
