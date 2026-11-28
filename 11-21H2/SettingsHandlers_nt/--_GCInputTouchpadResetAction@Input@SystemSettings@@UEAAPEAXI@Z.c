/*
 * XREFs of ??_GCInputTouchpadResetAction@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180173320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180172EB0 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchpadResetAction *__fastcall SystemSettings::Input::CInputTouchpadResetAction::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadResetAction::~CInputTouchpadResetAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
