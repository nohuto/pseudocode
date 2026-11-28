/*
 * XREFs of ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A3100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801A2C34 (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::~CInputTouchPadTwoFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
