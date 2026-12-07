/*
 * XREFs of ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSharableItemSelectorFlyout::_CreateFlyoutContent(CSharableItemSelectorFlyout *this)
{
  int v2; // ebx
  int v3; // eax
  unsigned int i; // esi
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+18h] BYREF
  struct DirectUI::Element *v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
         L"SharableItemList",
         0LL,
         0LL,
         &v7,
         &v8);
  if ( v2 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 4) + 40LL))(
           *((_QWORD *)this + 4),
           &v6);
    for ( i = 0; ; ++i )
    {
      v2 = v3;
      if ( v3 < 0 )
      {
        break;
      }
      if ( i >= v6 )
      {
        CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
          (__int64)this + 64,
          (__int64)v8,
          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
        break;
      }
      v3 = SharableItemTile::CreateAndInsert(
             i,
             *((struct IDataTransferBroker **)this + 4),
             *((struct IShellTaskScheduler **)this + 5),
             v8);
    }
    DirectUI::Element::EndDefer((__int64)v8, v7);
  }
  return (unsigned int)v2;
}
