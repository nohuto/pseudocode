/*
 * XREFs of ??_GCDUINativeHwndHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUINativeHwndHost *__fastcall CDUINativeHwndHost::`scalar deleting destructor'(CDUINativeHwndHost *this, char a2)
{
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
