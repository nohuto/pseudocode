/*
 * XREFs of ??_ECSlideshowDuration@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180185F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowDuration@Personalization@SystemSettings@@UEAA@XZ @ 0x180185960 (--1CSlideshowDuration@Personalization@SystemSettings@@UEAA@XZ.c)
 */

volatile signed __int64 **__fastcall SystemSettings::Personalization::CSlideshowDuration::`vector deleting destructor'(
        volatile signed __int64 **this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowDuration::~CSlideshowDuration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
