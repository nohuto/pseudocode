/*
 * XREFs of ??_ECInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180170FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x180170F00 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadKeyRecorderHandler *__fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadKeyRecorderHandler::~CInputTouchPadKeyRecorderHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
