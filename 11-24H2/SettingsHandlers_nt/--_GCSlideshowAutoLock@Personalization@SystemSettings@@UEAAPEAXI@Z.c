/*
 * XREFs of ??_GCSlideshowAutoLock@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180185EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSlideshowAutoLock@Personalization@SystemSettings@@UEAA@XZ @ 0x1801858E0 (--1CSlideshowAutoLock@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowAutoLock::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowAutoLock::~CSlideshowAutoLock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
