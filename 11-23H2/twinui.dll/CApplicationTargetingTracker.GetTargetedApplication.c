/*
 * XREFs of ?GetTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAW4APPLICATION_TARGET_TYPE@@PEAPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CApplicationTargetingTracker::GetTargetedApplication(
        CApplicationTargetingTracker *this,
        enum APPLICATION_TARGET_TYPE *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  v8 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 5);
  *a3 = (struct IImmersiveApplication *)*((_QWORD *)this + 5);
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return 0LL;
}
