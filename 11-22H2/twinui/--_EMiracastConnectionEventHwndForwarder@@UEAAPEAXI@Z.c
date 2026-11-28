/*
 * XREFs of ??_EMiracastConnectionEventHwndForwarder@@UEAAPEAXI@Z @ 0x180384870
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnectionEventHwndForwarder@@UEAA@XZ @ 0x180384768 (--1MiracastConnectionEventHwndForwarder@@UEAA@XZ.c)
 */

MiracastConnectionEventHwndForwarder *__fastcall MiracastConnectionEventHwndForwarder::`vector deleting destructor'(
        MiracastConnectionEventHwndForwarder *this,
        char a2)
{
  MiracastConnectionEventHwndForwarder::~MiracastConnectionEventHwndForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
