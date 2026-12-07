/*
 * XREFs of ??1CScrollKeyframeAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECScrollKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollPositionKeyframeAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollScaleKeyframeAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CScrollKeyframeAnimation::~CScrollKeyframeAnimation(CScrollKeyframeAnimation *this)
{
  *((_QWORD *)this + 73) = 0LL;
  *(_QWORD *)this = &CScrollKeyframeAnimation::`vftable';
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)this + 92);
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)this + 82);
  CKeyframeAnimation::~CKeyframeAnimation(this);
}
