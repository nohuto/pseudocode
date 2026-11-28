/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804367A8
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804358E0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x18037E060 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180437778 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180437AD8 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x18043AF34 (-IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3)
{
  struct IDeviceItemElement *v5; // rdx
  struct DeviceItemClickEvent *v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (**(int (__fastcall ***)(struct IDeviceItemElement *, DeviceDisplayItem **))a2)(a2, &v9) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(
           *((CCollapsibleDeviceList **)this + 56),
           *(struct DirectUI::Element **)a3,
           &v8) )
    {
      if ( *((_DWORD *)this + 114) == 1 )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent(
          (DevicesUI *)(unsigned int)(*((_DWORD *)this + 114) - 1),
          v5,
          v6,
          v7,
          v9);
      }
      else if ( *((_DWORD *)this + 114) == 8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent(this, v5, v6, v7, v9);
      }
      *((_BYTE *)this + 468) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
    DeviceDisplayItem::Release(v9);
  }
}
