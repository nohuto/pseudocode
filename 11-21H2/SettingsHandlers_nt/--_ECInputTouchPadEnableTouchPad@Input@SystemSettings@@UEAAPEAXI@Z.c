/*
 * XREFs of ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180172F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ @ 0x180172480 (--1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadEnableTouchPad *__fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadEnableTouchPad::~CInputTouchPadEnableTouchPad(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
