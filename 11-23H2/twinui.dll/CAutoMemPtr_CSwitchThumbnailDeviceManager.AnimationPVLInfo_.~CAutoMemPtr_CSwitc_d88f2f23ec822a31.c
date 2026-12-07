/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(void **)(v1 + 16);
    *(_QWORD *)(v1 + 16) = 0LL;
    CoTaskMemFree(v2);
    v3 = *(void **)(v1 + 8);
    *(_QWORD *)(v1 + 8) = 0LL;
    CoTaskMemFree(v3);
    return operator delete(v1);
  }
  return result;
}
