/*
 * XREFs of ??1CHolographicExclusiveView@@EEAA@XZ
 * Callers:
 *     ??_GCHolographicExclusiveView@@EEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CHolographicExclusiveView::~CHolographicExclusiveView(CHolographicExclusiveView *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CHolographicExclusiveView::`vftable';
  v2 = *((_QWORD *)this + 15);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CResource::~CResource(this);
}
