/*
 * XREFs of ??1CImmersiveState@@EEAA@XZ
 * Callers:
 *     ??_GCImmersiveState@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall CImmersiveState::~CImmersiveState(CImmersiveState *this)
{
  *(_QWORD *)this = &CImmersiveState::`vftable';
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 2);
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
