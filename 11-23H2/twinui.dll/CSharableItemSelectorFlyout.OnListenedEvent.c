/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  __int64 (__fastcall *v5)(char *); // [rsp+40h] [rbp+18h] BYREF

  v5 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v5)
    && (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)*a3 + 280LL))(*a3) == SharableItemTile::s_pClassInfo )
  {
    CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 16));
    if ( (int)DUI_GetElementIndex(*a3, (unsigned int *)&v5) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), (unsigned int)v5);
    }
    *((_BYTE *)a3 + 16) = 1;
  }
}
