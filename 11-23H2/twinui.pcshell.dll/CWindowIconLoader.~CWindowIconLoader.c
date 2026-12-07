/*
 * XREFs of ??1CWindowIconLoader@@UEAA@XZ
 * Callers:
 *     ??_ECWindowIconLoader@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CWindowIconLoader::~CWindowIconLoader(CWindowIconLoader *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
