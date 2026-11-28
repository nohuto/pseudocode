/*
 * XREFs of ??_GCInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAA@XZ @ 0x1801FC7E4 (--1CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadRightClickZoneSize *__fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneSize::~CInputTouchPadRightClickZoneSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
