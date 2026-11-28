/*
 * XREFs of ??_GCInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180203B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA@XZ @ 0x180203A50 (--1CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchEnableVisualFeedback *__fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        char a2)
{
  SystemSettings::Input::CInputTouchEnableVisualFeedback::~CInputTouchEnableVisualFeedback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
