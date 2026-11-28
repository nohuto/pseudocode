/*
 * XREFs of ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A30C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801A2BB4 (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadTapEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTapEnabled::~CInputTouchPadTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
