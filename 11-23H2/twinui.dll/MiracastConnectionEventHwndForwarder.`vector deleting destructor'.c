/*
 * XREFs of ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ
 */

MiracastConnectionEventHwndForwarder *__fastcall MiracastConnectionEventHwndForwarder::`vector deleting destructor'(
        MiracastConnectionEventHwndForwarder *this,
        char a2)
{
  MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
