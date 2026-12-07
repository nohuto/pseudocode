/*
 * XREFs of ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSharableItemSelectorFlyout::Dismiss(CSharableItemSelectorFlyout *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 328LL))(v1);
  }
}
