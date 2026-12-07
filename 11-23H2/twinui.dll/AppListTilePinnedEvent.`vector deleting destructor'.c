/*
 * XREFs of ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

AppListTilePinnedEvent *__fastcall AppListTilePinnedEvent::`vector deleting destructor'(
        AppListTilePinnedEvent *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
