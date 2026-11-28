/*
 * XREFs of _lambda_e93b07e05eb73953e8a67c4fda015070_::__lambda_e93b07e05eb73953e8a67c4fda015070_ @ 0x18023ACE8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e93b07e05eb73953e8a67c4fda015070___::_scalar_deleting_destructor_ @ 0x18023B410 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e93b07e05eb73953e8a67c4fda015070___--_scala.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18023B71C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18023AE50 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_e93b07e05eb73953e8a67c4fda015070_::__lambda_e93b07e05eb73953e8a67c4fda015070_(__int64 a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)a1);
}
