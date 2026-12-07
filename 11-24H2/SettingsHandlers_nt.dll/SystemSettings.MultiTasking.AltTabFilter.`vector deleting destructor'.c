/*
 * XREFs of ??_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::MultiTasking::AltTabFilter *__fastcall SystemSettings::MultiTasking::AltTabFilter::`vector deleting destructor'(
        SystemSettings::MultiTasking::AltTabFilter *this,
        char a2)
{
  SystemSettings::MultiTasking::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
