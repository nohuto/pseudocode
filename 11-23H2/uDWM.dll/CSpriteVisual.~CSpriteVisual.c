/*
 * XREFs of ??1CSpriteVisual@@UEAA@XZ
 * Callers:
 *     ??1CDWriteText@@UEAA@XZ
 *     ??_ECMicaSystemBackdropVisual@@UEAAPEAXI@Z
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 *     ??_GCSystemBackdropVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSpriteVisual::~CSpriteVisual(CSpriteVisual *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 33);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 31);
  CVisual::~CVisual(this);
}
