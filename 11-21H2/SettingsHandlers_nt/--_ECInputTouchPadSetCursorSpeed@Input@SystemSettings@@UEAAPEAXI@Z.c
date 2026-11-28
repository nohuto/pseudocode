/*
 * XREFs of ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801731A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ @ 0x180172A88 (--1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetCursorSpeed *__fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetCursorSpeed *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetCursorSpeed::~CInputTouchPadSetCursorSpeed(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
