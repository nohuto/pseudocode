/*
 * XREFs of ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180173120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ @ 0x18017292C (--1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadRotateEnabled *__fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadRotateEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRotateEnabled::~CInputTouchPadRotateEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
