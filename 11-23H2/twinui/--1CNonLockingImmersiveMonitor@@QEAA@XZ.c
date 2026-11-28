/*
 * XREFs of ??1CNonLockingImmersiveMonitor@@QEAA@XZ @ 0x1802DA730
 * Callers:
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800F6649 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonLockingImmersiveMonitor::~CNonLockingImmersiveMonitor(CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
