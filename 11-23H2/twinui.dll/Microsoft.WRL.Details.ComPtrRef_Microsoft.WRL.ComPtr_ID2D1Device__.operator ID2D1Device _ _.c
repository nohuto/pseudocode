/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UID2D1Device@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUID2D1Device@@XZ
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ID2D1Device>>::operator ID2D1Device * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(*a1);
  return v1;
}
