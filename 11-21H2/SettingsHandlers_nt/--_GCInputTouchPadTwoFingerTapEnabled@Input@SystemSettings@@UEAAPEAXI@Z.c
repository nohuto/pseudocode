/*
 * XREFs of ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801732A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172D70 (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::~CInputTouchPadTwoFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
