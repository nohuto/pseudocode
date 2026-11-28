/*
 * XREFs of ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801731E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ @ 0x180172B74 (--1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetScrollDirection *__fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetScrollDirection::~CInputTouchPadSetScrollDirection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
