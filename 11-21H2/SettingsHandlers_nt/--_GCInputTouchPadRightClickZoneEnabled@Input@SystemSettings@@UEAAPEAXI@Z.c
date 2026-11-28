/*
 * XREFs of ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801730E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ @ 0x18017288C (--1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *__fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::~CInputTouchPadRightClickZoneEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
