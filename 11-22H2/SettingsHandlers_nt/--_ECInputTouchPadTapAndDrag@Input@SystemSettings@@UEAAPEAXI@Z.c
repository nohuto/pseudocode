/*
 * XREFs of ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A3080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x1801A2B34 (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapAndDrag::~CInputTouchPadTapAndDrag(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
