/*
 * XREFs of ??_ECInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18019FB00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x18019FA20 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *__fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::~CInputTouchPadAdvancedGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
