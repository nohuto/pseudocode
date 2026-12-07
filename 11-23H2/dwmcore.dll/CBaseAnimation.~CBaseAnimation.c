/*
 * XREFs of ??1CBaseAnimation@@UEAA@XZ
 * Callers:
 *     ??1CAnimation@@UEAA@XZ
 *     ??1CScalar@@MEAA@XZ
 *     ??_GCBaseAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CBaseAnimation::~CBaseAnimation(CBaseAnimation *this)
{
  *(_QWORD *)this = &CBaseAnimation::`vftable'{for `CResource'};
  *((_QWORD *)this + 8) = &IContent::`vftable'{for `IContent'};
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 72);
  CResource::~CResource(this);
}
