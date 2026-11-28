/*
 * XREFs of ??0IProjectionContext@@QEAA@XZ @ 0x180349F20
 * Callers:
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180349E6C (--0CProjectionContext@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D604 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IProjectionContext *__fastcall IProjectionContext::IProjectionContext(IProjectionContext *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &IDataTransferBrokerCallbacks::`vftable';
  return this;
}
