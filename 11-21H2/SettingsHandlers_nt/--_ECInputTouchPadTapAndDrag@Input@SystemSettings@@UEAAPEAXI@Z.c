/*
 * XREFs of ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180173220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x180172C30 (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadTapAndDrag *__fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapAndDrag::~CInputTouchPadTapAndDrag(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
