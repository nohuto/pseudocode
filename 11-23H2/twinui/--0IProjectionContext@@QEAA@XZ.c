/*
 * XREFs of ??0IProjectionContext@@QEAA@XZ @ 0x1803499B0
 * Callers:
 *     ??0CProjectionContext@@QEAA@XZ @ 0x1803498FC (--0CProjectionContext@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IProjectionContext *__fastcall IProjectionContext::IProjectionContext(IProjectionContext *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &IDataTransferBrokerCallbacks::`vftable';
  return this;
}
