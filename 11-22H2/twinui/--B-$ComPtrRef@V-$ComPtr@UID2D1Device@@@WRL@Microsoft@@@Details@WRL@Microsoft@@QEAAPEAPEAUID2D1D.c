/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UID2D1Device@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUID2D1Device@@XZ @ 0x1802050D4
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x180205EB8 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ID2D1Device>>::operator ID2D1Device * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(*a1);
  return v1;
}
