/*
 * XREFs of ??_GCDUINativeHwndHost@@UEAAPEAXI@Z @ 0x1803E94B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUINativeHwndHost *__fastcall CDUINativeHwndHost::`scalar deleting destructor'(CDUINativeHwndHost *this, char a2)
{
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
