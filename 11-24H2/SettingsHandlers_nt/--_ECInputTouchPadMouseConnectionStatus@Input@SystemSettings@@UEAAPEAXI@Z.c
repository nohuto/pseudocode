/*
 * XREFs of ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ @ 0x1801FC598 (--1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadMouseConnectionStatus::~CInputTouchPadMouseConnectionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
