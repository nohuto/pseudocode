/*
 * XREFs of ??1CScrollAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECInteractionTrackerPositionAnimation@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerScaleAnimation@@UEAAPEAXI@Z
 *     ??_ECScrollAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCResource@@@@@@YAXAEAPEAV?$CWeakReference@VCResource@@@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 */

void __fastcall CScrollAnimation::~CScrollAnimation(CScrollAnimation *this)
{
  *(_QWORD *)this = &CScrollAnimation::`vftable';
  CScrollAnimation::Stop(this);
  ReleaseInterface<CWeakReference<CResource>>((__int64 *)this + 44);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 400);
  CBaseExpression::~CBaseExpression(this);
}
