/*
 * XREFs of ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801730A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801727EC (--1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadPanEnabled *__fastcall SystemSettings::Input::CInputTouchPadPanEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadPanEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanEnabled::~CInputTouchPadPanEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
