/*
 * XREFs of ??_GLockScreenStatusApp@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801784D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ @ 0x180178044 (--1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusApp *__fastcall SystemSettings::Personalization::LockScreenStatusApp::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenStatusApp *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenStatusApp::~LockScreenStatusApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
