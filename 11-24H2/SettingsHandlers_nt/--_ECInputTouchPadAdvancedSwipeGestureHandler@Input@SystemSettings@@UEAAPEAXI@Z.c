/*
 * XREFs of ??_ECInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801F82B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801F816C (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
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
