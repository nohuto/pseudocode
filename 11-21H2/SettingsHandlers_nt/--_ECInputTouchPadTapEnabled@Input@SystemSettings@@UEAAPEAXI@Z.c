/*
 * XREFs of ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180173260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180172CD0 (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTapEnabled *__fastcall SystemSettings::Input::CInputTouchPadTapEnabled::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadTapEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapEnabled::~CInputTouchPadTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
