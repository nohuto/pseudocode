/*
 * XREFs of ??1CHolographicSlate@@UEAA@XZ
 * Callers:
 *     ??_ECHolographicSlate@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnbindWindow@CHolographicSlate@@AEAAJXZ
 */

void __fastcall CHolographicSlate::~CHolographicSlate(CHolographicSlate *this)
{
  *(_QWORD *)this = &CHolographicSlate::`vftable';
  CHolographicSlate::UnbindWindow(this);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 3);
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
