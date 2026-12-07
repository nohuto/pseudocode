/*
 * XREFs of ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ
 *     _lambda_88032d98673c75c82401aed8ec27639f_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

ItemAnimationCoordinatorBase::ItemRemovedInfo *__fastcall ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
        ItemAnimationCoordinatorBase::ItemRemovedInfo *this,
        const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 1);
  return this;
}
