/*
 * XREFs of _lambda_88032d98673c75c82401aed8ec27639f_::operator()
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_3f14cb8a0624f11503591536414ec36d___lambda_88032d98673c75c82401aed8ec27639f___::OnStoryboardStatusChanged
 * Callees:
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_88032d98673c75c82401aed8ec27639f_::operator()(__int64 *a1)
{
  __int64 result; // rax
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v2; // rdi
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h] BYREF

  result = *a1;
  v2 = *(const struct ItemAnimationCoordinatorBase::ItemRemovedInfo **)(*a1 + 56);
  v3 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v2 + 16 * *(_QWORD *)(*a1 + 64));
  while ( v2 != v3 )
  {
    ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
      (ItemAnimationCoordinatorBase::ItemRemovedInfo *)&v4,
      v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(&v5);
    result = Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v4);
    v2 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v2 + 16);
  }
  return result;
}
