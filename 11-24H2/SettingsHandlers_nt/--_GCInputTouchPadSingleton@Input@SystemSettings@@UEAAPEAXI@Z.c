/*
 * XREFs of ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802057C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ @ 0x18003C498 (--1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::Input::CInputTouchPadSingleton *__fastcall SystemSettings::Input::CInputTouchPadSingleton::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSingleton::~CInputTouchPadSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
