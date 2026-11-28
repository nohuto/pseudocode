/*
 * XREFs of ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD460
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801FCC2C (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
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
