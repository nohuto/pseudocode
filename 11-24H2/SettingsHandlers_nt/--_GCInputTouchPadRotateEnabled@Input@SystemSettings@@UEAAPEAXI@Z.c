/*
 * XREFs of ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801FC88C (--1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadRotateEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRotateEnabled::~CInputTouchPadRotateEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
