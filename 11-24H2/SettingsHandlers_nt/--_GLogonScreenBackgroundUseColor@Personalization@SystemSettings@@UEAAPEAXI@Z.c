/*
 * XREFs of ??_GLogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18017DE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA@XZ @ 0x18017DD14 (--1LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::LogonScreenBackgroundUseColor::~LogonScreenBackgroundUseColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
