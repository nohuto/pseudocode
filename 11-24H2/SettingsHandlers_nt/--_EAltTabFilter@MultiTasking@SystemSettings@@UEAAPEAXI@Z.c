/*
 * XREFs of ??_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180220B20 (--1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ.c)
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
