/*
 * XREFs of ??1CMenuBandState@@UEAA@XZ
 * Callers:
 *     ??_ECMenuBandState@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMenuBandState::~CMenuBandState(CMenuBandState *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMenuBandState::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IShellTaskScheduler>((__int64 *)this + 3);
  if ( IsWindow(*((HWND *)this + 5)) )
  {
    DestroyWindow(*((HWND *)this + 5));
  }
  if ( IsWindow(*((HWND *)this + 6)) )
  {
    DestroyWindow(*((HWND *)this + 6));
  }
  if ( IsWindow(*((HWND *)this + 7)) )
  {
    DestroyWindow(*((HWND *)this + 7));
  }
}
